//
//  SettingsView.swift
//  Inkwell
//
//  The app's actual settings surface: account, notifications, legal, and
//  about/support, in one place. Previously scattered -- Sign Out lived
//  bare in AccountMenu, notifications had no on/off switch anywhere in
//  the app (only the OS permission prompt), and Legal/About/Support were
//  each their own separate sheet with no common home.
//

import SwiftUI
import UIKit
import UniformTypeIdentifiers

struct SettingsView: View {
    @Environment(LoginStateManager.self) private var loginStateManager
    @Environment(ConnectivityMonitor.self) private var connectivityMonitor
    @Environment(\.dismiss) private var dismiss

    @State private var notificationManager = NotificationManager.shared
    @State private var notificationsEnabled = NotificationManager.shared.notificationsEnabled
    @State private var realtimeNotificationsEnabled = PushNotificationManager.shared.realtimeNotificationsEnabled
    @State private var isConfirmingSignOut = false
    @State private var legalDocument: LegalDocumentType?
    @State private var showAbout = false

    @State private var inkwellUserToggle = false
    @State private var loadedUserLexiconValue: Bool? = nil

    @State private var customisation = CustomisationSettings.shared
    @State private var accentColor: Color?
    @State private var showCustomisationTipPrompt = false

    @State private var accessibility = AccessibilitySettings.shared
    @State private var haptics = HapticsSettings.shared
    @State private var linkPreferences = LinkPreferences.shared

    @State private var readerSort = ReaderSortSettings.shared

    @State private var cacheSizeBytes = URLCache.shared.currentDiskUsage
    @State private var offlineMutationStore = OfflineMutationStore.shared

    @State private var articleState = ArticleStateStore.shared
    @State private var exportFileURL: URL?
    @State private var isImportingData = false
    @State private var importMessage: String?
    @State private var importedChangeCount: Int?
    @State private var pendingImportData: Data?
    @State private var pendingImportCount = 0

