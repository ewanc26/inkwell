//
//  BrowseDocumentsView+Feeds.swift
//  Inkwell
//
//  The Following and Yours feed bodies, and the per-card overflow menu. Cards
//  open through `open(_:)`, so one card works in both the compact stack and
//  the split view.
//

import SwiftUI
import ATProtoKit

extension BrowseDocumentsView {

    // MARK: - Following feed

    @ViewBuilder
    var followingContent: some View {
        if store.followingState.isLoading && store.followingState.items.isEmpty {
            ProgressView("Loading your reader…")
                .controlSize(.large)
                .frame(maxWidth: .infinity, maxHeight: .infinity)
        } else if let error = store.followingState.error, store.followingState.items.isEmpty {
            ContentUnavailableView {
                Label("Reader Unavailable", systemImage: "exclamationmark.triangle")
            } description: {
                Text(error)
            } actions: {
                Button("Try Again") {
                    Task { await store.loadData(loginStateManager: loginStateManager, force: true) }
                }
                .buttonStyle(.borderedProminent)
            }
        } else if store.followingState.items.isEmpty && store.followingState.hasLoaded {
            ContentUnavailableView {
                Label("Nothing to Read Yet", systemImage: "books.vertical")
            } description: {
                Text("Subscribe to publications in Discover and their latest posts will appear here.")
            } actions: {
                // An empty state that just describes the fix is a dead end;
                // this takes you to it. Routed through the same notification
                // the App Intents post, so tab switching stays in one place.
                Button("Browse Discover") {
                    NotificationCenter.default.post(
                        name: .inkwellOpenTab,
                        object: nil,
                        userInfo: [InkwellTabKey.tab: InkwellTab.discover.rawValue]
                    )
                }
                .buttonStyle(.borderedProminent)
            }
        } else {
            ScrollView {
                LazyVStack(spacing: 18) {
                    ForEach(store.followingState.items) { item in
                        switch store.moderationPresentation(for: item) {
                        case .visible:
                            feedCard(for: item)
                        case .warning, .hidden:
                            ModeratedReaderPostCard(
                                presentation: store.moderationPresentation(for: item),
                                onReveal: { store.revealModeratedItem(item) }
                            )
                        }
                    }

                    // Infinite-scroll sentinel
                    sentinel
                }
                .padding(.horizontal, 14)
                .padding(.vertical, 12)
            }
            .refreshable { await store.loadData(loginStateManager: loginStateManager, force: true) }
        }
    }

    @ViewBuilder
    private var sentinel: some View {
        if store.followingState.isLoadingNextPage {
            HStack(spacing: 10) {
                ProgressView()
                Text("Loading more…")
                    .font(.caption)
                    .foregroundStyle(.secondary)
            }
            .frame(maxWidth: .infinity)
            .padding(.vertical, 12)
        } else if let error = store.followingState.error {
            HStack(spacing: 8) {
                Image(systemName: "exclamationmark.triangle.fill")
                    .foregroundStyle(.orange)
                    .font(.caption)
                Text(error)
                    .font(.caption)
                    .foregroundStyle(.secondary)
                    .lineLimit(2)
                Button("Retry") {
                    Task { await store.loadNextFollowingPage(loginStateManager: loginStateManager) }
                }
                .font(.caption.weight(.semibold))
            }
            .frame(maxWidth: .infinity)
            .padding(.vertical, 8)
        } else if store.followingState.hasMorePages && store.followingState.hasLoaded {
            Color.clear
                .frame(height: 1)
                .onAppear {
                    Task { await store.loadNextFollowingPage(loginStateManager: loginStateManager) }
                }
        } else if store.followingState.hasLoaded && !store.followingState.items.isEmpty {
            Text("You're all caught up")
                .font(.caption)
                .foregroundStyle(.secondary)
                .frame(maxWidth: .infinity)
                .padding(.vertical, 12)
        }
    }

    // MARK: - Yours feed

    @ViewBuilder
    var yoursContent: some View {
        if store.isLoadingYours && store.yours.isEmpty {
            ProgressView("Loading your posts…")
                .controlSize(.large)
                .frame(maxWidth: .infinity, maxHeight: .infinity)
        } else if let error = store.yoursError, store.yours.isEmpty {
            ContentUnavailableView {
                Label("Posts Unavailable", systemImage: "exclamationmark.triangle")
            } description: {
                Text(error)
            } actions: {
                Button("Try Again") {
                    Task { await store.loadData(loginStateManager: loginStateManager, force: true) }
                }
                .buttonStyle(.borderedProminent)
            }
        } else if store.yours.isEmpty {
            ContentUnavailableView {
                Label("No Published Posts", systemImage: "doc.text")
            } description: {
                Text("Posts you publish from Inkwell or another standard.site app will appear here.")
            } actions: {
                Button("Start Writing") {
                    NotificationCenter.default.post(
                        name: .inkwellOpenTab,
                        object: nil,
                        userInfo: [InkwellTabKey.tab: InkwellTab.writer.rawValue]
                    )
                }
                .buttonStyle(.borderedProminent)
            }
        } else {
            ScrollView {
                LazyVStack(spacing: 18) {
                    ForEach(store.yours) { item in
                        switch store.moderationPresentation(for: item) {
                        case .visible:
                            feedCard(for: item)
                        case .warning, .hidden:
                            ModeratedReaderPostCard(
                                presentation: store.moderationPresentation(for: item),
                                onReveal: { store.revealModeratedItem(item) }
                            )
                        }
                    }
                }
                .padding(.horizontal, 14)
                .padding(.vertical, 12)
            }
            .refreshable { await store.loadData(loginStateManager: loginStateManager, force: true) }
        }
    }

    // MARK: - Cards

    /// A visible feed card. Tapping opens it in whichever layout is active.
    private func feedCard(for item: ReaderFeedItem) -> some View {
        ZStack(alignment: .topTrailing) {
            Button {
                open(.item(id: item.id))
            } label: {
                ReaderPostCard(item: item, reservesOverflowSpace: true)
            }
            .buttonStyle(.readerCard)

            reportMenu(for: item)
                .padding(10)
        }
        .frame(maxWidth: .infinity)
    }

    func reportMenu(for item: ReaderFeedItem) -> some View {
        Menu {
            if !item.document.authorDID.isEmpty {
                Button {
                    open(.profile(did: item.document.authorDID))
                } label: {
                    Label("View Profile", systemImage: "person.circle")
                }

                Divider()
            }
            Button {
                reportTarget = FeedReportTarget(
                    subject: item.document.uri,
                    recordCID: item.document.cid
                )
            } label: {
                Label("Report Post", systemImage: "doc.text")
            }
            if !item.document.authorDID.isEmpty {
                Button {
                    reportTarget = FeedReportTarget(subject: item.document.authorDID, recordCID: nil)
                } label: {
                    Label("Report Account", systemImage: "person")
                }
            }
        } label: {
            Image(systemName: "ellipsis")
                .font(.body.weight(.bold))
                .frame(width: 44, height: 44)
                .background(.ultraThinMaterial, in: Circle())
        }
        .accessibilityLabel("More actions for \(item.document.record.title)")
    }
}
