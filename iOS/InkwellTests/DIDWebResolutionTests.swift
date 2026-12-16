//
//  DIDWebResolutionTests.swift
//  Inkwell
//
//  Covers did:web resolution without the network: DID→document URL mapping
//  (host, percent-encoded port, path segments) and turning a fetched document
//  into a resolved identity, including the `id` match the spec requires.
//

import Foundation
import XCTest
import ATResolve
@testable import Inkwell

@MainActor
final class DIDWebResolutionTests: XCTestCase {
    func testHostOnlyDIDMapsToWellKnownDocument() {
        XCTAssertEqual(
            didDocumentURL(for: "did:web:jagk.dev")?.absoluteString,
            "https://jagk.dev/.well-known/did.json"
        )
    }

    func testPercentEncodedPortMapsToHostWithPort() {
        XCTAssertEqual(
            didDocumentURL(for: "did:web:localhost%3A8080")?.absoluteString,
            "https://localhost:8080/.well-known/did.json"
        )
    }

    func testPathSegmentsMapToDidJSONUnderPath() {
        XCTAssertEqual(
            didDocumentURL(for: "did:web:example.com:users:alice")?.absoluteString,
            "https://example.com/users/alice/did.json"
        )
    }

    func testTraversalAndEmptySegmentsAreRejected() {
        XCTAssertNil(didDocumentURL(for: "did:web:example.com:..:secret"))
        XCTAssertNil(didDocumentURL(for: "did:web:example.com::alice"))
        XCTAssertNil(didDocumentURL(for: "did:web:"))
    }

    func testDocumentYieldsIdentityWithPDSEndpoint() throws {
        let did = "did:web:jagk.dev"
        let document: [String: Any] = [
            "id": did,
            "service": [[
                "id": "#atproto_pds",
                "type": "AtprotoPersonalDataServer",
                "serviceEndpoint": "https://pds.example.com"
            ]]
        ]
        let identity = try LoginStateManager.didWebIdentity(from: document, did: did, handle: "jagk.dev")
        XCTAssertEqual(identity?.did, did)
        XCTAssertEqual(identity?.handle, "jagk.dev")
        XCTAssertEqual(identity?.serviceEndpoint, "https://pds.example.com")
    }

    func testDocumentWithMismatchedIDIsRejected() throws {
        let document: [String: Any] = [
            "id": "did:web:someone-else.example",
            "service": [[
                "id": "#atproto_pds",
                "type": "AtprotoPersonalDataServer",
                "serviceEndpoint": "https://pds.example.com"
            ]]
        ]
        XCTAssertNil(try LoginStateManager.didWebIdentity(
            from: document, did: "did:web:jagk.dev", handle: "jagk.dev"
        ))
    }

    func testDocumentWithoutPDSStillResolvesWithoutEndpoint() throws {
        let did = "did:web:jagk.dev"
        let identity = try LoginStateManager.didWebIdentity(
            from: ["id": did], did: did, handle: "jagk.dev"
        )
        XCTAssertEqual(identity?.did, did)
        XCTAssertNil(identity?.serviceEndpoint)
    }

    func testPDSEndpointWithPathIsRejected() throws {
        let did = "did:web:jagk.dev"
        let document: [String: Any] = [
            "id": did,
            "service": [[
                "id": "#atproto_pds",
                "type": "AtprotoPersonalDataServer",
                "serviceEndpoint": "https://pds.example.com/evil"
            ]]
        ]
        let identity = try LoginStateManager.didWebIdentity(from: document, did: did, handle: "jagk.dev")
        XCTAssertNil(identity?.serviceEndpoint)
    }
}
