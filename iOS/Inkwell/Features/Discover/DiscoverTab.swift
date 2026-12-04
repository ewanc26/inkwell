//
//  DiscoverTab.swift
//  Inkwell
//
//  The Discover tab's navigation. Compact width keeps the search results in a
//  navigation stack. Regular width (the inner display of a folded-out iPhone
//  Duo, and wide landscape) keeps the results in a sidebar with the selected
//  publication or document beside it, matching the Reader's split layout.
//

import SwiftUI

struct DiscoverTab: View {
    /// The compact stack's path, owned by ContentView so tapping the Discover
    /// tab again can pop it back to the root.
    @Binding var path: NavigationPath

    @Environment(\.horizontalSizeClass) private var horizontalSizeClass
    /// The regular-width detail column's selection.
    @State private var selection: DiscoverSelection?
    /// The detail column's own stack, so a publication can push its documents.
    @State private var detailPath = NavigationPath()
    /// The last result opened, so a fold or rotation carries it across.
    @State private var lastOpened: DiscoverSelection?

    var body: some View {
        Group {
            if horizontalSizeClass == .regular {
                splitLayout
            } else {
                stackLayout
            }
        }
        .onChange(of: horizontalSizeClass) { _, newSizeClass in
            switchLayout(to: newSizeClass)
        }
    }

    private var stackLayout: some View {
        NavigationStack(path: $path) {
            DiscoverView(open: open)
                .navigationDestination(for: String.self) { documentURI in
                    RemoteDocumentView(documentURI: documentURI)
                }
                .navigationDestination(for: DiscoverSelection.self) { item in
                    detailView(for: item, path: $path)
                }
        }
    }

    private var splitLayout: some View {
        NavigationSplitView {
            NavigationStack {
                DiscoverView(open: open)
            }
            .navigationSplitViewColumnWidth(min: 320, ideal: 380, max: 460)
        } detail: {
            NavigationStack(path: $detailPath) {
                detailArea
                    .navigationDestination(for: String.self) { documentURI in
                        RemoteDocumentView(documentURI: documentURI)
                    }
                    .navigationDestination(for: DiscoverSelection.self) { item in
                        detailView(for: item, path: $detailPath)
                    }
            }
        }
    }

    @ViewBuilder
    private var detailArea: some View {
        if let selection {
            detailView(for: selection, path: $detailPath)
                .id(selection)
        } else {
            ContentUnavailableView(
                "Select a Result",
                systemImage: "safari",
                description: Text("Search for publications or documents to read them here.")
            )
        }
    }

    @ViewBuilder
    private func detailView(for item: DiscoverSelection, path: Binding<NavigationPath>) -> some View {
        switch item {
        case .publication(let publication):
            PublicationDetailView(publication: publication, path: path)
        case .document(let uri):
            RemoteDocumentView(documentURI: uri)
        }
    }

    /// Opens a result in whichever layout is active.
    private func open(_ item: DiscoverSelection) {
        lastOpened = item
        if horizontalSizeClass == .regular {
            detailPath = NavigationPath()
            selection = item
        } else {
            path.append(item)
        }
    }

    /// Carries the open result across a fold, unfold, or rotation.
    private func switchLayout(to sizeClass: UserInterfaceSizeClass?) {
        if sizeClass == .regular {
            // The compact stack's contents are dropped, and the last result
            // opened is shown in the detail column.
            selection = lastOpened
            path = NavigationPath()
        } else {
            path = NavigationPath()
            if let selection {
                path.append(selection)
            }
            selection = nil
            detailPath = NavigationPath()
        }
    }
}
