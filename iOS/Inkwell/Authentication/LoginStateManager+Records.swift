//
//  LoginStateManager+Records.swift
//  Inkwell
//

import Foundation
import OSLog
import ATProtoKit

/// NSID and canonical app URI for the Inkwell-user lexicon. Declared locally
/// (rather than via the shared `UserLexicon` object) so this file compiles
/// against the checked-in `InkwellShared.xcframework`; the xcframework is
/// rebuilt from `shared/` at the next release, after which these can switch
/// to the shared constants.
private let userLexiconNSID = "uk.ewancroft.inkwell.user"
private let userLexiconAppURI = "https://inkwell.ewancroft.uk"
/// Mirrors shared `RecordSizePolicy.MAX_DOCUMENT_RECORD_BYTES`. Declared locally for the
/// same reason as the constants above: switch to the shared constant once the xcframework
/// consuming this change is rebuilt. Internal rather than file-private because the Writer's
/// spill logic measures against the same ceiling.
nonisolated let maxDocumentRecordBytes = 900 * 1024

internal struct DecodedCreateRecordResponse {
    let reference: ComAtprotoLexicon.Repository.StrongReference
    let validationStatus: String?
}

internal func decodeCreateRecordResponse(_ data: Data) throws -> DecodedCreateRecordResponse {
    let output = try JSONDecoder().decode(
        ComAtprotoLexicon.Repository.CreateRecordOutput.self,
        from: data
    )
    return DecodedCreateRecordResponse(
        reference: .init(recordURI: output.uri, cidHash: output.cid),
        validationStatus: output.validationStatus?.rawValue
    )
}

internal struct CreateRecordRequestBody: Encodable {
    let repo: String
    let collection: String
    let record: UnknownType
    let validate: Bool?

    enum CodingKeys: String, CodingKey {
        case repo, collection, record, validate
    }
}

extension LoginStateManager {
    /// Checks the encoded record before it reaches an XRPC write endpoint.
    func ensureDocumentRecordFits(_ record: UnknownType) throws {
        let bytes = try JSONEncoder().encode(record).count
        try validateDocumentRecordSize(bytes)
    }

    // MARK: - Record CRUD

    /// Creates an AT Protocol record in the user's repository.
    @discardableResult
    func createRecord(
        collection: String,
        record: UnknownType,
        shouldValidate: Bool? = nil
    ) async throws -> ComAtprotoLexicon.Repository.StrongReference {
        if TestingMode.isEnabled {
            TestingModeNotice.shared.report("Create \(collection) record")
            throw LoginError.testingMode
        }
        guard let did = currentDID else {
            throw LoginError.notAuthenticated
        }

        let body = CreateRecordRequestBody(
            repo: did,
            collection: collection,
            record: record,
            validate: shouldValidate
        )
        let bodyData = try JSONEncoder().encode(body)

        let data = try await authenticatedData(
            path: sharedXrpcRepoCreateRecord(),
            method: "POST",
            body: bodyData
        )

        try JSONSafety.validateResponse(data)
        let decoded = try decodeCreateRecordResponse(data)
        lastRecordValidationStatus = decoded.validationStatus
        return decoded.reference
    }

    /// Deletes an AT Protocol record from the user's repository.
    func deleteRecord(collection: String, recordKey: String, swapRecord: String? = nil) async throws {
        if TestingMode.isEnabled {
            TestingModeNotice.shared.report("Delete \(collection) record")
            throw LoginError.testingMode
        }
        guard let did = currentDID else {
            throw LoginError.notAuthenticated
        }

        struct DeleteRecordBody: Encodable {
            let repo: String
            let collection: String
            let rkey: String
            let swapRecord: String?

            enum CodingKeys: String, CodingKey {
                case repo, collection, rkey, swapRecord
            }
        }

        let bodyData = try JSONEncoder().encode(
            DeleteRecordBody(repo: did, collection: collection, rkey: recordKey, swapRecord: swapRecord)
        )

        _ = try await authenticatedData(
            path: sharedXrpcRepoDeleteRecord(),
            method: "POST",
            body: bodyData
        )
    }

    /// Updates an existing AT Protocol record in the user's repository.
    @discardableResult
    func updateRecord(
        collection: String,
        recordKey: String,
        record: UnknownType,
        recordCID: String
    ) async throws -> ComAtprotoLexicon.Repository.StrongReference {
        if TestingMode.isEnabled {
            TestingModeNotice.shared.report("Update \(collection) record")
            throw LoginError.testingMode
        }
        guard let did = currentDID else {
            throw LoginError.notAuthenticated
        }

        struct PutRecordBody: Encodable {
            let repo: String
            let collection: String
            let rkey: String
            let record: UnknownType
            let validate: Bool
            let swapRecord: String

            enum CodingKeys: String, CodingKey {
                case repo, collection, rkey, record, validate, swapRecord
            }
        }

        let body = PutRecordBody(
            repo: did,
            collection: collection,
            rkey: recordKey,
            record: record,
            validate: true,
            swapRecord: recordCID
        )
        let bodyData = try JSONEncoder().encode(body)

        let data = try await authenticatedData(
            path: sharedXrpcRepoPutRecord(),
            method: "POST",
            body: bodyData
        )

        try JSONSafety.validateResponse(data)
        return try JSONDecoder().decode(ComAtprotoLexicon.Repository.StrongReference.self, from: data)
    }

