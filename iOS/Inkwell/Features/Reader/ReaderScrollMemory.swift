//
//  ReaderScrollMemory.swift
//  Inkwell
//
//  Keeps the reading offset of an open document so that folding, unfolding,
//  or rotating doesn't throw the reader back to the top. Switching between
//  the compact stack and the regular split view rebuilds the detail screen,
//  so the offset has to live outside it.
//
//  Held in memory for the life of the process only. Reading positions are
//  not persisted, which keeps them out of UserDefaults.
//

import SwiftUI

@MainActor
final class ReaderScrollMemory {
    static let shared = ReaderScrollMemory()
    private init() {}

    private var offsets: [String: CGFloat] = [:]

    func offset(for key: String) -> CGFloat? { offsets[key] }

    func save(_ offset: CGFloat, for key: String) {
        offsets[key] = offset
    }
}

/// Restores and records the vertical offset of a `ScrollView` keyed by
/// document URI. The offset is written only when a user-driven scroll comes
/// to rest, so the initial layout pass can't overwrite a saved position with
/// zero before it has been restored.
struct ReaderScrollMemoryModifier: ViewModifier {
    let key: String?

    @State private var position = ScrollPosition()
    @State private var latestOffset: CGFloat = 0
    @State private var didRestore = false

    func body(content: Content) -> some View {
        content
            .scrollPosition($position)
            .onScrollGeometryChange(for: CGFloat.self, of: { $0.contentOffset.y }) { _, newOffset in
                latestOffset = newOffset
            }
            .onScrollPhaseChange { _, newPhase in
                guard newPhase == .idle, didRestore, let key else { return }
                ReaderScrollMemory.shared.save(latestOffset, for: key)
            }
            .onAppear {
                guard !didRestore else { return }
                didRestore = true
                if let key, let saved = ReaderScrollMemory.shared.offset(for: key) {
                    position.scrollTo(y: saved)
                }
            }
    }
}

extension View {
    /// Keeps a document's reading position across layout changes.
    func readerScrollMemory(key: String?) -> some View {
        modifier(ReaderScrollMemoryModifier(key: key))
    }
}
