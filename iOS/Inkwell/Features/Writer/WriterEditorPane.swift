//
//  WriterEditorPane.swift
//  Inkwell
//
//  The Markdown editor and its live preview. Compact width keeps the editor
//  with a preview that the eye button shows or hides underneath it. Regular
//  width (the inner display of a folded-out iPhone Duo, and wide landscape)
//  places the preview beside the editor, so you can see the result as you
//  type without toggling anything.
//

import SwiftUI

struct WriterEditorPane: View {
    @Bindable var viewModel: WriterViewModel
    @Binding var markdownSelection: TextSelection?

    @Environment(\.horizontalSizeClass) private var horizontalSizeClass
    @Environment(\.colorScheme) private var colorScheme

    private var isSideBySide: Bool { horizontalSizeClass == .regular }

    var body: some View {
        Group {
            if isSideBySide {
                HStack(spacing: 0) {
                    editor
                        .frame(maxWidth: .infinity)
                    Divider()
                    preview
                        .frame(maxWidth: .infinity)
                }
                .frame(minHeight: 320)
            } else {
                VStack(spacing: 0) {
                    editor

                    if viewModel.showPreview {
                        Divider()
                        preview
                            .frame(minHeight: 200, maxHeight: 400)
                    }
                }
                .overlay(alignment: .topTrailing) {
                    previewToggle
                }
            }
        }
    }

    private var editor: some View {
        TextEditor(text: $viewModel.markdown, selection: $markdownSelection)
            .frame(minHeight: 200)
            .font(.body.monospaced())
            .textInputAutocapitalization(.sentences)
            .scrollContentBackground(.visible)
    }

    private var preview: some View {
        ScrollView {
            MarkdownRendererView(
                markdown: viewModel.markdown,
                theme: ReaderTheme(colorScheme: colorScheme)
            )
            .padding(12)
        }
        .background(Color(.tertiarySystemBackground))
    }

    private var previewToggle: some View {
        Button {
            viewModel.showPreview.toggle()
        } label: {
            Image(systemName: viewModel.showPreview ? "eye.slash" : "eye")
                .font(.caption)
                .padding(6)
                .background(.ultraThinMaterial)
                .clipShape(Circle())
        }
        .padding(4)
        .accessibilityLabel(viewModel.showPreview ? "Hide preview" : "Show preview")
    }
}
