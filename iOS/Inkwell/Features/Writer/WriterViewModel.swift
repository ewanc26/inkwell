//
//  WriterViewModel.swift
//  Inkwell
//
//  ViewModel for the Write screen, extracted from WriteView to enable
//  proper state management, document editing, image upload, and loss
//  reporting — matching the architecture standard.horse uses.
//

import SwiftUI
import InkwellShared
import ATProtoKit

/// ViewModel for the writing screen. Owns all editor state and actions.
@Observable
@MainActor
final class WriterViewModel {
    let loginStateManager: LoginStateManager

    // MARK: - Publications

    var publications: [PublicationEntry] = []
    var selectedPublication: PublicationEntry?
    var isLoadingPublications = true

    // MARK: - Verification

    var verifiedPublicationURI: String?
    var verificationMessage: String?
    var isVerifyingPublication = false

    // MARK: - Document metadata

    var title = ""
    var description = ""
    var path = ""
    var selectedProviderId: String = ProviderRegistry.defaultProvider.id
    var markdown = ""

    // MARK: - Standard.site metadata (see WriterViewModel+Metadata.swift)

    var tags: [String] = []
    var contributors: [ContributorDraft] = []
    /// Self-label values, including any the loaded record carried that the
    /// Writer doesn't offer, so an edit never drops them.
    var selfLabels: [String] = []
    var bskyPostURI = ""
    /// The reference as last loaded or resolved. Reused while `bskyPostURI`
    /// still names it, so an unchanged reference keeps its CID exactly.
    var resolvedBskyPostRef: ComAtprotoLexicon.Repository.StrongReference?
    var coverImage: ComAtprotoLexicon.Repository.UploadBlobOutput?
    /// Local bytes of a newly picked cover; the PDS won't serve a blob until a
    /// record references it, so the preview can't be fetched back yet.
    var coverImagePreview: Data?
    var isUploadingCoverImage = false
    var metadataError: String?
    var showMetadata = false

    // MARK: - Editor state

    var showPreview = true
    var uploadedBlobs: [String: ComAtprotoLexicon.Repository.UploadBlobOutput] = [:]
    var lostFeatures: [String] = []

    // MARK: - Document editing

    var editingDocumentURI: String?
    var editingDocumentRecordCID: String?
    var editingDocumentRawRecord: UnknownType?
    /// The loaded document's content with any blob-backed body resolved
    /// inline. Feeds `WriteContext.previousContent` so image blobs reattach.
    var editingDocumentContent: UnknownType?
    /// True when the loaded document stored its body in the format's
    /// blob-backed representation. Re-saving must not force it back inline.
    var editingDocumentIsBlobBacked = false
    var isEditing: Bool { editingDocumentURI != nil }
    var showDeleteConfirmation = false

    // MARK: - Publishing

    var isPublishing = false
    var publishError: String?
    var publishSuccess: String?

    // MARK: - UI state

    var showCreatePublication = false
    var showAbout = false

    // MARK: - Draft autosave (see WriterViewModel+Draft.swift)

    var draftRestored = false
    var showDraftBanner = false
    /// True while a draft of the loaded document is held back because the
    /// document changed on the PDS after the draft was based on it.
    var draftConflict = false
    @ObservationIgnored let draftStore: WriterDraftStore

    // Draft sync; see WriterViewModel+DraftSync.swift.
    var draftSyncEnabled = false
    var draftSyncState: DraftSyncState = .off
    /// The synced draft offered when it and this device's differ.
    var draftSyncChoice: DraftRecord?
    /// Images the current draft refers to that this device does not have.
    var missingDraftImages = 0
    @ObservationIgnored var draftUploadTask: Task<Void, Never>?
    @ObservationIgnored var draftSyncChain: Task<Void, Never>?
    @ObservationIgnored lazy var draftSyncEngine = DraftSyncEngine(
        store: SwiftDraftLocalStore(store: draftStore),
        preferences: SwiftDraftSyncPreferences(),
        remote: { [loginStateManager] did in
            DraftRemote(transport: SwiftDraftTransport(login: loginStateManager), accountDid: did)
        }
    )
    @ObservationIgnored var heldConflictDraft: WriterDraft?
    @ObservationIgnored var draftAccountDID: String?
    @ObservationIgnored var draftBaseline: WriterDraft?
    @ObservationIgnored var draftWritten = false
    @ObservationIgnored var draftAutosaveReady = false
    @ObservationIgnored var draftAutosaveSuspended = false
    @ObservationIgnored var draftAutosaveTask: Task<Void, Never>?
    @ObservationIgnored var pendingDraftPublicationURI: String?
    /// Image CIDs a restored draft carried; kept so re-saving doesn't drop them.
    @ObservationIgnored var restoredBlobKeys: Set<String> = []