    /// Creates a UserLexicon record declaring the account as an Inkwell user.
    func createUserLexicon(user: Bool = true) async throws {
        if TestingMode.isEnabled {
            TestingModeNotice.shared.report("Create \(userLexiconNSID) record")
            throw LoginError.testingMode
        }
        guard let did = currentDID else {
            throw LoginError.notAuthenticated
        }

        let record: [String: Any] = [
            "repo": did,
            "collection": userLexiconNSID,
            "record": [
                "user": user,
                "app": userLexiconAppURI,
            ],
            "validate": false,
        ]

        let bodyData = try JSONSerialization.data(withJSONObject: record)

        _ = try await authenticatedData(
            path: sharedXrpcRepoCreateRecord(),
            method: "POST",
            body: bodyData
        )
    }

    /// Deletes the signed-in user's UserLexicon record, if one exists.
    func deleteUserLexicon() async throws {
        if TestingMode.isEnabled {
            TestingModeNotice.shared.report("Delete \(userLexiconNSID) record")
            throw LoginError.testingMode
        }
        guard currentDID != nil else {
            throw LoginError.notAuthenticated
        }
        guard let rkey = try? await userLexiconRecordKey() else { return }
        try await deleteRecord(collection: userLexiconNSID, recordKey: rkey)
    }

    /// Returns true if the signed-in user currently has a UserLexicon record.
    func fetchUserLexicon() async -> Bool {
        (try? await userLexiconRecordKey()) != nil
    }

    /// Returns the record key of the signed-in user's UserLexicon record, or
    /// nil if none exists.
    private func userLexiconRecordKey() async throws -> String? {
        guard let did = currentDID else { return nil }
        let (records, _) = try await listRecordsPage(
            from: did,
            collection: userLexiconNSID,
            limit: 1
        )
        guard let uri = records.first?.uri else { return nil }
        return parseAtUri(uri)?.recordKey
    }

    /// Fetches and decodes a single record from a repository.
    ///
    /// - Parameters:
    ///   - did: The DID whose repository to query.
    ///   - collection: The NSID of the collection.
    ///   - recordKey: The record key (rkey).
    ///   - forceUnauthenticated: When `true`, always uses unauthenticated
    ///     requests even for the current user's DID. Use this for public
    ///     records fetched through Discover to avoid DPoP errors on the
    ///     user's PDS.
    func getRepositoryRecord(
        from did: String,
        collection: String,
        recordKey: String,
        forceUnauthenticated: Bool = false
    ) async throws -> (uri: String, cid: String?, value: UnknownType?) {
        let pdsURL = try await repositoryPDSURL(for: did)

        let queryItems = [
            URLQueryItem(name: "repo", value: did),
            URLQueryItem(name: "collection", value: collection),
            URLQueryItem(name: "rkey", value: recordKey),
        ]

        let data: Data
        if !forceUnauthenticated && did == currentDID {
            data = try await authenticatedData(
                path: sharedXrpcRepoGetRecord(),
                queryItems: queryItems
            )
        } else {
            data = try await unauthenticatedData(
                pdsURL: pdsURL,
                path: sharedXrpcRepoGetRecord(),
                queryItems: queryItems
            )
        }

        struct GetRecordOutput: Decodable {
            let uri: String
            let cid: String?
            let value: UnknownType?
        }
        try JSONSafety.validateResponse(data)
        let output = try JSONDecoder().decode(GetRecordOutput.self, from: data)
        return (output.uri, output.cid, output.value)
    }

    // MARK: - List Records (cross-repo)

