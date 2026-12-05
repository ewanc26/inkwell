//
//  WriterDraftSyncSection.swift
//  Inkwell
//
//  The draft sync switch, what it is doing, and the choice between two
//  versions of a draft. Off by default: nothing leaves the device until the
//  writer turns it on.
//

import SwiftUI

struct WriterDraftSyncSection: View {
    let viewModel: WriterViewModel

    var body: some View {
        Section {
            Toggle("Sync drafts", isOn: Binding(
                get: { viewModel.draftSyncEnabled },
                set: { viewModel.setDraftSync($0) }
            ))
            .disabled(viewModel.draftSyncState == .working)
            status
            if viewModel.missingDraftImages > 0 {
                Text("^[\(viewModel.missingDraftImages) image](inflect: true) in this draft is on another device and won’t appear here.")
                    .font(.footnote)
                    .foregroundStyle(.red)
            }
        } footer: {
            Text("Keeps this draft’s text in a private space on your PDS, to carry on writing on another device. Images stay on this device. Your PDS operator can read it.")
        }
    }

    @ViewBuilder private var status: some View {
        switch viewModel.draftSyncState {
        case .off:
            EmptyView()
        case .working:
            Text("Syncing…").font(.footnote)
        case .synced:
            Text("Draft synced.").font(.footnote)
        case .needsPermission:
            Text("Inkwell no longer has permission to sync drafts.").font(.footnote)
            Button("Sign in again") { viewModel.reconnectDraftSync() }
        case .unsupported:
            Text("Your PDS doesn’t support private spaces, so drafts can’t be synced.").font(.footnote)
        case .tooLarge:
            Text("This draft is too large to sync. It is still saved on this device.").font(.footnote)
        case .unavailable:
            Text("Couldn’t reach your PDS. Your draft is still saved on this device.").font(.footnote)
            if viewModel.draftSyncEnabled {
                Button("Try again") { viewModel.retryDraftSync() }
            }
        }
    }
}

/// Asks which copy to keep when this device's draft and the synced one differ.
struct WriterDraftSyncChoice: ViewModifier {
    let viewModel: WriterViewModel

    func body(content: Content) -> some View {
        content.alert(
            "Which draft do you want?",
            isPresented: Binding(
                get: { viewModel.draftSyncChoice != nil },
                // Only the buttons below may resolve it.
                set: { _ in }
            )
        ) {
            Button("Keep this device’s") { viewModel.resolveDraftSync(keepThisDevice: true) }
            Button("Use the other device’s") { viewModel.resolveDraftSync(keepThisDevice: false) }
        } message: {
            Text("This device and another one have different versions of your draft. The one you don’t keep is replaced.")
        }
    }
}
