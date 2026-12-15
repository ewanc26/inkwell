import XCTest
import InkwellShared
@testable import Inkwell

/// The Swift side of draft sync: its storage adapters, driven by the shared
/// engine across the Kotlin/Swift boundary, against a fake PDS.
@MainActor
final class DraftSyncBridgeTests: XCTestCase {
    private let did = "did:plc:ewvi7nxzyoun6zhxrhs64oiz"

    /// A PDS holding at most one synced draft.
    private final class FakePDS: NSObject, DraftTransport, @unchecked Sendable {
        var stored: String?

        func get(method: String, parameters: [String: String], completionHandler: @escaping (DraftResponse?, Error?) -> Void) {
            if let stored {
                completionHandler(DraftResponse(status: 200, body: "{\"value\":\(stored)}"), nil)
            } else {
                completionHandler(DraftResponse(status: 400, body: "{\"error\":\"RecordNotFound\"}"), nil)
            }
        }

        func post(method: String, body: String, completionHandler: @escaping (DraftResponse?, Error?) -> Void) {
            let object = try? JSONSerialization.jsonObject(with: Data(body.utf8)) as? [String: Any]
            if method.hasSuffix("putRecord"), let record = object?["record"],
               let data = try? JSONSerialization.data(withJSONObject: record) {
                stored = String(decoding: data, as: UTF8.self)
            } else if method.hasSuffix("deleteRecord") {
                stored = nil
            }
            completionHandler(DraftResponse(status: 200, body: "{}"), nil)
        }

        var markdown: String? {
            stored.flatMap { DraftRecordCodec.shared.decode(raw: $0)?.markdown }
        }
    }

    private struct Device {
        let store: WriterDraftStore
        let engine: DraftSyncEngine
    }

    private func device(_ name: String, pds: FakePDS) -> Device {
        let directory = FileManager.default.temporaryDirectory
            .appendingPathComponent("draft-sync-\(name)-\(UUID().uuidString)")
        let store = WriterDraftStore(directory: directory)
        let defaults = UserDefaults(suiteName: "draft-sync-\(name)-\(UUID().uuidString)")!
        let engine = DraftSyncEngine(
            store: SwiftDraftLocalStore(store: store),
            preferences: SwiftDraftSyncPreferences(defaults: defaults),
            remote: { DraftRemote(transport: pds, accountDid: $0) }
        )
        return Device(store: store, engine: engine)
    }

    private func draft(_ text: String) -> WriterDraft {
        var draft = WriterDraft(accountDid: did, publicationUri: "", savedAt: WriterDraftPolicy.timestamp(Date()))
        draft.markdown = text
        draft.title = "Title"
        draft.metadataTags = ["a", "b"]
        return draft
    }

    func testTheSharedShapeKeepsEveryField() throws {
        var original = draft("body")
        original.uploadedBlobKeys = ["bafkreiexample"]
        original.coverImageJson = "{\"ref\":\"x\"}"
        let shared = try XCTUnwrap(SwiftDraftLocalStore.shared(original))
        XCTAssertEqual(SwiftDraftLocalStore.local(shared), original)
    }

    func testADraftFollowsTheWriterToAnotherDevice() async throws {
        let pds = FakePDS()
        let phone = device("phone", pds: pds)
        let tablet = device("tablet", pds: pds)

        try await phone.store.save(draft("from the phone"))
        let enabled = try await phone.engine.enable(accountDid: did)
        XCTAssertTrue(enabled is DraftSyncStatus.Synced)
        XCTAssertEqual(pds.markdown, "from the phone")

        _ = try await tablet.engine.enable(accountDid: did)
        _ = try await tablet.engine.sync(accountDid: did, allowDownload: true)
        let received = await tablet.store.load(accountDid: did)
        XCTAssertEqual(received?.markdown, "from the phone")
        XCTAssertEqual(received?.metadataTags, ["a", "b"])
    }

    func testNothingIsSentWhileSyncIsOff() async throws {
        let pds = FakePDS()
        let phone = device("off", pds: pds)
        try await phone.store.save(draft("private"))
        let status = try await phone.engine.sync(accountDid: did, allowDownload: true)
        XCTAssertTrue(status is DraftSyncStatus.Off)
        XCTAssertNil(pds.stored)
    }
}