    /// Lists all records of a given collection from a repository,
    /// following pagination cursors up to `maximumCount`.
    ///
    /// - Parameters:
    ///   - did: The DID whose repository to query.
    ///   - collection: The NSID of the collection to list.
    ///   - maximumCount: The maximum number of records to return.
    ///   - forceUnauthenticated: When `true`, always uses unauthenticated
    ///     requests even for the current user's DID. Use this for public
    ///     records fetched through Discover to avoid DPoP errors on the
    ///     user's PDS.
    func listAllRecords(
        from did: String,
        collection: String,
        maximumCount: Int = Int.max,
        forceUnauthenticated: Bool = false
    ) async throws -> [RepositoryRecord] {
        let pdsURL = try await repositoryPDSURL(for: did)

        var allRecords: [RepositoryRecord] = []
        var cursor: String?
        var pageCount = 0

        repeat {
            guard pageCount < 10_000 else {
                throw LoginError.paginationLimitExceeded
            }
            pageCount += 1
            var queryItems = [
                URLQueryItem(name: "repo", value: did),
                URLQueryItem(name: "collection", value: collection),
                URLQueryItem(name: "limit", value: String(min(100, maximumCount - allRecords.count))),
            ]
            if let cursor {
                queryItems.append(URLQueryItem(name: "cursor", value: cursor))
            }

            // Try unauthenticated first — most PDS servers allow public
            // listRecords for standard.site collections. If the PDS
            // requires authentication (401/403), retry with auth.
            // This avoids DPoP nonce exhaustion when multiple
            // collections are listed in sequence for the same DID.
            //
            // When forceUnauthenticated is set (e.g. for Discover views
            // fetching public records), skip the authenticated fallback
            // entirely to avoid DPoP errors on the user's own PDS.
            let data: Data
            if !forceUnauthenticated && did == currentDID {
                do {
                    data = try await unauthenticatedData(
                        pdsURL: pdsURL,
                        path: sharedXrpcRepoListRecords(),
                        queryItems: queryItems
                    )
                } catch LoginError.httpError(let status) where status == 401 || status == 403 {
                    data = try await authenticatedData(
                        path: sharedXrpcRepoListRecords(),
                        queryItems: queryItems
                    )
                }
            } else {
                data = try await unauthenticatedData(
                    pdsURL: pdsURL,
                    path: sharedXrpcRepoListRecords(),
                    queryItems: queryItems
                )
            }

            try JSONSafety.validateResponse(data)
            let page = try JSONDecoder().decode(TolerantRecordPage.self, from: data)
            logger.info("[listAllRecords] \(collection): raw JSON returned \(page.records.count) records (cursor: \(page.cursor ?? "nil"))")
            let withValues = page.records.filter { $0.value != nil }
            logger.info("[listAllRecords] \(collection): \(withValues.count)/\(page.records.count) records have non-nil value")
            allRecords.append(contentsOf: page.records)
            let nextCursor = page.cursor
            guard nextCursor == nil || nextCursor != cursor else { break }
            cursor = nextCursor
        } while cursor != nil && allRecords.count < maximumCount

        return Array(allRecords.prefix(maximumCount))
    }

    /// Fetches a single page of records from a repository.
    ///
    /// Unlike ``listAllRecords(from:collection:maximumCount:)``, this makes
    /// exactly one HTTP request — no pagination loop. The caller is responsible
    /// for advancing the cursor to fetch subsequent pages.
    ///
    /// - Parameters:
    ///   - did: The DID whose repository to query.
    ///   - collection: The NSID of the collection to list.
    ///   - limit: The number of records per page (1–100, default 25).
    ///   - cursor: An opaque cursor from a previous page, or `nil` for the first page.
    /// - Returns: A tuple of the decoded records and an optional cursor for the next page.
    func listRecordsPage(
        from did: String,
        collection: String,
        limit: Int = 25,
        cursor: String? = nil
    ) async throws -> (records: [RepositoryRecord], cursor: String?) {
        let pdsURL = try await repositoryPDSURL(for: did)

        var queryItems = [
            URLQueryItem(name: "repo", value: did),
            URLQueryItem(name: "collection", value: collection),
            URLQueryItem(name: "limit", value: String(min(limit, 100))),
        ]
        if let cursor {
            queryItems.append(URLQueryItem(name: "cursor", value: cursor))
        }

        let data: Data
        if did == currentDID {
            do {
                data = try await unauthenticatedData(
                    pdsURL: pdsURL,
                    path: sharedXrpcRepoListRecords(),
                    queryItems: queryItems
                )
            } catch LoginError.httpError(let status) where status == 401 || status == 403 {
                data = try await authenticatedData(
                    path: sharedXrpcRepoListRecords(),
                    queryItems: queryItems
                )
            }
        } else {
            data = try await unauthenticatedData(
                pdsURL: pdsURL,
                path: sharedXrpcRepoListRecords(),
                queryItems: queryItems
            )
        }

        try JSONSafety.validateResponse(data)
        let page = try JSONDecoder().decode(TolerantRecordPage.self, from: data)
        logger.info("[listRecordsPage] \(collection): \(page.records.count) records")
        return (page.records, page.cursor)
    }
}

func validateDocumentRecordSize(_ bytes: Int) throws {
    guard bytes <= maxDocumentRecordBytes else {
        throw LoginError.recordTooLarge(bytes: bytes, limit: maxDocumentRecordBytes)
    }
}