    var body: some View {
        NavigationStack {
            Form {
                Section("Account") {
                    if let handle = loginStateManager.currentHandle {
                        LabeledContent("Handle", value: "@\(handle)")
                    }
                    if loginStateManager.currentHandle != nil {
                        Toggle("Declare me as an Inkwell user", isOn: $inkwellUserToggle)
                            .disabled(loadedUserLexiconValue == nil)
                            .task {
                                let value = await loginStateManager.fetchUserLexicon()
                                loadedUserLexiconValue = value
                                inkwellUserToggle = value
                            }
                            .onChange(of: inkwellUserToggle) { _, newValue in
                                guard let loaded = loadedUserLexiconValue, newValue != loaded else {
                                    return
                                }
                                loadedUserLexiconValue = newValue
                                Task {
                                    if newValue {
                                        try? await loginStateManager.createUserLexicon(user: true)
                                    } else {
                                        try? await loginStateManager.deleteUserLexicon()
                                    }
                                }
                            }
                    }
                    NavigationLink("Muted & Blocked") {
                        MutedBlockedView(loginStateManager: loginStateManager)
                    }
                    NavigationLink("Content Filters") {
                        ModerationSettingsView()
                    }
                    Button("Sign Out", role: .destructive) {
                        isConfirmingSignOut = true
                    }
                }

                Section {
                    Toggle("New Document Notifications", isOn: $notificationsEnabled)
                        .onChange(of: notificationsEnabled) { _, newValue in
                            notificationManager.notificationsEnabled = newValue
                        }
                    Toggle("Real-time Notifications", isOn: $realtimeNotificationsEnabled)
                        .onChange(of: realtimeNotificationsEnabled) { _, newValue in
                            PushNotificationManager.shared.realtimeNotificationsEnabled = newValue
                        }
                    Button("Open System Notification Settings") {
                        if let url = URL(string: UIApplication.openSettingsURLString) {
                            UIApplication.shared.open(url)
                        }
                    }
                } header: {
                    Text("Notifications")
                } footer: {
                    Text("Inkwell polls your subscriptions in the background and notifies you about new documents. Turning this off keeps the in-app notification list working but stops system banners. The system permission (above) controls whether banners can appear at all.")
                }

                Section {
                    Picker("Sort Order", selection: $readerSort.sortOrder) {
                        Text("Newest First").tag(ReaderSortOrder.newestFirst)
                        Text("Oldest First").tag(ReaderSortOrder.oldestFirst)
                    }
                } header: {
                    Text("Reader")
                } footer: {
                    Text("Controls the order documents appear in your reader feed.")
                }

                Section {
                    VStack(alignment: .leading) {
                        Text("Text Size")
                        Slider(value: $accessibility.fontSizeScale, in: 0.8...1.5, step: 0.1) {
                            Text("Text Size")
                        } minimumValueLabel: {
                            Text("A").font(.caption)
                        } maximumValueLabel: {
                            Text("A").font(.title2)
                        }
                    }
                    Toggle("Bold Text", isOn: $accessibility.boldText)
                    Toggle("Increase Contrast", isOn: $accessibility.increaseContrast)
                    Toggle("Underline Links", isOn: $accessibility.underlineLinks)
                    Toggle("Haptics", isOn: $haptics.enabled)
                    Button("Reset to Defaults", role: .destructive) {
                        accessibility.resetToDefaults()
                        haptics.enabled = true
                    }
                } header: {
                    Text("Accessibility")
                } footer: {
                    Text("These apply on top of your device's own Text Size and accessibility settings, and are always free.")
                }

                Section {
                    ColorPicker(
                        "Accent Color",
                        selection: Binding(
                            get: { accentColor ?? .accentColor },
                            set: { newValue in
                                accentColor = newValue
                                customisation.accentColorHex = newValue.toHexString()
                                promptForTipIfNeeded()
                            }
                        )
                    )
                    Picker("Reading Font", selection: Binding(
                        get: { customisation.fontFamilyOverride ?? .sans },
                        set: {
                            customisation.fontFamilyOverride = $0
                            promptForTipIfNeeded()
                        }
                    )) {
                        Text("Sans-Serif").tag(ReaderTheme.FontFamily.sans)
                        Text("Serif").tag(ReaderTheme.FontFamily.serif)
                        Text("Rounded").tag(ReaderTheme.FontFamily.rounded)
                        Text("Monospaced").tag(ReaderTheme.FontFamily.monospaced)
                    }
                    Picker("Appearance", selection: Binding(
                        get: { customisation.appearanceOverride },
                        set: {
                            customisation.appearanceOverride = $0
                            promptForTipIfNeeded()
                        }
                    )) {
                        Text("System").tag(ColorScheme?.none)
                        Text("Light").tag(ColorScheme?.some(.light))
                        Text("Dark").tag(ColorScheme?.some(.dark))
                    }
                    Button("Reset to Defaults", role: .destructive) {
                        accentColor = nil
                        customisation.accentColorHex = nil
                        customisation.fontFamilyOverride = nil
                        customisation.appearanceOverride = nil
                    }
                } header: {
                    Text("Customisation")
                } footer: {
                    Text("Overrides apply everywhere, including publications that set their own theme. Free — if you find it useful, a tip (About → Support) helps keep Inkwell going.")
                }

                Section {
                    Toggle("Open Links In-App", isOn: $linkPreferences.openLinksInApp)
                } footer: {
                    Text("Article and post links open in an in-app browser instead of leaving Inkwell. This doesn't affect sign-in or the links above, which always open in your default browser.")
                }

                Section {
                    LabeledContent("Image Cache", value: formattedCacheSize)
                    Button("Clear Cached Content", role: .destructive) {
                        URLCache.shared.removeAllCachedResponses()
                        cacheSizeBytes = URLCache.shared.currentDiskUsage
                        Task {
                            await OfflineContentStore.shared.clear()
                        }
                    }
                } header: {
                    Text("Storage")
                } footer: {
                    Text("Removes downloaded images, saved feed cards, and full documents and publications available for offline reading. Saved changes waiting to sync are kept.")
                }

                Section {
                    LabeledContent("Saved changes") {
                        Text("^[\(offlineMutationStore.pendingCount) change](inflect: true) waiting to sync")
                    }
                    if offlineMutationStore.recoveryRequired {
                        Label("Saved changes need recovery. The damaged queue was preserved for diagnosis.", systemImage: "exclamationmark.triangle")
                            .foregroundStyle(.orange)
                    }
                    if offlineMutationStore.pendingCount > 0 {
                        Button("Sync Saved Changes Now") {
                            Task {
                                _ = await offlineMutationStore.flush(loginStateManager: loginStateManager)
                            }
                        }
                        .disabled(!connectivityMonitor.isOnline || offlineMutationStore.isSyncing)
                    }
                } header: {
                    Text("Pending Changes")
                } footer: {
                    Text("Recommendations, subscriptions, and comments saved while offline sync automatically when you reconnect. They stay attached to the account that made them.")
                }

                Section {
                    if let exportFileURL {
                        ShareLink(item: exportFileURL) {
                            Label("Export Data", systemImage: "square.and.arrow.up")
                        }
                    } else {
                        Button("Export Data") { prepareExport() }
                    }
                    Button("Import Data") { isImportingData = true }
                } header: {
                    Text("Data")
                } footer: {
                    Text("Exports your locally tracked read and bookmarked articles as a versioned JSON file. This never leaves your device unless you choose to share it.")
                }

                Section("Legal") {
                    Button("Privacy Policy") { legalDocument = .privacyPolicy }
                    Button("Terms of Service") { legalDocument = .termsOfService }
                }

                Section("About") {
                    Button("About Inkwell") { showAbout = true }
                }

                Section {
                    LabeledContent("Version", value: appVersionString)
                }
            }
            .navigationTitle("Settings")
            .navigationBarTitleDisplayMode(.inline)
            .onAppear {
                accentColor = customisation.accentColorHex.flatMap { Color(hex: $0) }
            }
            .task(id: loginStateManager.currentDID) {
                await offlineMutationStore.refresh(accountDID: loginStateManager.currentDID)
            }
            .toolbar {
                ToolbarItem(placement: .cancellationAction) {
                    Button("Close") { dismiss() }
                }
            }
            .sheet(item: $legalDocument) { documentType in
                NavigationStack {
                    LegalDocumentView(documentType: documentType)
                }
            }
            .sheet(isPresented: $showAbout) {
                CreditsView()
            }
            .fileImporter(isPresented: $isImportingData, allowedContentTypes: [.json]) { result in
                switch result {
                case .success(let url):
                    do {
                        let data = try Data(contentsOf: url)
                        pendingImportCount = try articleState.previewImportJSON(data)
                        pendingImportData = data
                    } catch {
                        importMessage = error.localizedDescription
                    }
                case .failure(let error):
                    importMessage = error.localizedDescription
                }
            }
            .confirmationDialog(
                "Sign out of Inkwell?",
                isPresented: $isConfirmingSignOut,
                titleVisibility: .visible
            ) {
                Button("Sign Out", role: .destructive, action: loginStateManager.signOut)
                Button("Cancel", role: .cancel) {}
            } message: {
                Text("Your publications and subscriptions stay in your PDS. You can sign back in at any time.")
            }
            .alert("Enjoying Customisation?", isPresented: $showCustomisationTipPrompt) {
                Button("Maybe Later", role: .cancel) { customisation.markTipPromptShown() }
                Button("Tip Me") {
                    if let url = URL(string: "https://ko-fi.com/ewancroft") {
                        UIApplication.shared.open(url)
                    }
                    customisation.markTipPromptShown()
                }
            } message: {
                Text("These overrides are free for everyone. If you find them useful, consider a tip to support ongoing development.")
            }
            .alert("Import Data", isPresented: Binding(get: { importMessage != nil || importedChangeCount != nil }, set: { if !$0 { importMessage = nil; importedChangeCount = nil } })) {
                Button("OK", role: .cancel) { importMessage = nil }
            } message: {
                if let importedChangeCount {
                    Text("Imported ") + Text("^[\(importedChangeCount) change](inflect: true)") + Text(".")
                } else {
                    Text(importMessage ?? "")
                }
            }
            .confirmationDialog("Import reading data?", isPresented: Binding(get: { pendingImportData != nil }, set: { if !$0 { pendingImportData = nil } }), titleVisibility: .visible) {
                Button {
                    guard let data = pendingImportData else { return }
                    do {
                        let changes = try articleState.importJSON(data)
                        importedChangeCount = changes
                        importMessage = nil
                    } catch {
                        importedChangeCount = nil
                        importMessage = error.localizedDescription
                    }
                    pendingImportData = nil
                } label: {
                    Text("Import ") + Text("^[\(pendingImportCount) change](inflect: true)")
                }
                Button("Cancel", role: .cancel) { pendingImportData = nil }
            } message: {
                Text("Only newer local choices will be changed.")
            }
        }
    }

