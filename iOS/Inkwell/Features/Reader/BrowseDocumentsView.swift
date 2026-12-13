//
//  BrowseDocumentsView.swift
//  Inkwell
//
//  The main reader feed: a "Following" tab that merges documents from every
//  subscribed publication into one chronologically-sorted stream, and a
//  "Yours" tab showing the signed-in user's own published documents.
//
//  Two layouts share one feed. Compact width (iPhone in portrait, the outer
//  display when folded) pushes a document onto a navigation stack. Regular
//  width (the inner display when unfolded, wide landscape) keeps the feed in a
//  sidebar and shows the selected document beside it. Both open through
//  `open(_:)`, and the selection survives a change of layout, so folding or
//  rotating keeps you on the document you were reading.
//
//  Feed bodies live in BrowseDocumentsView+Feeds.swift. Shared state and fetch
//  logic live in ReaderFeedStore.swift; the feed card in ReaderPostCard.swift.
//

import SwiftUI

struct FeedReportTarget: Identifiable {
    let subject: String
    let recordCID: String?

    var id: String { subject }
}

struct BrowseDocumentsView: View {
    @Environment(LoginStateManager.self) var loginStateManager
    @Environment(ConnectivityMonitor.self) var connectivityMonitor
    @Environment(NotificationNavigationCoordinator.self) var notificationNavigation
    @Environment(\.horizontalSizeClass) var horizontalSizeClass
    @State var notificationManager = NotificationManager.shared
    @State var store = ReaderFeedStore.shared

    @State var showAbout = false
    @State var showNotifications = false
    /// The compact stack's pushed screens. An array rather than a
    /// `NavigationPath`, so the top route can be read back when the layout
    /// switches to split view.
    @State var routes: [ReaderRoute] = []
    /// The document shown in the split view's detail column.
    @State var selectedRoute: ReaderRoute?
    @State var reportTarget: FeedReportTarget?
    @State var reportMessage: String?

    var body: some View {
        Group {
            if horizontalSizeClass == .regular {
                splitLayout
            } else {
                stackLayout
            }
        }
        .onReceive(NotificationCenter.default.publisher(for: .moderationSettingsChanged)) { _ in
            store.refreshModeration()
        }
        // Attached above the layout switch so it runs once, not again every
        // time the fold or rotation rebuilds the navigation structure.
        .task {
            // Usually already loading (or loaded) by now — kicked off
            // proactively from ContentView as soon as the user authenticated.
            // This is a no-op in that case.
            await store.loadData(loginStateManager: loginStateManager)
            notificationManager.markAllAsRead()
            consumePendingNotificationDocument()
        }
        .onChange(of: notificationNavigation.pendingDocumentURI) { _, _ in
            consumePendingNotificationDocument()
        }
        .onChange(of: horizontalSizeClass) { _, newSizeClass in
            switchLayout(to: newSizeClass)
        }
    }

    // MARK: - Layouts

    private var stackLayout: some View {
        NavigationStack(path: $routes) {
            chrome
                .navigationDestination(for: ReaderRoute.self) { route in
                    ReaderDetailView(route: route)
                }
        }
    }

    private var splitLayout: some View {
        NavigationSplitView {
            NavigationStack {
                chrome
            }
            .navigationSplitViewColumnWidth(min: 320, ideal: 380, max: 460)
        } detail: {
            NavigationStack {
                detailArea
            }
        }
    }

    @ViewBuilder
    private var detailArea: some View {
        if let route = selectedRoute {
            // Rebuilt per selection so the previous document's state and
            // scroll position don't carry over to the next one.
            ReaderDetailView(route: route)
                .id(route)
        } else {
            ContentUnavailableView(
                "Select a Post",
                systemImage: "book",
                description: Text("Choose something from your feed to read it here.")
            )
        }
    }

    /// The feed screen itself, shared by both layouts. Its toolbar, sheets,
    /// and alerts attach here, so they behave the same in either layout.
    private var chrome: some View {
        content
            .safeAreaInset(edge: .top, spacing: 0) {
                if !connectivityMonitor.isOnline {
                    OfflineStatusBanner()
                }
            }
            // As a safe-area bar rather than a plain VStack row (on iOS 26+),
            // the feed switcher picks up the scroll-edge effect: content
            // slides under it and it stays legible over whatever's passing
            // behind, instead of sitting on an opaque band. Older OS versions
            // fall back to a plain safe-area inset without that effect.
            .modifier(FeedSwitcherBar(selection: $store.selectedFeed))
            .navigationTitle("Reader")
            .toolbar {
                ToolbarItem(placement: .topBarTrailing) {
                    Button("Notifications", systemImage: "bell") {
                        showNotifications = true
                    }
                }
                ToolbarItem(placement: .topBarTrailing) {
                    Button("Refresh", systemImage: "arrow.clockwise") {
                        Task { await store.loadData(loginStateManager: loginStateManager, force: true) }
                    }
                    .disabled(store.followingState.isLoading || store.isLoadingYours)
                }
            }
            .sheet(isPresented: $showNotifications) {
                NotificationsView(onOpenDocument: { uri in open(.document(uri: uri)) })
            }
            .sheet(item: $reportTarget) { target in
                ReportSheet(
                    subject: target.subject,
                    recordCID: target.recordCID,
                    onSubmit: {
                        reportMessage = "Report submitted."
                    },
                    onError: { message in
                        reportMessage = "Report failed: \(message)"
                    }
                )
            }
            .alert("Report", isPresented: Binding(
                get: { reportMessage != nil },
                set: { if !$0 { reportMessage = nil } }
            )) {
                Button("OK", role: .cancel) {}
            } message: {
                Text(reportMessage ?? "")
            }
            .accountToolbar(showAbout: $showAbout)
    }

    @ViewBuilder
    private var content: some View {
        switch store.selectedFeed {
        case .following:
            followingContent
        case .yours:
            yoursContent
        case .bookmarks:
            BookmarksFeedView()
        }
    }

    // MARK: - Opening documents

    /// Opens a route in whichever layout is active: pushed in the compact
    /// stack, or selected for the split view's detail column.
    func open(_ route: ReaderRoute) {
        if horizontalSizeClass == .regular {
            selectedRoute = route
        } else {
            routes.append(route)
        }
    }

    /// Carries the screen across a fold, unfold, or rotation.
    /// Compact to regular: the top pushed screen becomes the selection.
    /// Regular to compact: the selection becomes the stack's top screen.
    func switchLayout(to sizeClass: UserInterfaceSizeClass?) {
        if sizeClass == .regular {
            selectedRoute = routes.last
            routes = []
        } else {
            routes = selectedRoute.map { [$0] } ?? []
            selectedRoute = nil
        }
    }

    private func consumePendingNotificationDocument() {
        guard loginStateManager.isAuthenticated,
              let uri = notificationNavigation.consumePendingDocumentURI() else { return }
        open(.document(uri: uri))
    }
}

private struct FeedSwitcherBar: ViewModifier {
    @Binding var selection: ReaderFeed

    func body(content: Content) -> some View {
        if #available(iOS 26.0, *) {
            content.safeAreaBar(edge: .top) { picker }
        } else {
            content.safeAreaInset(edge: .top) { picker }
        }
    }

    private var picker: some View {
        Picker("Reader feed", selection: $selection) {
            ForEach(ReaderFeed.allCases) { feed in
                Text(feed.rawValue).tag(feed)
            }
        }
        .pickerStyle(.segmented)
        .padding(.horizontal, 16)
        .padding(.vertical, 8)
    }
}