    // MARK: - Computed

    var canPublish: Bool {
        !isPublishing && !isUploadingCoverImage && !publications.isEmpty && !title.isEmpty
            && verifiedPublicationURI == selectedPublication?.uri
    }

    var isVerified: Bool {
        selectedPublication.map { verifiedPublicationURI == $0.uri } ?? false
    }

    var activeProvider: ContentProvider? {
        ProviderRegistry.providerById(selectedProviderId)
    }

    var canUploadImages: Bool {
        activeProvider?.supportsImages ?? false
    }

    // MARK: - Init

    init(loginStateManager: LoginStateManager, draftStore: WriterDraftStore = .shared) {
        self.loginStateManager = loginStateManager
        self.draftStore = draftStore
    }

    // MARK: - Publication Loading

    func loadPublications(selecting uri: String? = nil) async {
        isLoadingPublications = true
        do {
            publications = try await loginStateManager.fetchPublicationsWithURIs()
            selectedPublication = (uri ?? pendingDraftPublicationURI).flatMap { selectedURI in
                publications.first(where: { $0.uri == selectedURI })
            } ?? publications.first
            pendingDraftPublicationURI = nil
        } catch {
            publishError = "Failed to load publications: \(error.localizedDescription)"
        }
        isLoadingPublications = false
    }

    func selectPublication(_ publication: PublicationEntry) {
        selectedPublication = publication
        verifiedPublicationURI = nil
        verificationMessage = nil
        publishSuccess = nil
        publishError = nil
    }

    // MARK: - Verification

    func verifySelectedPublication() async {
        guard let publication = selectedPublication else {
            verifiedPublicationURI = nil
            verificationMessage = nil
            return
        }

        isVerifyingPublication = true
        defer { isVerifyingPublication = false }
        do {
            try await SiteStandardLexicon.Verification.verify(
                publicationURI: publication.uri,
                publication: publication.record
            )
            verifiedPublicationURI = publication.uri
            verificationMessage = "The publication domain points back to this record."
        } catch {
            verifiedPublicationURI = nil
            let endpoint = SiteStandardLexicon.Verification.publicationVerificationURL(
                for: publication.record.url
            ) ?? publication.record.url
            verificationMessage = "Serve \(publication.uri) as plain text from \(endpoint), then verify again."
        }
    }

    // MARK: - Image Upload

    func uploadImage(_ image_data: Data, mimeType: String, altText: String = "") {
        guard canUploadImages else { return }
        Task {
            do {
                let blob = try await loginStateManager.uploadBlob(image_data, mimeType: mimeType)
                let cid = blob.reference.link
                uploadedBlobs[cid] = blob
                let markdownImage = "![\(altText.trimmingCharacters(in: .whitespacesAndNewlines))](\(cid))"
                insertTextAtEnd(markdownImage)
            } catch {
                publishError = "Failed to upload image: \(error.localizedDescription)"
            }
        }
    }

    // MARK: - Text Insertion

    func insertTextAtEnd(_ text: String) {
        if markdown.isEmpty {
            markdown = text
        } else {
            markdown += "\n\n\(text)"
        }
    }

    func insertMarkdown(_ syntax: String, placeholder: String = "text") {
        markdown += "\n\(syntax.replacingOccurrences(of: "text", with: placeholder))"
    }

    // MARK: - Document Editing

