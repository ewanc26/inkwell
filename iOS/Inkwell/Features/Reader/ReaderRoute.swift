//
//  ReaderRoute.swift
//  Inkwell
//
//  What the Reader can show in its detail area. Compact width pushes a route
//  onto a navigation stack; regular width (iPhone Duo unfolded, landscape on
//  larger phones) selects it for the split view's detail column. Both modes
//  open through `BrowseDocumentsView.open(_:)`, so the same route means the
//  same screen in either layout.
//

import Foundation

enum ReaderRoute: Hashable {
    /// A feed item, looked up by its document URI when the detail is built.
    /// Carries only the id so the route stays valid across feed refreshes.
    case item(id: String)
    /// A document opened by URI with no feed item behind it (notifications).
    case document(uri: String)
    /// An author profile, from a feed card's overflow menu.
    case profile(did: String)
}
