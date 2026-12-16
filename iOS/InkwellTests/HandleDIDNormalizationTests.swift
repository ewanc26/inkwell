//
//  HandleDIDNormalizationTests.swift
//  Inkwell
//
//  Covers handle→DID normalisation of `/.well-known/atproto-did` answers.
//  Regression for #241: jagk.dev serves `at://did:plc:…` plus a newline, which
//  ATResolve used verbatim and then failed to resolve against the PLC directory.
//

import Foundation
import XCTest
@testable import Inkwell

@MainActor
final class HandleDIDNormalizationTests: XCTestCase {
    func testBareDIDIsAccepted() {
        XCTAssertEqual(
            LoginStateManager.normalizedDID(from: "did:plc:uf65rcfkdpdwjqpiexwybqam"),
            "did:plc:uf65rcfkdpdwjqpiexwybqam"
        )
    }

    func testATURIFormWithTrailingNewlineIsUnwrapped() {
        XCTAssertEqual(
            LoginStateManager.normalizedDID(from: "at://did:plc:uf65rcfkdpdwjqpiexwybqam\n"),
            "did:plc:uf65rcfkdpdwjqpiexwybqam"
        )
    }

    func testSurroundingWhitespaceIsTrimmed() {
        XCTAssertEqual(
            LoginStateManager.normalizedDID(from: "  did:web:example.com \r\n"),
            "did:web:example.com"
        )
    }

    func testHTMLOrEmptyAnswersAreRejected() {
        XCTAssertNil(LoginStateManager.normalizedDID(from: nil))
        XCTAssertNil(LoginStateManager.normalizedDID(from: ""))
        XCTAssertNil(LoginStateManager.normalizedDID(from: "<!DOCTYPE html><html>"))
        XCTAssertNil(LoginStateManager.normalizedDID(from: "at://jagk.dev"))
    }

    func testInternalWhitespaceIsRejected() {
        XCTAssertNil(LoginStateManager.normalizedDID(from: "did:plc:abc def"))
    }
}
