//
//  ReaderDetailView.swift
//  Inkwell
//
//  Builds the screen for a `ReaderRoute`. Shared by the compact navigation
//  stack and the regular-width split view's detail column, so both layouts
//  render a feed item the same way. Previous/next navigation is computed from
//  the list the item came from.
//

import SwiftUI

struct ReaderDetailView: View {
    let route: ReaderRoute

    @State private var store = ReaderFeedStore.shared

    var body: some View {
        switch route {
        case .item(let id):
            itemDetail(id: id)
        case .document(let uri):
            RemoteDocumentView(documentURI: uri)
        case .profile(let did):
            ProfileView(did: did)
        }
    }

    @ViewBuilder
    private func itemDetail(id: String) -> some View {
        if let located = locate(id) {
            let item = located.items[located.index]
            if item.isCached {
                RemoteDocumentView(documentURI: item.document.uri)
            } else {
                ReadView(
                    document: item.document.record,
                    publication: item.publication?.record,
                    documentURI: item.document.uri,
                    documentCID: item.document.cid,
                    authorDID: item.document.authorDID,
                    previousItem: located.index > 0 ? located.items[located.index - 1] : nil,
                    nextItem: located.index < located.items.count - 1 ? located.items[located.index + 1] : nil
                )
            }
        } else {
            ContentUnavailableView(
                "Post Unavailable",
                systemImage: "doc.text.magnifyingglass",
                description: Text("This post is no longer in your feed.")
            )
        }
    }

    /// Finds the feed list holding `id`, searching Following before Yours.
    private func locate(_ id: String) -> (items: [ReaderFeedItem], index: Int)? {
        for items in [store.followingState.items, store.yours] {
            if let index = items.firstIndex(where: { $0.id == id }) {
                return (items, index)
            }
        }
        return nil
    }
}