    func loadDocumentForEditing(uri: String) async {
        draftAutosaveTask?.cancel()
        draftAutosaveSuspended = true
        defer { draftAutosaveSuspended = false }
        let storedDraft = await storedDraft(forDocument: uri)
        do {
            let entry = try await loginStateManager.fetchDocument(uri: uri)

            editingDocumentURI = uri
            // We need the record CID for swapRecord. Re-fetch to get it.
            let parsed = parseAtUri(uri)
            guard let parsed else {
                publishError = "Invalid document URI."
                return
            }
            let (_, cid, _) = try await loginStateManager.getRepositoryRecord(
                from: parsed.did,
                collection: parsed.collection,
                recordKey: parsed.recordKey
            )
            editingDocumentRecordCID = cid

            let document = entry.record
            let rawRecord = try? await loginStateManager.getRepositoryRecord(
                from: parsed.did, collection: parsed.collection, recordKey: parsed.recordKey
            )
            editingDocumentRawRecord = rawRecord?.value
            title = document.title
            description = document.description ?? ""
            path = document.path ?? ""
            loadMetadata(from: document)

            do {
                let siteURI = document.site
                if let matchingPub = publications.first(where: { $0.uri == siteURI }) {
                    selectedPublication = matchingPub
                }
            }

            if let content = document.content {
                editingDocumentIsBlobBacked = contentIsBlobBacked(content)
                // A blob-backed body has to come back off the PDS before the
                // shared converter can turn it into editable markdown.
                var resolved = content
                if contentBodyNeedsBlobDownload(content) {
                    let fetched = await loginStateManager.resolveBlobBackedContent(
                        content,
                        authorDID: parsed.did
                    )
                    guard let fetched, !contentBodyNeedsBlobDownload(fetched) else {
                        cancelEditing()
                        publishError = "Couldn't download this document's stored content. "
                            + "Editing it now would publish an empty document."
                        return
                    }
                    resolved = fetched
                }
                editingDocumentContent = resolved

                let contentDict = unknownTypeToDict(resolved)
                let contentType = contentDict["$type"] as? String
                if let formatName = ContentFormatDispatcher.shared.formatForContentType(type: contentType) {
                    selectedProviderId = formatName.lowercased() == "markpub" ? "markpub" : formatName
                }

                let convertResult = sharedContentToMarkdown(contentDict)
                markdown = convertResult.markdown
                lostFeatures = convertResult.lost
            }
            reconcileDraft(storedDraft, loadedDocument: uri)
        } catch {
            publishError = "Failed to load document: \(error.localizedDescription)"
        }
    }

    func cancelEditing() {
        editingDocumentURI = nil
        editingDocumentRecordCID = nil
        editingDocumentRawRecord = nil
        editingDocumentContent = nil
        editingDocumentIsBlobBacked = false
        title = ""
        description = ""
        path = ""
        markdown = ""
        lostFeatures = []
        resetMetadata()
        selectedProviderId = ProviderRegistry.defaultProvider.id
    }

    func deleteDocument() {
        guard let documentURI = editingDocumentURI,
              let revision = editingDocumentRecordCID,
              let parsed = parseAtUri(documentURI) else {
            publishError = "This document is no longer available to delete."
            return
        }

        isPublishing = true
        publishError = nil
        Task {
            do {
                try await loginStateManager.deleteRecord(
                    collection: SiteStandardLexicon.DocumentRecord.type,
                    recordKey: parsed.recordKey,
                    swapRecord: revision
                )
                await OfflineContentStore.shared.remove(uri: documentURI)
                cancelEditing()
                // A draft of a deleted document has nothing left to publish into.
                onDraftPublished()
                publishSuccess = "Document deleted."
                InkwellHaptics.success()
            } catch {
                publishError = writerDeleteErrorMessage(error)
            }
            isPublishing = false
        }
    }

    /// Resets the editor after a successful first publish.
    func resetAfterPublish() {
        title = ""
        description = ""
        path = ""
        markdown = ""
        lostFeatures = []
        resetMetadata()
    }
}

// MARK: - Helpers

/// Converts an `UnknownType` to a dictionary for shared KMP consumption.
private func unknownTypeToDict(_ value: UnknownType) -> [String: Any] {
    guard let data = try? JSONEncoder().encode(value),
          let dict = try? JSONSerialization.jsonObject(with: data) as? [String: Any] else {
        return [:]
    }
    return dict
}

/// Merges `updated` over `existing` so fields Inkwell doesn't model survive.
///
/// `clearingAbsent` names keys the caller owns: when one is missing from
/// `updated`, the author cleared it, so it is removed rather than resurrected
/// from `existing`.
func preservingUnknownFields(
    from existing: UnknownType?,
    with updated: UnknownType,
    clearingAbsent ownedKeys: Set<String> = []
) -> UnknownType {
    guard let existing,
          let existingFields = try? existing.asCodableValue(),
          let updatedFields = try? updated.asCodableValue() else {
        return updated
    }
    var merged = existingFields
    for key in ownedKeys where updatedFields[key] == nil {
        merged.removeValue(forKey: key)
    }
    updatedFields.forEach { merged[$0.key] = $0.value }
    if case let .string(publishedAt)? = existingFields["publishedAt"],
       !publishedAt.isEmpty {
        merged["publishedAt"] = .string(publishedAt)
    }
    return .unknown(merged)
}
