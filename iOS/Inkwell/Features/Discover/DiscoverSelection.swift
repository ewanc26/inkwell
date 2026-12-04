//
//  DiscoverSelection.swift
//  Inkwell
//
//  What a Discover search result opens: a publication's detail, or a document
//  read from its author's PDS. Compact width pushes one of these onto the
//  navigation stack; regular width selects it for the split view's detail
//  column. Both go through `DiscoverTab`, so a result opens the same way in
//  either layout.
//

import Foundation

enum DiscoverSelection: Hashable {
    case publication(PublicationResult)
    case document(uri: String)
}