    private func promptForTipIfNeeded() {
        guard !customisation.hasShownTipPrompt else { return }
        showCustomisationTipPrompt = true
    }

    private var appVersionString: String {
        let version = Bundle.main.infoDictionary?["CFBundleShortVersionString"] as? String ?? "?"
        let build = Bundle.main.infoDictionary?["CFBundleVersion"] as? String ?? "?"
        return "\(version) (\(build))"
    }

    private var formattedCacheSize: String {
        ByteCountFormatter.string(fromByteCount: Int64(cacheSizeBytes), countStyle: .file)
    }

    private func prepareExport() {
        guard let data = articleState.exportJSON() else { return }
        let url = FileManager.default.temporaryDirectory.appendingPathComponent("inkwell-reading-data.json")
        do {
            try data.write(to: url, options: .atomic)
            exportFileURL = url
        } catch {
            print("[SettingsView] prepareExport failed: \(error)")
        }
    }
}

#Preview {
    SettingsView()
        .environment(LoginStateManager())
        .environment(ConnectivityMonitor())
}

private extension Color {
    init?(hex: String?) {
        guard var value = hex?.trimmingCharacters(in: .whitespacesAndNewlines), !value.isEmpty else {
            return nil
        }
        if value.hasPrefix("#") { value.removeFirst() }
        guard value.count == 6, let rgb = UInt64(value, radix: 16) else { return nil }
        self.init(
            red: Double((rgb >> 16) & 0xff) / 255,
            green: Double((rgb >> 8) & 0xff) / 255,
            blue: Double(rgb & 0xff) / 255
        )
    }

    func toHexString() -> String {
        let components = UIColor(self).cgColor.components ?? [0, 0, 0]
        let r = Int((components.count > 0 ? components[0] : 0) * 255)
        let g = Int((components.count > 1 ? components[1] : 0) * 255)
        let b = Int((components.count > 2 ? components[2] : 0) * 255)
        return String(format: "#%02X%02X%02X", r, g, b)
    }
}
