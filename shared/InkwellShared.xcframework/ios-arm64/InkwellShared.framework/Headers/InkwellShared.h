#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class FacetConverter, InkwellSharedAtUri, InkwellSharedAtUriCompanion, InkwellSharedBasicTheme, InkwellSharedBlobBackedContent, InkwellSharedBlobRef, InkwellSharedBlockLossLabels, InkwellSharedBlueskyEmbedTypes, InkwellSharedByteSlice, InkwellSharedCachedFeedItem, InkwellSharedCachedFeedItemCompanion, InkwellSharedCachedOfflineRecord, InkwellSharedCachedOfflineRecordCompanion, InkwellSharedCdnUrls, InkwellSharedCollectionNsids, InkwellSharedColorValue, InkwellSharedColumnAlignment, InkwellSharedConstellationBacklink, InkwellSharedConstellationPagination, InkwellSharedConstellationResponse, InkwellSharedConstellationSourcePaths, InkwellSharedContentFilterDecisionHide, InkwellSharedContentFilterDecisionShow, InkwellSharedContentFilterDecisionWarn, InkwellSharedContentFilterEngine, InkwellSharedContentFormatDetector, InkwellSharedContentFormatDispatcher, InkwellSharedDidResolution, InkwellSharedDocumentLinkScanner, InkwellSharedDocumentMetadata, InkwellSharedDocumentMetadataBskyPostRef, InkwellSharedDocumentMetadataCompanion, InkwellSharedDocumentMetadataContributor, InkwellSharedDocumentMetadataLink, InkwellSharedDocumentPreferences, InkwellSharedDraftContributor, InkwellSharedDraftContributorCompanion, InkwellSharedDraftRecord, InkwellSharedDraftRecordCodec, InkwellSharedDraftRecordCompanion, InkwellSharedDraftRemote, InkwellSharedDraftResponse, InkwellSharedDraftResult<__covariant T>, InkwellSharedDraftResultFailure, InkwellSharedDraftResultSuccess<T>, InkwellSharedDraftSpace, InkwellSharedDraftSync, InkwellSharedDraftSyncAction, InkwellSharedDraftSyncFailure, InkwellSharedDraftSyncStatus, InkwellSharedDraftSyncStatusChoose, InkwellSharedDraftSyncStatusNeedsPermission, InkwellSharedDraftSyncStatusOff, InkwellSharedDraftSyncStatusSynced, InkwellSharedDraftSyncStatusTooLarge, InkwellSharedDraftSyncStatusUnavailable, InkwellSharedDraftSyncStatusUnsupported, InkwellSharedFacetDefinition, InkwellSharedFacetSchema, InkwellSharedFeedCacheIosCompanion, InkwellSharedFeedCacheRetention, InkwellSharedFilterMatch, InkwellSharedFilterMatchKind, InkwellSharedFilterableContent, InkwellSharedHandleUtils, InkwellSharedInkwellOAuthScopes, InkwellSharedInlineMarkdownScanner, InkwellSharedInlineSegment, InkwellSharedInlineSegmentBold, InkwellSharedInlineSegmentCode, InkwellSharedInlineSegmentItalic, InkwellSharedInlineSegmentLink, InkwellSharedInlineSegmentPlain, InkwellSharedInlineSegmentStrike, InkwellSharedJetstreamConfig, InkwellSharedJetstreamEvent, InkwellSharedJetstreamEventCompanion, InkwellSharedJetstreamPayload, InkwellSharedJetstreamPayloadCompanion, InkwellSharedJetstreamRetryPolicy, InkwellSharedJsonMapBridge, InkwellSharedJsonSafety, InkwellSharedKotlinArray<T>, InkwellSharedKotlinEnum<E>, InkwellSharedKotlinEnumCompanion, InkwellSharedKotlinException, InkwellSharedKotlinIllegalStateException, InkwellSharedKotlinIntIterator, InkwellSharedKotlinIntProgression, InkwellSharedKotlinIntProgressionCompanion, InkwellSharedKotlinIntRange, InkwellSharedKotlinIntRangeCompanion, InkwellSharedKotlinNothing, InkwellSharedKotlinPair<__covariant A, __covariant B>, InkwellSharedKotlinRuntimeException, InkwellSharedKotlinThrowable, InkwellSharedKotlinUnit, InkwellSharedKotlinx_serialization_coreSerialKind, InkwellSharedKotlinx_serialization_coreSerializersModule, InkwellSharedKotlinx_serialization_jsonJsonElement, InkwellSharedKotlinx_serialization_jsonJsonElementCompanion, InkwellSharedLeafletContentConverter, InkwellSharedLeafletFacet, InkwellSharedLeafletFacetFeature, InkwellSharedLeafletTypes, InkwellSharedLegacyPalette, InkwellSharedLegalDocuments, InkwellSharedMarkdownBlock, InkwellSharedMarkdownBlockBlockquote, InkwellSharedMarkdownBlockCode, InkwellSharedMarkdownBlockHeading, InkwellSharedMarkdownBlockHorizontalRule, InkwellSharedMarkdownBlockImage, InkwellSharedMarkdownBlockMath, InkwellSharedMarkdownBlockOrderedList, InkwellSharedMarkdownBlockParagraph, InkwellSharedMarkdownBlockTable, InkwellSharedMarkdownBlockTaskList, InkwellSharedMarkdownBlockUnorderedList, InkwellSharedMarkdownListItem, InkwellSharedMarkdownParser, InkwellSharedMarkdownSerializer, InkwellSharedMarkpubContentConverter, InkwellSharedMarkpubTypes, InkwellSharedModerationLabel, InkwellSharedModerationLabelCompanion, InkwellSharedModerationPolicy, InkwellSharedModerationPolicyCompanion, InkwellSharedNotificationContentPolicy, InkwellSharedNotificationPolicy, InkwellSharedNotificationStyleNone, InkwellSharedNotificationStyleSingle, InkwellSharedNotificationStyleSummary, InkwellSharedNotificationTopic, InkwellSharedNumberFormat, InkwellSharedOAuthScopes, InkwellSharedOfflineCacheEntry, InkwellSharedOfflineCacheEntryCompanion, InkwellSharedOfflineCacheKind, InkwellSharedOfflineCacheKindCompanion, InkwellSharedOfflineCachePolicy, InkwellSharedOfflineCachePolicyCompanion, InkwellSharedOfflineContentCacheRetention, InkwellSharedOfflineSyncQueueRetention, InkwellSharedOffprintContentConverter, InkwellSharedOffprintTypes, InkwellSharedPcktContentConverter, InkwellSharedPcktTypes, InkwellSharedPublicationMatcher, InkwellSharedPublicationPreferences, InkwellSharedPublicationTheme, InkwellSharedPushNotificationType, InkwellSharedPushPayload, InkwellSharedPushPlatform, InkwellSharedPushSubscriptionRequest, InkwellSharedRecordListPolicy, InkwellSharedRecordSizePolicy, InkwellSharedReportReasonType, InkwellSharedReportSubjectKind, InkwellSharedReportSubmission, InkwellSharedReportSubmissionCompanion, InkwellSharedRgbColor, InkwellSharedRgbaColor, InkwellSharedSearchBackendUrl, InkwellSharedSearchResultClassifier, InkwellSharedSharedConvertResult, InkwellSharedSharedDocumentRecord, InkwellSharedSharedGraphRecommend, InkwellSharedSharedGraphSubscription, InkwellSharedSharedLeafletComment, InkwellSharedSharedLeafletCommentReplyRef, InkwellSharedSharedPublicationRecord, InkwellSharedSharedReaderTheme, InkwellSharedSharedReaderThemeCompanion, InkwellSharedSharedReaderThemeFontFamily, InkwellSharedSharedWriteResult, InkwellSharedSpacesSupport, InkwellSharedStandardModerationLabel, InkwellSharedStandardSitePermissionSets, InkwellSharedStandardSiteValidation, InkwellSharedStandardSiteValidationDocumentInput, InkwellSharedStandardSiteValidationError, InkwellSharedStringUtils, InkwellSharedStrongRef, InkwellSharedSupportersList, InkwellSharedSyncMutationKind, InkwellSharedSyncMutationKindCompanion, InkwellSharedSyncQueueEntry, InkwellSharedSyncQueueEntryCompanion, InkwellSharedSyncQueueFile, InkwellSharedTipPromptPolicy, InkwellSharedUrlUtils, InkwellSharedUserInputLexicon, InkwellSharedUserLexicon, InkwellSharedUserLexiconRecord, InkwellSharedUserLexiconUtils, InkwellSharedUtf8Offsets, InkwellSharedVerificationFailure, InkwellSharedVerificationFailureDocumentLinkMissing, InkwellSharedVerificationFailureEndpointUnreachable, InkwellSharedVerificationFailureInvalidDocumentURL, InkwellSharedVerificationFailureInvalidPublicationURL, InkwellSharedVerificationFailureMalformedResponse, InkwellSharedVerificationFailureMismatchedURI, InkwellSharedVerificationFailureUnexpected, InkwellSharedVerificationResult, InkwellSharedVerificationResultFailed, InkwellSharedVerificationResultVerified, InkwellSharedVerificationUrls, InkwellSharedWriterDraftCodec, InkwellSharedWriterDraftPolicy, InkwellSharedWriterDraftSchema, InkwellSharedWriterDraftSchemaCompanion, InkwellSharedXrpcEndpoints, RichTextFacet, RichTextFeature;

@protocol InkwellSharedContentFilterDecision, InkwellSharedDraftLocalStore, InkwellSharedDraftSyncPreferences, InkwellSharedDraftTransport, InkwellSharedFeedCache, InkwellSharedJetstreamClient, InkwellSharedKotlinAnnotation, InkwellSharedKotlinClosedRange, InkwellSharedKotlinComparable, InkwellSharedKotlinFunction, InkwellSharedKotlinIterable, InkwellSharedKotlinIterator, InkwellSharedKotlinKAnnotatedElement, InkwellSharedKotlinKClass, InkwellSharedKotlinKClassifier, InkwellSharedKotlinKDeclarationContainer, InkwellSharedKotlinOpenEndRange, InkwellSharedKotlinSuspendFunction2, InkwellSharedKotlinx_coroutines_coreFlow, InkwellSharedKotlinx_coroutines_coreFlowCollector, InkwellSharedKotlinx_serialization_coreCompositeDecoder, InkwellSharedKotlinx_serialization_coreCompositeEncoder, InkwellSharedKotlinx_serialization_coreDecoder, InkwellSharedKotlinx_serialization_coreDeserializationStrategy, InkwellSharedKotlinx_serialization_coreEncoder, InkwellSharedKotlinx_serialization_coreKSerializer, InkwellSharedKotlinx_serialization_coreSerialDescriptor, InkwellSharedKotlinx_serialization_coreSerializationStrategy, InkwellSharedKotlinx_serialization_coreSerializersModuleCollector, InkwellSharedNotificationStyle, InkwellSharedOfflineContentCache, InkwellSharedOfflineSyncQueue;

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface InkwellSharedBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface InkwellSharedBase (InkwellSharedBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface InkwellSharedMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface InkwellSharedMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorInkwellSharedKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface InkwellSharedNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface InkwellSharedByte : InkwellSharedNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface InkwellSharedUByte : InkwellSharedNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface InkwellSharedShort : InkwellSharedNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface InkwellSharedUShort : InkwellSharedNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface InkwellSharedInt : InkwellSharedNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface InkwellSharedUInt : InkwellSharedNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface InkwellSharedLong : InkwellSharedNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface InkwellSharedULong : InkwellSharedNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface InkwellSharedFloat : InkwellSharedNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface InkwellSharedDouble : InkwellSharedNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface InkwellSharedBoolean : InkwellSharedNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end


/**
 * Parsed AT-URI: did + collection + recordKey extracted from the
 * standard `at://did/collection/rkey` format.
 *
 * Mirrors the iOS `ATURI` struct in `StandardSiteTypes.swift` and the
 * Android `AtUri` data class in `Models.kt` — identical parse semantics.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AtUri")))
@interface InkwellSharedAtUri : InkwellSharedBase
- (instancetype)initWithDid:(NSString *)did collection:(NSString *)collection recordKey:(NSString *)recordKey __attribute__((swift_name("init(did:collection:recordKey:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedAtUriCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedAtUri *)doCopyDid:(NSString *)did collection:(NSString *)collection recordKey:(NSString *)recordKey __attribute__((swift_name("doCopy(did:collection:recordKey:)")));

/**
 * Parsed AT-URI: did + collection + recordKey extracted from the
 * standard `at://did/collection/rkey` format.
 *
 * Mirrors the iOS `ATURI` struct in `StandardSiteTypes.swift` and the
 * Android `AtUri` data class in `Models.kt` — identical parse semantics.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Parsed AT-URI: did + collection + recordKey extracted from the
 * standard `at://did/collection/rkey` format.
 *
 * Mirrors the iOS `ATURI` struct in `StandardSiteTypes.swift` and the
 * Android `AtUri` data class in `Models.kt` — identical parse semantics.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Parsed AT-URI: did + collection + recordKey extracted from the
 * standard `at://did/collection/rkey` format.
 *
 * Mirrors the iOS `ATURI` struct in `StandardSiteTypes.swift` and the
 * Android `AtUri` data class in `Models.kt` — identical parse semantics.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *collection __attribute__((swift_name("collection")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) NSString *recordKey __attribute__((swift_name("recordKey")));

/** Reassembles the canonical AT-URI string. */
@property (readonly) NSString *uri __attribute__((swift_name("uri")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AtUri.Companion")))
@interface InkwellSharedAtUriCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedAtUriCompanion *shared __attribute__((swift_name("shared")));

/** Parses at:// URIs. Returns null for malformed input. */
- (InkwellSharedAtUri * _Nullable)parseUri:(NSString *)uri __attribute__((swift_name("parse(uri:)")));
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConstellationBacklink")))
@interface InkwellSharedConstellationBacklink : InkwellSharedBase
- (instancetype)initWithDid:(NSString *)did collection:(NSString *)collection rkey:(NSString *)rkey __attribute__((swift_name("init(did:collection:rkey:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedConstellationBacklink *)doCopyDid:(NSString *)did collection:(NSString *)collection rkey:(NSString *)rkey __attribute__((swift_name("doCopy(did:collection:rkey:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *collection __attribute__((swift_name("collection")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) NSString *recordURI __attribute__((swift_name("recordURI")));
@property (readonly) NSString *rkey __attribute__((swift_name("rkey")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConstellationPagination")))
@interface InkwellSharedConstellationPagination : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)constellationPagination __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedConstellationPagination *shared __attribute__((swift_name("shared")));

/**
 * Deduplicates backlinks by (did, rkey) since a single record could
 * appear in multiple source paths.
 */
- (NSArray<InkwellSharedConstellationBacklink *> *)deduplicateBacklinks:(NSArray<InkwellSharedConstellationBacklink *> *)backlinks __attribute__((swift_name("deduplicate(backlinks:)")));

/**
 * Generic cursor-based pagination over a backlink source.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)paginateBacklinksFetchPage:(id<InkwellSharedKotlinSuspendFunction2>)fetchPage maxCount:(int32_t)maxCount completionHandler:(void (^)(NSArray<InkwellSharedConstellationBacklink *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("paginateBacklinks(fetchPage:maxCount:completionHandler:)")));

/**
 * Total recommend count for a document, across the whole network.
 *
 * Requests a single record first: if there's no next cursor the whole
 * result set fit in that page, so its size is the count. Otherwise
 * falls back to full pagination.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)recommendCountFetchPage:(id<InkwellSharedKotlinSuspendFunction2>)fetchPage completionHandler:(void (^)(InkwellSharedInt * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("recommendCount(fetchPage:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConstellationResponse")))
@interface InkwellSharedConstellationResponse : InkwellSharedBase
- (instancetype)initWithRecords:(NSArray<InkwellSharedConstellationBacklink *> *)records cursor:(NSString * _Nullable)cursor __attribute__((swift_name("init(records:cursor:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedConstellationResponse *)doCopyRecords:(NSArray<InkwellSharedConstellationBacklink *> *)records cursor:(NSString * _Nullable)cursor __attribute__((swift_name("doCopy(records:cursor:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable cursor __attribute__((swift_name("cursor")));
@property (readonly) NSArray<InkwellSharedConstellationBacklink *> *records __attribute__((swift_name("records")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConstellationSourcePaths")))
@interface InkwellSharedConstellationSourcePaths : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)constellationSourcePaths __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedConstellationSourcePaths *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *EMBED_EXTERNAL_URI __attribute__((swift_name("EMBED_EXTERNAL_URI")));
@property (readonly) NSString *MENTION_FACET_LINK __attribute__((swift_name("MENTION_FACET_LINK")));
@end


/**
 * Blob-backed ("spilled") content representations for the formats that define one.
 *
 * AT Protocol keeps individual records small — Inkwell preflights every document
 * record against [uk.ewancroft.inkwell.shared.validation.RecordSizePolicy]. When an
 * authored document would not fit inline, the two formats that define an upstream
 * escape hatch move their payload into a PDS blob and reference it from the record:
 *
 * - Markpub: `content.text.textBlob` replaces `content.text.markdown`;
 * - Leaflet: `content.blobPages` replaces the inline `content.pages` array.
 *
 * pckt and Offprint define no such field. Inventing a private one would produce
 * records no other client could read, so those formats surface a Writer error
 * instead.
 *
 * This object owns only the shapes and the policy. Uploading the blob and writing
 * the record stay on the platform side, which owns the XRPC client.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BlobBackedContent")))
@interface InkwellSharedBlobBackedContent : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Blob-backed ("spilled") content representations for the formats that define one.
 *
 * AT Protocol keeps individual records small — Inkwell preflights every document
 * record against [uk.ewancroft.inkwell.shared.validation.RecordSizePolicy]. When an
 * authored document would not fit inline, the two formats that define an upstream
 * escape hatch move their payload into a PDS blob and reference it from the record:
 *
 * - Markpub: `content.text.textBlob` replaces `content.text.markdown`;
 * - Leaflet: `content.blobPages` replaces the inline `content.pages` array.
 *
 * pckt and Offprint define no such field. Inventing a private one would produce
 * records no other client could read, so those formats surface a Writer error
 * instead.
 *
 * This object owns only the shapes and the policy. Uploading the blob and writing
 * the record stay on the platform side, which owns the XRPC client.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)blobBackedContent __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedBlobBackedContent *shared __attribute__((swift_name("shared")));

/** MIME type for [format]'s backing blob, or null when the format defines none. */
- (NSString * _Nullable)blobMimeTypeFormat:(NSString *)format __attribute__((swift_name("blobMimeType(format:)")));

/** True when [content] already references its payload through a blob. */
- (BOOL)isBlobBackedContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("isBlobBacked(content:)")));

/** Leaflet content whose pages live in `blobPages` instead of the inline `pages` array. */
- (NSDictionary<NSString *, id> *)leafletBlobContentBlobPages:(NSDictionary<NSString *, id> *)blobPages __attribute__((swift_name("leafletBlobContent(blobPages:)")));

/** Leaflet content rebuilt inline from pages that were resolved out of `blobPages`. */
- (NSDictionary<NSString *, id> *)leafletInlineContentPages:(NSArray<id> *)pages __attribute__((swift_name("leafletInlineContent(pages:)")));

/** The `pages` array that goes into a Leaflet document's backing blob. */
- (NSArray<id> *)leafletPagesContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("leafletPages(content:)")));

/** Markpub content whose markdown lives in `text.textBlob` instead of `text.markdown`. */
- (NSDictionary<NSString *, id> *)markpubBlobContentTextBlob:(NSDictionary<NSString *, id> *)textBlob __attribute__((swift_name("markpubBlobContent(textBlob:)")));

/** Markpub content rebuilt inline from markdown that was resolved out of `text.textBlob`. */
- (NSDictionary<NSString *, id> *)markpubInlineContentMarkdown:(NSString *)markdown __attribute__((swift_name("markpubInlineContent(markdown:)")));

/** Formats with an upstream-defined blob-backed representation. */
- (BOOL)supportsBlobBackingFormat:(NSString *)format __attribute__((swift_name("supportsBlobBacking(format:)")));

/**
 * Truncates `textContent` to a UTF-8 byte budget without splitting a character
 * or a surrogate pair. Returns [text] unchanged when it already fits.
 */
- (NSString *)truncateTextContentText:(NSString *)text maxBytes:(int32_t)maxBytes __attribute__((swift_name("truncateTextContent(text:maxBytes:)")));

/** Writer-facing explanation for a format that cannot represent the document within limits. */
- (NSString *)unsupportedFormatMessageFormat:(NSString *)format encodedBytes:(int32_t)encodedBytes limitBytes:(int32_t)limitBytes __attribute__((swift_name("unsupportedFormatMessage(format:encodedBytes:limitBytes:)")));

/** MIME type of the blob holding a spilled Leaflet document's `pages` array. */
@property (readonly) NSString *LEAFLET_BLOB_MIME __attribute__((swift_name("LEAFLET_BLOB_MIME")));

/** MIME type of the blob holding a spilled Markpub document's markdown source. */
@property (readonly) NSString *MARKPUB_BLOB_MIME __attribute__((swift_name("MARKPUB_BLOB_MIME")));

/**
 * UTF-8 byte budget for the record's portable `textContent` once content has
 * spilled to a blob. `textContent` is a search/indexing aid, so a truncated
 * copy stays useful while guaranteeing it cannot push the record back over
 * the record-size limit on its own.
 */
@property (readonly) int32_t MAX_SPILLED_TEXT_CONTENT_BYTES __attribute__((swift_name("MAX_SPILLED_TEXT_CONTENT_BYTES")));
@end


/**
 * Shared loss label maps per content format.
 *
 * Maps block type strings that can't be represented as markdown to
 * human-readable labels shown to the user. Centralises the labels
 * currently duplicated across iOS ContentProvider.swift and Android
 * PcktOffprintConverter.kt / MarkdownConverter.kt.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BlockLossLabels")))
@interface InkwellSharedBlockLossLabels : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared loss label maps per content format.
 *
 * Maps block type strings that can't be represented as markdown to
 * human-readable labels shown to the user. Centralises the labels
 * currently duplicated across iOS ContentProvider.swift and Android
 * PcktOffprintConverter.kt / MarkdownConverter.kt.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)blockLossLabels __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedBlockLossLabels *shared __attribute__((swift_name("shared")));
@property (readonly) NSDictionary<NSString *, NSString *> *leaflet __attribute__((swift_name("leaflet")));
@property (readonly) NSDictionary<NSString *, NSString *> *offprint __attribute__((swift_name("offprint")));
@property (readonly) NSDictionary<NSString *, NSString *> *pckt __attribute__((swift_name("pckt")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BlueskyEmbedTypes")))
@interface InkwellSharedBlueskyEmbedTypes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)blueskyEmbedTypes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedBlueskyEmbedTypes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *EXTERNAL __attribute__((swift_name("EXTERNAL")));
@property (readonly) NSString *EXTERNAL_VIEW __attribute__((swift_name("EXTERNAL_VIEW")));
@property (readonly) NSString *IMAGES __attribute__((swift_name("IMAGES")));

/**
 * The `#view` variants, as served by `app.bsky.feed.getPosts`. Views
 * never use the bare record IDs, so decoders must match these — matching
 * the bare IDs silently drops (iOS) or hard-fails (Android) every embed.
 */
@property (readonly) NSString *IMAGES_VIEW __attribute__((swift_name("IMAGES_VIEW")));
@property (readonly) NSString *RECORD __attribute__((swift_name("RECORD")));
@property (readonly) NSString *RECORD_VIEW __attribute__((swift_name("RECORD_VIEW")));
@property (readonly) NSString *RECORD_WITH_MEDIA __attribute__((swift_name("RECORD_WITH_MEDIA")));
@property (readonly) NSString *RECORD_WITH_MEDIA_VIEW __attribute__((swift_name("RECORD_WITH_MEDIA_VIEW")));
@property (readonly) NSString *VIDEO __attribute__((swift_name("VIDEO")));
@property (readonly) NSString *VIDEO_VIEW __attribute__((swift_name("VIDEO_VIEW")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CdnUrls")))
@interface InkwellSharedCdnUrls : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)cdnUrls __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedCdnUrls *shared __attribute__((swift_name("shared")));
- (NSString *)bskyThumbnailDid:(NSString *)did link:(NSString *)link __attribute__((swift_name("bskyThumbnail(did:link:)")));
@end


/**
 * Shared content format type detection.
 *
 * Maps AT Protocol record `$type` strings to known content formats.
 * Both platforms use these constants to dispatch rendering.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFormatDetector")))
@interface InkwellSharedContentFormatDetector : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared content format type detection.
 *
 * Maps AT Protocol record `$type` strings to known content formats.
 * Both platforms use these constants to dispatch rendering.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)contentFormatDetector __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedContentFormatDetector *shared __attribute__((swift_name("shared")));

/**
 * Returns true if [type] is a recognised content format.
 */
- (BOOL)isKnownType:(NSString * _Nullable)type __attribute__((swift_name("isKnown(type:)")));

/**
 * Returns true if [type] is a pckt or Offprint format
 * (both use the same block-array converter).
 */
- (BOOL)isPcktOrOffprintType:(NSString * _Nullable)type __attribute__((swift_name("isPcktOrOffprint(type:)")));

/**
 * All known content format type strings.
 */
@property (readonly) NSArray<NSString *> *ALL __attribute__((swift_name("ALL")));
@property (readonly) NSString *LEAFLET __attribute__((swift_name("LEAFLET")));
@property (readonly) NSString *MARKPUB __attribute__((swift_name("MARKPUB")));
@property (readonly) NSString *OFFPRINT __attribute__((swift_name("OFFPRINT")));
@property (readonly) NSString *PCKT __attribute__((swift_name("PCKT")));
@end


/**
 * Dispatches content conversion to the correct format-specific converter.
 *
 * This is the main entry point for shared content conversion. Both platforms
 * call these functions instead of maintaining their own conversion logic.
 *
 * Mirrors iOS `ProviderRegistry` and Android `MarkdownConverter.convert`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFormatDispatcher")))
@interface InkwellSharedContentFormatDispatcher : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Dispatches content conversion to the correct format-specific converter.
 *
 * This is the main entry point for shared content conversion. Both platforms
 * call these functions instead of maintaining their own conversion logic.
 *
 * Mirrors iOS `ProviderRegistry` and Android `MarkdownConverter.convert`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)contentFormatDispatcher __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedContentFormatDispatcher *shared __attribute__((swift_name("shared")));

/**
 * Returns the content type string for a format name.
 */
- (NSString * _Nullable)contentTypeForFormatFormat:(NSString *)format __attribute__((swift_name("contentTypeForFormat(format:)")));

/**
 * Returns the format name for a content type string.
 */
- (NSString * _Nullable)formatForContentTypeType:(NSString * _Nullable)type __attribute__((swift_name("formatForContentType(type:)")));

/**
 * Converts markdown text to a format-specific content map.
 *
 * @param markdown The markdown source text.
 * @param format The format identifier ("Leaflet", "Markpub", "pckt", "Offprint").
 * @param uploadedBlobs Map of CID → blob JSON for image round-tripping.
 * @return A [SharedWriteResult] with the content map and any lost content.
 */
- (InkwellSharedSharedWriteResult *)fromMarkdownMarkdown:(NSString *)markdown format:(NSString *)format uploadedBlobs:(NSDictionary<NSString *, NSDictionary<NSString *, id> *> *)uploadedBlobs __attribute__((swift_name("fromMarkdown(markdown:format:uploadedBlobs:)")));

/**
 * Returns true if the given content type is a pckt or Offprint format.
 */
- (BOOL)isPcktOrOffprintType:(NSString * _Nullable)type __attribute__((swift_name("isPcktOrOffprint(type:)")));

/**
 * Converts a content map to markdown, detecting the format from `$type`.
 *
 * @param content The content map with a `$type` field.
 * @param authorDid The author's DID, used for CDN image URL resolution.
 * @return A [SharedConvertResult] with the markdown blocks and any lost content.
 */
- (InkwellSharedSharedConvertResult *)toMarkdownContent:(NSDictionary<NSString *, id> *)content authorDid:(NSString *)authorDid __attribute__((swift_name("toMarkdown(content:authorDid:)")));

/**
 * Converts a content map to a raw markdown string.
 *
 * @param content The content map with a `$type` field.
 * @param authorDid The author's DID, used for CDN image URL resolution.
 * @return The markdown string, or empty if conversion fails.
 */
- (NSString *)toMarkdownStringContent:(NSDictionary<NSString *, id> *)content authorDid:(NSString *)authorDid __attribute__((swift_name("toMarkdownString(content:authorDid:)")));
@end


/**
 * Converts between generic Map-based content representations (used by shared
 * converters) and kotlinx.serialization JsonObjects (used by Android).
 *
 * This bridge lets the shared KMP converters remain JSON-library-agnostic
 * while the Android platform layer keeps its existing kotlinx.serialization
 * contract.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JsonMapBridge")))
@interface InkwellSharedJsonMapBridge : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts between generic Map-based content representations (used by shared
 * converters) and kotlinx.serialization JsonObjects (used by Android).
 *
 * This bridge lets the shared KMP converters remain JSON-library-agnostic
 * while the Android platform layer keeps its existing kotlinx.serialization
 * contract.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)jsonMapBridge __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedJsonMapBridge *shared __attribute__((swift_name("shared")));

/**
 * Recursively converts a [JsonArray] to a list of generic values.
 */
- (NSArray<id> *)arrayToListArray:(NSArray<InkwellSharedKotlinx_serialization_jsonJsonElement *> *)array __attribute__((swift_name("arrayToList(array:)")));

/**
 * Recursively converts a [JsonObject] to a [Map].
 */
- (NSDictionary<NSString *, id> *)jsonToMapObj:(NSDictionary<NSString *, InkwellSharedKotlinx_serialization_jsonJsonElement *> *)obj __attribute__((swift_name("jsonToMap(obj:)")));

/**
 * Recursively converts a list of generic values to a [JsonArray].
 */
- (NSArray<InkwellSharedKotlinx_serialization_jsonJsonElement *> *)listToJsonList:(NSArray<id> *)list __attribute__((swift_name("listToJson(list:)")));

/**
 * Recursively converts a [Map] tree to a [JsonObject].
 */
- (NSDictionary<NSString *, InkwellSharedKotlinx_serialization_jsonJsonElement *> *)mapToJsonMap:(NSDictionary<NSString *, id> *)map __attribute__((swift_name("mapToJson(map:)")));
@end


/**
 * Converts between Leaflet content (`pub.leaflet.content`) and markdown blocks.
 *
 * Leaflet documents are a list of pages; we read and write a single
 * `linearDocument` page whose blocks map closely to markdown. Inline
 * formatting uses Leaflet's richtext facets.
 *
 * Mirrors iOS `LeafletProvider` and Android `MarkdownConverter.leafletBlockToJson`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LeafletContentConverter")))
@interface InkwellSharedLeafletContentConverter : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts between Leaflet content (`pub.leaflet.content`) and markdown blocks.
 *
 * Leaflet documents are a list of pages; we read and write a single
 * `linearDocument` page whose blocks map closely to markdown. Inline
 * formatting uses Leaflet's richtext facets.
 *
 * Mirrors iOS `LeafletProvider` and Android `MarkdownConverter.leafletBlockToJson`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)leafletContentConverter __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedLeafletContentConverter *shared __attribute__((swift_name("shared")));

/**
 * Converts markdown text to a Leaflet content map.
 *
 * @param markdown The markdown source text.
 * @param uploadedBlobs Map of CID → blob JSON for image round-tripping.
 */
- (InkwellSharedSharedWriteResult *)fromMarkdownMarkdown:(NSString *)markdown uploadedBlobs:(NSDictionary<NSString *, NSDictionary<NSString *, id> *> *)uploadedBlobs __attribute__((swift_name("fromMarkdown(markdown:uploadedBlobs:)")));

/**
 * Converts a Leaflet content map to a [SharedConvertResult].
 *
 * The content map is expected to have the shape:
 * ```
 * { "$type": "pub.leaflet.content", "pages": [ { "blocks": [ ... ] } ] }
 * ```
 *
 * Each block is a map with a `$type` key and format-specific fields.
 */
- (InkwellSharedSharedConvertResult *)toMarkdownContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("toMarkdown(content:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LeafletTypes")))
@interface InkwellSharedLeafletTypes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)leafletTypes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedLeafletTypes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *BLOCKS_BLOCKQUOTE __attribute__((swift_name("BLOCKS_BLOCKQUOTE")));
@property (readonly) NSString *BLOCKS_BSKY_POST __attribute__((swift_name("BLOCKS_BSKY_POST")));
@property (readonly) NSString *BLOCKS_BUTTON __attribute__((swift_name("BLOCKS_BUTTON")));
@property (readonly) NSString *BLOCKS_CHECKLIST __attribute__((swift_name("BLOCKS_CHECKLIST")));
@property (readonly) NSString *BLOCKS_CODE __attribute__((swift_name("BLOCKS_CODE")));
@property (readonly) NSString *BLOCKS_DIVIDER __attribute__((swift_name("BLOCKS_DIVIDER")));
@property (readonly) NSString *BLOCKS_HEADER __attribute__((swift_name("BLOCKS_HEADER")));
@property (readonly) NSString *BLOCKS_HORIZONTAL_RULE __attribute__((swift_name("BLOCKS_HORIZONTAL_RULE")));
@property (readonly) NSString *BLOCKS_IFRAME __attribute__((swift_name("BLOCKS_IFRAME")));
@property (readonly) NSString *BLOCKS_IMAGE __attribute__((swift_name("BLOCKS_IMAGE")));
@property (readonly) NSString *BLOCKS_IMAGE_GALLERY __attribute__((swift_name("BLOCKS_IMAGE_GALLERY")));
@property (readonly) NSString *BLOCKS_MATH __attribute__((swift_name("BLOCKS_MATH")));
@property (readonly) NSString *BLOCKS_ORDERED_LIST __attribute__((swift_name("BLOCKS_ORDERED_LIST")));
@property (readonly) NSString *BLOCKS_PAGE __attribute__((swift_name("BLOCKS_PAGE")));
@property (readonly) NSString *BLOCKS_PARAGRAPH __attribute__((swift_name("BLOCKS_PARAGRAPH")));
@property (readonly) NSString *BLOCKS_POLL __attribute__((swift_name("BLOCKS_POLL")));
@property (readonly) NSString *BLOCKS_POSTS_LIST __attribute__((swift_name("BLOCKS_POSTS_LIST")));
@property (readonly) NSString *BLOCKS_SIGNUP __attribute__((swift_name("BLOCKS_SIGNUP")));
@property (readonly) NSString *BLOCKS_STANDARD_SITE_POST __attribute__((swift_name("BLOCKS_STANDARD_SITE_POST")));
@property (readonly) NSString *BLOCKS_TABLE __attribute__((swift_name("BLOCKS_TABLE")));
@property (readonly) NSString *BLOCKS_TEXT __attribute__((swift_name("BLOCKS_TEXT")));
@property (readonly) NSString *BLOCKS_UNORDERED_LIST __attribute__((swift_name("BLOCKS_UNORDERED_LIST")));
@property (readonly) NSString *BLOCKS_WEBSITE __attribute__((swift_name("BLOCKS_WEBSITE")));
@property (readonly) NSString *CONTENT __attribute__((swift_name("CONTENT")));
@property (readonly) NSString *LIST_ITEM_ORDERED __attribute__((swift_name("LIST_ITEM_ORDERED")));
@property (readonly) NSString *LIST_ITEM_UNORDERED __attribute__((swift_name("LIST_ITEM_UNORDERED")));
@property (readonly) NSString *PAGES_LINEAR_DOCUMENT __attribute__((swift_name("PAGES_LINEAR_DOCUMENT")));
@end


/**
 * Converts between Markpub content (`at.markpub.markdown`) and markdown blocks.
 *
 * Markpub stores GFM markdown directly, so conversion is near-identity:
 * read the inline `text.markdown` and write it straight back. Nothing is
 * ever lost.
 *
 * Mirrors iOS `MarkpubProvider` and Android `MarkdownConverter.buildMarkpubContent`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkpubContentConverter")))
@interface InkwellSharedMarkpubContentConverter : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts between Markpub content (`at.markpub.markdown`) and markdown blocks.
 *
 * Markpub stores GFM markdown directly, so conversion is near-identity:
 * read the inline `text.markdown` and write it straight back. Nothing is
 * ever lost.
 *
 * Mirrors iOS `MarkpubProvider` and Android `MarkdownConverter.buildMarkpubContent`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)markpubContentConverter __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedMarkpubContentConverter *shared __attribute__((swift_name("shared")));

/**
 * Converts markdown text to a Markpub content map.
 *
 * @param markdown The markdown source text.
 */
- (InkwellSharedSharedWriteResult *)fromMarkdownMarkdown:(NSString *)markdown __attribute__((swift_name("fromMarkdown(markdown:)")));

/**
 * Converts a Markpub content map to a [SharedConvertResult].
 *
 * The content map is expected to have the shape:
 * ```
 * { "$type": "at.markpub.markdown", "text": { "$type": "at.markpub.text", "markdown": "..." } }
 * ```
 */
- (InkwellSharedSharedConvertResult *)toMarkdownContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("toMarkdown(content:)")));

/**
 * Extracts the raw markdown string from a Markpub content map.
 * Use this when you need the markdown text directly without block parsing.
 */
- (NSString *)toRawMarkdownContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("toRawMarkdown(content:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkpubTypes")))
@interface InkwellSharedMarkpubTypes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)markpubTypes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedMarkpubTypes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *CONTENT __attribute__((swift_name("CONTENT")));
@property (readonly) NSString *TEXT __attribute__((swift_name("TEXT")));
@end


/**
 * Converts between Offprint content (`app.offprint.content`) and markdown blocks.
 *
 * Offprint stores an `items` array of blocks. Blocks map closely to markdown;
 * inline formatting uses Offprint's richtext facets. Headings are capped at
 * level 3. Math blocks are supported natively. Blockquotes wrap inner text
 * in a `content` array. Lists use `children` arrays.
 *
 * Mirrors iOS `OffprintProvider` and Android `MarkdownConverter.offprintBlockToJson`
 * / `PcktOffprintConverter`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OffprintContentConverter")))
@interface InkwellSharedOffprintContentConverter : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts between Offprint content (`app.offprint.content`) and markdown blocks.
 *
 * Offprint stores an `items` array of blocks. Blocks map closely to markdown;
 * inline formatting uses Offprint's richtext facets. Headings are capped at
 * level 3. Math blocks are supported natively. Blockquotes wrap inner text
 * in a `content` array. Lists use `children` arrays.
 *
 * Mirrors iOS `OffprintProvider` and Android `MarkdownConverter.offprintBlockToJson`
 * / `PcktOffprintConverter`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)offprintContentConverter __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOffprintContentConverter *shared __attribute__((swift_name("shared")));

/**
 * Converts markdown text to an Offprint content map.
 *
 * @param markdown The markdown source text.
 * @param uploadedBlobs Map of CID → blob JSON for image round-tripping.
 */
- (InkwellSharedSharedWriteResult *)fromMarkdownMarkdown:(NSString *)markdown uploadedBlobs:(NSDictionary<NSString *, NSDictionary<NSString *, id> *> *)uploadedBlobs __attribute__((swift_name("fromMarkdown(markdown:uploadedBlobs:)")));

/**
 * Converts an Offprint content map to a [SharedConvertResult].
 *
 * The content map is expected to have the shape:
 * ```
 * { "$type": "app.offprint.content", "items": [ ... ] }
 * ```
 */
- (InkwellSharedSharedConvertResult *)toMarkdownContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("toMarkdown(content:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OffprintTypes")))
@interface InkwellSharedOffprintTypes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)offprintTypes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOffprintTypes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *BLOCK_BLOCKQUOTE __attribute__((swift_name("BLOCK_BLOCKQUOTE")));
@property (readonly) NSString *BLOCK_BLUESKY_POST __attribute__((swift_name("BLOCK_BLUESKY_POST")));
@property (readonly) NSString *BLOCK_BULLET_LIST __attribute__((swift_name("BLOCK_BULLET_LIST")));
@property (readonly) NSString *BLOCK_BUTTON __attribute__((swift_name("BLOCK_BUTTON")));
@property (readonly) NSString *BLOCK_CALLOUT __attribute__((swift_name("BLOCK_CALLOUT")));
@property (readonly) NSString *BLOCK_CODE_BLOCK __attribute__((swift_name("BLOCK_CODE_BLOCK")));
@property (readonly) NSString *BLOCK_HEADING __attribute__((swift_name("BLOCK_HEADING")));
@property (readonly) NSString *BLOCK_HORIZONTAL_RULE __attribute__((swift_name("BLOCK_HORIZONTAL_RULE")));
@property (readonly) NSString *BLOCK_IMAGE __attribute__((swift_name("BLOCK_IMAGE")));
@property (readonly) NSString *BLOCK_IMAGE_CAROUSEL __attribute__((swift_name("BLOCK_IMAGE_CAROUSEL")));
@property (readonly) NSString *BLOCK_IMAGE_DIFF __attribute__((swift_name("BLOCK_IMAGE_DIFF")));
@property (readonly) NSString *BLOCK_IMAGE_GRID __attribute__((swift_name("BLOCK_IMAGE_GRID")));
@property (readonly) NSString *BLOCK_MATH_BLOCK __attribute__((swift_name("BLOCK_MATH_BLOCK")));
@property (readonly) NSString *BLOCK_PREFIX __attribute__((swift_name("BLOCK_PREFIX")));
@property (readonly) NSString *BLOCK_TASK_LIST __attribute__((swift_name("BLOCK_TASK_LIST")));
@property (readonly) NSString *BLOCK_TEXT __attribute__((swift_name("BLOCK_TEXT")));
@property (readonly) NSString *BLOCK_WEB_BOOKMARK __attribute__((swift_name("BLOCK_WEB_BOOKMARK")));
@property (readonly) NSString *BLOCK_WEB_EMBED __attribute__((swift_name("BLOCK_WEB_EMBED")));
@property (readonly) NSString *CONTENT __attribute__((swift_name("CONTENT")));
@end


/**
 * Converts between pckt content (`blog.pckt.content`) and markdown blocks.
 *
 * Pckt stores an `items` array of blocks. Blocks map closely to markdown;
 * inline formatting uses pckt's richtext facets. Blockquotes wrap inner
 * text in a `content` array containing a text block. Lists use `content`
 * arrays with nested sub-lists.
 *
 * Mirrors iOS `PcktProvider` and Android `MarkdownConverter.pcktBlockToJson`
 * / `PcktOffprintConverter`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PcktContentConverter")))
@interface InkwellSharedPcktContentConverter : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts between pckt content (`blog.pckt.content`) and markdown blocks.
 *
 * Pckt stores an `items` array of blocks. Blocks map closely to markdown;
 * inline formatting uses pckt's richtext facets. Blockquotes wrap inner
 * text in a `content` array containing a text block. Lists use `content`
 * arrays with nested sub-lists.
 *
 * Mirrors iOS `PcktProvider` and Android `MarkdownConverter.pcktBlockToJson`
 * / `PcktOffprintConverter`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)pcktContentConverter __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedPcktContentConverter *shared __attribute__((swift_name("shared")));

/**
 * Converts markdown text to a pckt content map.
 *
 * @param markdown The markdown source text.
 * @param uploadedBlobs Map of CID → blob JSON for image round-tripping.
 */
- (InkwellSharedSharedWriteResult *)fromMarkdownMarkdown:(NSString *)markdown uploadedBlobs:(NSDictionary<NSString *, NSDictionary<NSString *, id> *> *)uploadedBlobs __attribute__((swift_name("fromMarkdown(markdown:uploadedBlobs:)")));

/**
 * Converts a pckt content map to a [SharedConvertResult].
 *
 * The content map is expected to have the shape:
 * ```
 * { "$type": "blog.pckt.content", "items": [ ... ] }
 * ```
 */
- (InkwellSharedSharedConvertResult *)toMarkdownContent:(NSDictionary<NSString *, id> *)content __attribute__((swift_name("toMarkdown(content:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PcktTypes")))
@interface InkwellSharedPcktTypes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)pcktTypes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedPcktTypes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *BLOCK_BLOCKQUOTE __attribute__((swift_name("BLOCK_BLOCKQUOTE")));
@property (readonly) NSString *BLOCK_BLUESKY_EMBED __attribute__((swift_name("BLOCK_BLUESKY_EMBED")));
@property (readonly) NSString *BLOCK_BULLET_LIST __attribute__((swift_name("BLOCK_BULLET_LIST")));
@property (readonly) NSString *BLOCK_CODE_BLOCK __attribute__((swift_name("BLOCK_CODE_BLOCK")));
@property (readonly) NSString *BLOCK_GALLERY __attribute__((swift_name("BLOCK_GALLERY")));
@property (readonly) NSString *BLOCK_HARD_BREAK __attribute__((swift_name("BLOCK_HARD_BREAK")));
@property (readonly) NSString *BLOCK_HEADING __attribute__((swift_name("BLOCK_HEADING")));
@property (readonly) NSString *BLOCK_HORIZONTAL_RULE __attribute__((swift_name("BLOCK_HORIZONTAL_RULE")));
@property (readonly) NSString *BLOCK_IFRAME __attribute__((swift_name("BLOCK_IFRAME")));
@property (readonly) NSString *BLOCK_IMAGE __attribute__((swift_name("BLOCK_IMAGE")));
@property (readonly) NSString *BLOCK_LIST_ITEM __attribute__((swift_name("BLOCK_LIST_ITEM")));
@property (readonly) NSString *BLOCK_MATH_BLOCK __attribute__((swift_name("BLOCK_MATH_BLOCK")));
@property (readonly) NSString *BLOCK_MENTION __attribute__((swift_name("BLOCK_MENTION")));
@property (readonly) NSString *BLOCK_NOTE_EMBED __attribute__((swift_name("BLOCK_NOTE_EMBED")));
@property (readonly) NSString *BLOCK_PREFIX __attribute__((swift_name("BLOCK_PREFIX")));
@property (readonly) NSString *BLOCK_TABLE __attribute__((swift_name("BLOCK_TABLE")));
@property (readonly) NSString *BLOCK_TASK_LIST __attribute__((swift_name("BLOCK_TASK_LIST")));
@property (readonly) NSString *BLOCK_TEXT __attribute__((swift_name("BLOCK_TEXT")));
@property (readonly) NSString *BLOCK_WEBSITE __attribute__((swift_name("BLOCK_WEBSITE")));
@property (readonly) NSString *CONTENT __attribute__((swift_name("CONTENT")));
@end


/**
 * Shared publication/document matching logic.
 *
 * Determines whether a document belongs to a publication by comparing
 * the document's site against the publication's AT-URI and URL.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PublicationMatcher")))
@interface InkwellSharedPublicationMatcher : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared publication/document matching logic.
 *
 * Determines whether a document belongs to a publication by comparing
 * the document's site against the publication's AT-URI and URL.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)publicationMatcher __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedPublicationMatcher *shared __attribute__((swift_name("shared")));

/**
 * Returns true if [documentSite] belongs to the publication identified by
 * [publicationUri] and [publicationUrl].
 *
 * Matches on:
 * - Exact AT-URI equality: `documentSite == publicationUri`
 * - Normalized URL equality: handles case differences and trailing slashes
 * - Subpath prefix: `documentSite` starts with `publicationUrl/`
 */
- (BOOL)documentBelongsToPublicationDocumentSite:(NSString *)documentSite publicationUri:(NSString *)publicationUri publicationUrl:(NSString * _Nullable)publicationUrl __attribute__((swift_name("documentBelongsToPublication(documentSite:publicationUri:publicationUrl:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SearchBackendUrl")))
@interface InkwellSharedSearchBackendUrl : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)searchBackendUrl __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSearchBackendUrl *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *BASE __attribute__((swift_name("BASE")));

/** Returns keyword-indexed documents/articles. */
@property (readonly) NSString *KEYWORD_MODE __attribute__((swift_name("KEYWORD_MODE")));
@property (readonly) NSString *PUBLIC_APPVIEW __attribute__((swift_name("PUBLIC_APPVIEW")));
@end


/**
 * Shared classification and URL construction for search/discovery results.
 *
 * Both platforms use the same logic to determine whether a search result
 * is a publication or a Standard.site document, and to construct the
 * canonical web URL for navigation.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SearchResultClassifier")))
@interface InkwellSharedSearchResultClassifier : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared classification and URL construction for search/discovery results.
 *
 * Both platforms use the same logic to determine whether a search result
 * is a publication or a Standard.site document, and to construct the
 * canonical web URL for navigation.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)searchResultClassifier __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSearchResultClassifier *shared __attribute__((swift_name("shared")));

/**
 * Returns true if [type] indicates a publication record.
 */
- (BOOL)isPublicationType:(NSString *)type __attribute__((swift_name("isPublication(type:)")));

/**
 * Returns true if [uri] is a `site.standard.document` record.
 */
- (BOOL)isStandardSiteDocumentUri:(NSString *)uri __attribute__((swift_name("isStandardSiteDocument(uri:)")));

/**
 * Constructs the canonical web URL for a search result.
 *
 * Returns null if [basePath] is null or empty.
 *
 * - Publications link to the origin directly.
 * - Documents with a [path] link to `origin + path`.
 * - Leaflet documents without a path fall back to `origin + rkey`.
 */
- (NSString * _Nullable)webURLBasePath:(NSString * _Nullable)basePath path:(NSString * _Nullable)path rkey:(NSString * _Nullable)rkey platform:(NSString * _Nullable)platform isPublication:(BOOL)isPublication __attribute__((swift_name("webURL(basePath:path:rkey:platform:isPublication:)")));
@property (readonly) NSString *LEAFLET_PLATFORM __attribute__((swift_name("LEAFLET_PLATFORM")));
@property (readonly) NSString *PUBLICATION_TYPE __attribute__((swift_name("PUBLICATION_TYPE")));
@property (readonly) NSString *SITE_STANDARD_DOCUMENT __attribute__((swift_name("SITE_STANDARD_DOCUMENT")));
@end


/**
 * Result of converting stored content to markdown.
 *
 * Mirrors iOS `ConvertResult` and Android `ConvertResult` in PcktOffprintConverter.kt.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedConvertResult")))
@interface InkwellSharedSharedConvertResult : InkwellSharedBase
- (instancetype)initWithBlocks:(NSArray<InkwellSharedMarkdownBlock *> *)blocks lost:(NSSet<NSString *> *)lost __attribute__((swift_name("init(blocks:lost:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedConvertResult *)doCopyBlocks:(NSArray<InkwellSharedMarkdownBlock *> *)blocks lost:(NSSet<NSString *> *)lost __attribute__((swift_name("doCopy(blocks:lost:)")));

/**
 * Result of converting stored content to markdown.
 *
 * Mirrors iOS `ConvertResult` and Android `ConvertResult` in PcktOffprintConverter.kt.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Result of converting stored content to markdown.
 *
 * Mirrors iOS `ConvertResult` and Android `ConvertResult` in PcktOffprintConverter.kt.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Result of converting stored content to markdown.
 *
 * Mirrors iOS `ConvertResult` and Android `ConvertResult` in PcktOffprintConverter.kt.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedMarkdownBlock *> *blocks __attribute__((swift_name("blocks")));
@property (readonly) NSSet<NSString *> *lost __attribute__((swift_name("lost")));
@end


/**
 * Result of converting markdown to format-specific content.
 *
 * Uses generic maps to represent JSON-like structures that both platforms
 * can consume: Android uses kotlinx.serialization `JsonObject`, iOS can
 * bridge from `[String: Any]` dictionaries.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedWriteResult")))
@interface InkwellSharedSharedWriteResult : InkwellSharedBase
- (instancetype)initWithContent:(NSDictionary<NSString *, id> *)content lost:(NSSet<NSString *> *)lost __attribute__((swift_name("init(content:lost:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedWriteResult *)doCopyContent:(NSDictionary<NSString *, id> *)content lost:(NSSet<NSString *> *)lost __attribute__((swift_name("doCopy(content:lost:)")));

/**
 * Result of converting markdown to format-specific content.
 *
 * Uses generic maps to represent JSON-like structures that both platforms
 * can consume: Android uses kotlinx.serialization `JsonObject`, iOS can
 * bridge from `[String: Any]` dictionaries.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Result of converting markdown to format-specific content.
 *
 * Uses generic maps to represent JSON-like structures that both platforms
 * can consume: Android uses kotlinx.serialization `JsonObject`, iOS can
 * bridge from `[String: Any]` dictionaries.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Result of converting markdown to format-specific content.
 *
 * Uses generic maps to represent JSON-like structures that both platforms
 * can consume: Android uses kotlinx.serialization `JsonObject`, iOS can
 * bridge from `[String: Any]` dictionaries.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSDictionary<NSString *, id> *content __attribute__((swift_name("content")));
@property (readonly) NSSet<NSString *> *lost __attribute__((swift_name("lost")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftContributor")))
@interface InkwellSharedDraftContributor : InkwellSharedBase
- (instancetype)initWithDid:(NSString *)did role:(NSString * _Nullable)role displayName:(NSString * _Nullable)displayName __attribute__((swift_name("init(did:role:displayName:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedDraftContributorCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedDraftContributor *)doCopyDid:(NSString *)did role:(NSString * _Nullable)role displayName:(NSString * _Nullable)displayName __attribute__((swift_name("doCopy(did:role:displayName:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) NSString * _Nullable displayName __attribute__((swift_name("displayName")));
@property (readonly) NSString * _Nullable role __attribute__((swift_name("role")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftContributor.Companion")))
@interface InkwellSharedDraftContributorCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftContributorCompanion *shared __attribute__((swift_name("shared")));
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** The device's own copy of the Writer draft, one per account. */
__attribute__((swift_name("DraftLocalStore")))
@protocol InkwellSharedDraftLocalStore
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearAccountDid:(NSString *)accountDid completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(accountDid:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadAccountDid:(NSString *)accountDid completionHandler:(void (^)(InkwellSharedWriterDraftSchema * _Nullable_result, NSError * _Nullable))completionHandler __attribute__((swift_name("load(accountDid:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)saveDraft:(InkwellSharedWriterDraftSchema *)draft completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("save(draft:completionHandler:)")));
@end


/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftRecord")))
@interface InkwellSharedDraftRecord : InkwellSharedBase
- (instancetype)initWithMarkdown:(NSString *)markdown savedAt:(NSString *)savedAt title:(NSString * _Nullable)title description:(NSString * _Nullable)description path:(NSString * _Nullable)path format:(NSString * _Nullable)format publication:(NSString * _Nullable)publication editingDocument:(NSString * _Nullable)editingDocument editingDocumentRevision:(NSString * _Nullable)editingDocumentRevision tags:(NSArray<NSString *> * _Nullable)tags contributors:(NSArray<InkwellSharedDraftContributor *> * _Nullable)contributors bskyPost:(NSString * _Nullable)bskyPost selfLabels:(NSArray<NSString *> * _Nullable)selfLabels type:(NSString *)type __attribute__((swift_name("init(markdown:savedAt:title:description:path:format:publication:editingDocument:editingDocumentRevision:tags:contributors:bskyPost:selfLabels:type:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedDraftRecordCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedDraftRecord *)doCopyMarkdown:(NSString *)markdown savedAt:(NSString *)savedAt title:(NSString * _Nullable)title description:(NSString * _Nullable)description path:(NSString * _Nullable)path format:(NSString * _Nullable)format publication:(NSString * _Nullable)publication editingDocument:(NSString * _Nullable)editingDocument editingDocumentRevision:(NSString * _Nullable)editingDocumentRevision tags:(NSArray<NSString *> * _Nullable)tags contributors:(NSArray<InkwellSharedDraftContributor *> * _Nullable)contributors bskyPost:(NSString * _Nullable)bskyPost selfLabels:(NSArray<NSString *> * _Nullable)selfLabels type:(NSString *)type __attribute__((swift_name("doCopy(markdown:savedAt:title:description:path:format:publication:editingDocument:editingDocumentRevision:tags:contributors:bskyPost:selfLabels:type:)")));

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable bskyPost __attribute__((swift_name("bskyPost")));
@property (readonly) NSArray<InkwellSharedDraftContributor *> * _Nullable contributors __attribute__((swift_name("contributors")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSString * _Nullable editingDocument __attribute__((swift_name("editingDocument")));
@property (readonly) NSString * _Nullable editingDocumentRevision __attribute__((swift_name("editingDocumentRevision")));
@property (readonly) NSString * _Nullable format __attribute__((swift_name("format")));
@property (readonly) NSString *markdown __attribute__((swift_name("markdown")));
@property (readonly) NSString * _Nullable path __attribute__((swift_name("path")));
@property (readonly) NSString * _Nullable publication __attribute__((swift_name("publication")));
@property (readonly) NSString *savedAt __attribute__((swift_name("savedAt")));
@property (readonly) NSArray<NSString *> * _Nullable selfLabels __attribute__((swift_name("selfLabels")));
@property (readonly) NSArray<NSString *> * _Nullable tags __attribute__((swift_name("tags")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="$type")
*/
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftRecord.Companion")))
@interface InkwellSharedDraftRecordCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftRecordCompanion *shared __attribute__((swift_name("shared")));

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftRecordCodec")))
@interface InkwellSharedDraftRecordCodec : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)draftRecordCodec __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftRecordCodec *shared __attribute__((swift_name("shared")));

/** Decodes [raw], or returns null when it is not a draft record. */
- (InkwellSharedDraftRecord * _Nullable)decodeRaw:(NSString *)raw __attribute__((swift_name("decode(raw:)")));

/** The record as JSON, or null when it is too large to be written. */
- (NSString * _Nullable)encodeRecord:(InkwellSharedDraftRecord *)record __attribute__((swift_name("encode(record:)")));
- (InkwellSharedDraftRecord *)fromDraftDraft:(InkwellSharedWriterDraftSchema *)draft __attribute__((swift_name("fromDraft(draft:)")));

/**
 * The draft [record] describes, owned by [accountDid]. [local] is this
 * device's copy of the same draft, if any: its images, which the record
 * does not carry, are kept.
 */
- (InkwellSharedWriterDraftSchema *)toDraftRecord:(InkwellSharedDraftRecord *)record accountDid:(NSString *)accountDid local:(InkwellSharedWriterDraftSchema * _Nullable)local __attribute__((swift_name("toDraft(record:accountDid:local:)")));

/**
 * A PDS takes at most 1,000,000 bytes in a write request. This leaves room
 * for the rest of the request around the record.
 */
@property (readonly) int32_t MAX_RECORD_BYTES __attribute__((swift_name("MAX_RECORD_BYTES")));
@end


/**
 * The synced draft of one account: reading, writing and deleting the record in
 * its drafts space. Only the account's own repo is touched, so no space
 * credential is involved.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftRemote")))
@interface InkwellSharedDraftRemote : InkwellSharedBase
- (instancetype)initWithTransport:(id<InkwellSharedDraftTransport>)transport accountDid:(NSString *)accountDid __attribute__((swift_name("init(transport:accountDid:)"))) __attribute__((objc_designated_initializer));

/** Removes the stored draft. Succeeds when there was nothing to remove.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)deleteWithCompletionHandler:(void (^)(InkwellSharedDraftResult<InkwellSharedKotlinUnit *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("delete(completionHandler:)")));

/** The stored draft, or null when there is none (or no space yet).
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)fetchWithCompletionHandler:(void (^)(InkwellSharedDraftResult<InkwellSharedDraftRecord *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("fetch(completionHandler:)")));

/** Writes the draft, creating the space the first time.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)pushRecord:(InkwellSharedDraftRecord *)record completionHandler:(void (^)(InkwellSharedDraftResult<InkwellSharedKotlinUnit *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("push(record:completionHandler:)")));
@end


/** One XRPC answer, success or not. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftResponse")))
@interface InkwellSharedDraftResponse : InkwellSharedBase
- (instancetype)initWithStatus:(int32_t)status body:(NSString *)body __attribute__((swift_name("init(status:body:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDraftResponse *)doCopyStatus:(int32_t)status body:(NSString *)body __attribute__((swift_name("doCopy(status:body:)")));

/** One XRPC answer, success or not. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** One XRPC answer, success or not. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** One XRPC answer, success or not. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *body __attribute__((swift_name("body")));
@property (readonly) int32_t status __attribute__((swift_name("status")));
@end

__attribute__((swift_name("DraftResult")))
@interface InkwellSharedDraftResult<__covariant T> : InkwellSharedBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftResultFailure")))
@interface InkwellSharedDraftResultFailure : InkwellSharedDraftResult<InkwellSharedKotlinNothing *>
- (instancetype)initWithReason:(InkwellSharedDraftSyncFailure *)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDraftResultFailure *)doCopyReason:(InkwellSharedDraftSyncFailure *)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedDraftSyncFailure *reason __attribute__((swift_name("reason")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftResultSuccess")))
@interface InkwellSharedDraftResultSuccess<T> : InkwellSharedDraftResult<T>
- (instancetype)initWithValue:(T _Nullable)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDraftResultSuccess<T> *)doCopyValue:(T _Nullable)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) T _Nullable value __attribute__((swift_name("value")));
@end


/** Where synced drafts live. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSpace")))
@interface InkwellSharedDraftSpace : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Where synced drafts live. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)draftSpace __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSpace *shared __attribute__((swift_name("shared")));

/** The space reference for [accountDid]'s own drafts. */
- (NSString *)referenceAccountDid:(NSString *)accountDid __attribute__((swift_name("reference(accountDid:)")));
@property (readonly) NSString *COLLECTION __attribute__((swift_name("COLLECTION")));
@property (readonly) NSString *KEY __attribute__((swift_name("KEY")));

/** The Writer keeps one draft per account, so every device uses this key. */
@property (readonly) NSString *RECORD_KEY __attribute__((swift_name("RECORD_KEY")));
@property (readonly) NSString *TYPE __attribute__((swift_name("TYPE")));
@end


/** The rules of draft sync. Pure: the platforms make the requests. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSync")))
@interface InkwellSharedDraftSync : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** The rules of draft sync. Pure: the platforms make the requests. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)draftSync __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSync *shared __attribute__((swift_name("shared")));

/**
 * Image CIDs [markdown] refers to that this device did not upload. Images are
 * not synced, so a draft from another device may point at ones that do not
 * exist here; publishing it would leave them broken.
 */
- (NSSet<NSString *> *)missingImagesMarkdown:(NSString *)markdown knownBlobKeys:(id)knownBlobKeys __attribute__((swift_name("missingImages(markdown:knownBlobKeys:)")));

/**
 * @param local this device's draft, if it has one
 * @param remote the draft in the space, if there is one
 * @param lastSynced the `savedAt` both sides had when they last agreed, or
 *   null if this draft has never been synced from this device
 *
 * A deletion only wins over a side that has not changed since; otherwise
 * the changed draft is kept.
 */
- (InkwellSharedDraftSyncAction *)planLocal:(InkwellSharedWriterDraftSchema * _Nullable)local remote:(InkwellSharedDraftRecord * _Nullable)remote lastSynced:(NSString * _Nullable)lastSynced __attribute__((swift_name("plan(local:remote:lastSynced:)")));

/**
 * A PDS with Spaces asks for authentication. One without it does not know
 * the method.
 */
- (InkwellSharedSpacesSupport *)supportProbeStatus:(int32_t)probeStatus __attribute__((swift_name("support(probeStatus:)")));

/** Asked without credentials to find out whether a PDS has Spaces. */
@property (readonly) NSString *PROBE_METHOD __attribute__((swift_name("PROBE_METHOD")));

/** A synced draft that has not been typed into for this long is uploaded. */
@property (readonly) int64_t UPLOAD_DELAY_MS __attribute__((swift_name("UPLOAD_DELAY_MS")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol InkwellSharedKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface InkwellSharedKotlinEnum<E> : InkwellSharedBase <InkwellSharedKotlinComparable>
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
@end


/** What to do with one draft so the device and the space agree. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncAction")))
@interface InkwellSharedDraftSyncAction : InkwellSharedKotlinEnum<InkwellSharedDraftSyncAction *>
+ (instancetype)alloc __attribute__((unavailable));

/** What to do with one draft so the device and the space agree. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedDraftSyncAction *none __attribute__((swift_name("none")));
@property (class, readonly) InkwellSharedDraftSyncAction *upload __attribute__((swift_name("upload")));
@property (class, readonly) InkwellSharedDraftSyncAction *download __attribute__((swift_name("download")));
@property (class, readonly) InkwellSharedDraftSyncAction *deleteLocal __attribute__((swift_name("deleteLocal")));
@property (class, readonly) InkwellSharedDraftSyncAction *deleteRemote __attribute__((swift_name("deleteRemote")));
@property (class, readonly) InkwellSharedDraftSyncAction *conflict __attribute__((swift_name("conflict")));
+ (InkwellSharedKotlinArray<InkwellSharedDraftSyncAction *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedDraftSyncAction *> *entries __attribute__((swift_name("entries")));
@end


/**
 * Keeps one account's local draft and its synced draft in step, following
 * [DraftSync.plan]. It never replaces a draft the writer has not chosen to
 * replace. Calls must not overlap: each platform runs them one at a time.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncEngine")))
@interface InkwellSharedDraftSyncEngine : InkwellSharedBase
- (instancetype)initWithStore:(id<InkwellSharedDraftLocalStore>)store preferences:(id<InkwellSharedDraftSyncPreferences>)preferences remote:(InkwellSharedDraftRemote *(^)(NSString *))remote __attribute__((swift_name("init(store:preferences:remote:)"))) __attribute__((objc_designated_initializer));

/** Turns sync off. Drafts already on the PDS stay there.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)disableAccountDid:(NSString *)accountDid completionHandler:(void (^)(InkwellSharedDraftSyncStatus * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("disable(accountDid:completionHandler:)")));

/** Turns sync on after the permission was granted, and syncs.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)enableAccountDid:(NSString *)accountDid completionHandler:(void (^)(InkwellSharedDraftSyncStatus * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("enable(accountDid:completionHandler:)")));

/** The writer kept this device's draft: it replaces the synced one.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)keepLocalAccountDid:(NSString *)accountDid completionHandler:(void (^)(InkwellSharedDraftSyncStatus * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("keepLocal(accountDid:completionHandler:)")));

/** The writer took [remote]. Returns the draft for the editor to show.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)keepRemoteAccountDid:(NSString *)accountDid remote:(InkwellSharedDraftRecord *)remote completionHandler:(void (^)(InkwellSharedWriterDraftSchema * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("keepRemote(accountDid:remote:completionHandler:)")));

/**
 * Brings both sides into step. With [allowDownload], a newer synced draft
 * replaces an unchanged local one, which is right before an editor shows
 * anything; otherwise it is offered as a choice.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)syncAccountDid:(NSString *)accountDid allowDownload:(BOOL)allowDownload completionHandler:(void (^)(InkwellSharedDraftSyncStatus * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("sync(accountDid:allowDownload:completionHandler:)")));
@end


/** Why a request for the synced draft did not work. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncFailure")))
@interface InkwellSharedDraftSyncFailure : InkwellSharedKotlinEnum<InkwellSharedDraftSyncFailure *>
+ (instancetype)alloc __attribute__((unavailable));

/** Why a request for the synced draft did not work. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedDraftSyncFailure *needsPermission __attribute__((swift_name("needsPermission")));
@property (class, readonly) InkwellSharedDraftSyncFailure *unsupported __attribute__((swift_name("unsupported")));
@property (class, readonly) InkwellSharedDraftSyncFailure *tooLarge __attribute__((swift_name("tooLarge")));
@property (class, readonly) InkwellSharedDraftSyncFailure *unavailable __attribute__((swift_name("unavailable")));
+ (InkwellSharedKotlinArray<InkwellSharedDraftSyncFailure *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedDraftSyncFailure *> *entries __attribute__((swift_name("entries")));
@end


/** Per-account draft sync choices. Not secret. */
__attribute__((swift_name("DraftSyncPreferences")))
@protocol InkwellSharedDraftSyncPreferences
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)isEnabledAccountDid:(NSString *)accountDid completionHandler:(void (^)(InkwellSharedBoolean * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("isEnabled(accountDid:completionHandler:)")));

/** The `savedAt` of the draft both sides last agreed on.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)lastSyncedAccountDid:(NSString *)accountDid completionHandler:(void (^)(NSString * _Nullable_result, NSError * _Nullable))completionHandler __attribute__((swift_name("lastSynced(accountDid:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)setEnabledAccountDid:(NSString *)accountDid enabled:(BOOL)enabled completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("setEnabled(accountDid:enabled:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)setLastSyncedAccountDid:(NSString *)accountDid savedAt:(NSString * _Nullable)savedAt completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("setLastSynced(accountDid:savedAt:completionHandler:)")));
@end


/** Where draft sync stands after a step. */
__attribute__((swift_name("DraftSyncStatus")))
@interface InkwellSharedDraftSyncStatus : InkwellSharedBase
@end


/** The other copy changed; the writer chooses which to keep. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.Choose")))
@interface InkwellSharedDraftSyncStatusChoose : InkwellSharedDraftSyncStatus
- (instancetype)initWithRemote:(InkwellSharedDraftRecord *)remote __attribute__((swift_name("init(remote:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDraftSyncStatusChoose *)doCopyRemote:(InkwellSharedDraftRecord *)remote __attribute__((swift_name("doCopy(remote:)")));

/** The other copy changed; the writer chooses which to keep. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** The other copy changed; the writer chooses which to keep. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** The other copy changed; the writer chooses which to keep. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedDraftRecord *remote __attribute__((swift_name("remote")));
@end


/** Sign in again to grant the draft space permission. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.NeedsPermission")))
@interface InkwellSharedDraftSyncStatusNeedsPermission : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));

/** Sign in again to grant the draft space permission. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)needsPermission __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusNeedsPermission *shared __attribute__((swift_name("shared")));

/** Sign in again to grant the draft space permission. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Sign in again to grant the draft space permission. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Sign in again to grant the draft space permission. */
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.Off")))
@interface InkwellSharedDraftSyncStatusOff : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)off __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusOff *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.Synced")))
@interface InkwellSharedDraftSyncStatusSynced : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)synced __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusSynced *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.TooLarge")))
@interface InkwellSharedDraftSyncStatusTooLarge : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)tooLarge __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusTooLarge *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/** Offline or the PDS failed. The next sync tries again. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.Unavailable")))
@interface InkwellSharedDraftSyncStatusUnavailable : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));

/** Offline or the PDS failed. The next sync tries again. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unavailable __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusUnavailable *shared __attribute__((swift_name("shared")));

/** Offline or the PDS failed. The next sync tries again. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Offline or the PDS failed. The next sync tries again. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Offline or the PDS failed. The next sync tries again. */
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DraftSyncStatus.Unsupported")))
@interface InkwellSharedDraftSyncStatusUnsupported : InkwellSharedDraftSyncStatus
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unsupported __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDraftSyncStatusUnsupported *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * The signed-in account's authorised XRPC calls to its own PDS, which each
 * platform makes through its existing OAuth session. A transport failure is
 * thrown; any HTTP answer is returned. Platforms must refuse [post] in testing
 * mode.
 */
__attribute__((swift_name("DraftTransport")))
@protocol InkwellSharedDraftTransport
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)getMethod:(NSString *)method parameters:(NSDictionary<NSString *, NSString *> *)parameters completionHandler:(void (^)(InkwellSharedDraftResponse * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("get(method:parameters:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)postMethod:(NSString *)method body:(NSString *)body completionHandler:(void (^)(InkwellSharedDraftResponse * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("post(method:body:completionHandler:)")));
@end


/** Whether a PDS serves Spaces, judged from an unauthenticated `listSpaces`. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SpacesSupport")))
@interface InkwellSharedSpacesSupport : InkwellSharedKotlinEnum<InkwellSharedSpacesSupport *>
+ (instancetype)alloc __attribute__((unavailable));

/** Whether a PDS serves Spaces, judged from an unauthenticated `listSpaces`. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedSpacesSupport *supported __attribute__((swift_name("supported")));
@property (class, readonly) InkwellSharedSpacesSupport *unsupported __attribute__((swift_name("unsupported")));
@property (class, readonly) InkwellSharedSpacesSupport *unknown __attribute__((swift_name("unknown")));
+ (InkwellSharedKotlinArray<InkwellSharedSpacesSupport *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedSpacesSupport *> *entries __attribute__((swift_name("entries")));
@end


/** JSON encoding for [WriterDraftSchema], shared so both platforms read each other's rules identically. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WriterDraftCodec")))
@interface InkwellSharedWriterDraftCodec : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** JSON encoding for [WriterDraftSchema], shared so both platforms read each other's rules identically. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)writerDraftCodec __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedWriterDraftCodec *shared __attribute__((swift_name("shared")));

/** Decodes [raw], or returns null when it is malformed or from an unknown schema version. */
- (InkwellSharedWriterDraftSchema * _Nullable)decodeRaw:(NSString *)raw __attribute__((swift_name("decode(raw:)")));
- (NSString *)encodeDraft:(InkwellSharedWriterDraftSchema *)draft __attribute__((swift_name("encode(draft:)")));
@end


/** Autosave timing, expiry, and conflict rules shared by both Writers. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WriterDraftPolicy")))
@interface InkwellSharedWriterDraftPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Autosave timing, expiry, and conflict rules shared by both Writers. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)writerDraftPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedWriterDraftPolicy *shared __attribute__((swift_name("shared")));

/**
 * True when [draft] edits [documentUri] but was based on a different
 * revision than the [remoteRevision] now on the PDS — the document changed
 * elsewhere, so loading either version silently would lose the other.
 */
- (BOOL)hasRevisionConflictDraft:(InkwellSharedWriterDraftSchema *)draft documentUri:(NSString *)documentUri remoteRevision:(NSString *)remoteRevision __attribute__((swift_name("hasRevisionConflict(draft:documentUri:remoteRevision:)")));

/**
 * True when [savedAt] is more than [MAX_AGE_MS] before [nowMs].
 *
 * An unparseable timestamp counts as stale: a draft whose age cannot be
 * established is not one to resurrect silently.
 */
- (BOOL)isDraftStaleSavedAt:(NSString *)savedAt nowMs:(int64_t)nowMs __attribute__((swift_name("isDraftStale(savedAt:nowMs:)")));

/** True when the draft carries nothing the user typed or chose, so saving it is pointless. */
- (BOOL)isEmptyDraft:(InkwellSharedWriterDraftSchema *)draft __attribute__((swift_name("isEmpty(draft:)")));

/** True when [draft] may be offered to [accountDid] at [nowMs]. */
- (BOOL)isRestorableDraft:(InkwellSharedWriterDraftSchema *)draft accountDid:(NSString *)accountDid nowMs:(int64_t)nowMs __attribute__((swift_name("isRestorable(draft:accountDid:nowMs:)")));

/** Drafts older than this are discarded rather than offered for recovery. */
@property (readonly) int64_t MAX_AGE_MS __attribute__((swift_name("MAX_AGE_MS")));

/** Autosave waits this long after the last edit before writing. */
@property (readonly) int64_t MAX_DEBOUNCE_MS __attribute__((swift_name("MAX_DEBOUNCE_MS")));
@property (readonly) int32_t SCHEMA_VERSION __attribute__((swift_name("SCHEMA_VERSION")));
@end


/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WriterDraftSchema")))
@interface InkwellSharedWriterDraftSchema : InkwellSharedBase
- (instancetype)initWithAccountDid:(NSString *)accountDid publicationUri:(NSString *)publicationUri editingDocumentUri:(NSString * _Nullable)editingDocumentUri editingDocumentRevision:(NSString * _Nullable)editingDocumentRevision title:(NSString *)title description:(NSString *)description path:(NSString *)path format:(NSString *)format markdown:(NSString *)markdown uploadedBlobKeys:(NSArray<NSString *> *)uploadedBlobKeys metadataTags:(NSArray<NSString *> *)metadataTags metadataContributors:(NSString *)metadataContributors bskyPostRefUri:(NSString * _Nullable)bskyPostRefUri selfLabelValues:(NSArray<NSString *> *)selfLabelValues coverImageJson:(NSString * _Nullable)coverImageJson savedAt:(NSString *)savedAt schemaVersion:(int32_t)schemaVersion __attribute__((swift_name("init(accountDid:publicationUri:editingDocumentUri:editingDocumentRevision:title:description:path:format:markdown:uploadedBlobKeys:metadataTags:metadataContributors:bskyPostRefUri:selfLabelValues:coverImageJson:savedAt:schemaVersion:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedWriterDraftSchemaCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedWriterDraftSchema *)doCopyAccountDid:(NSString *)accountDid publicationUri:(NSString *)publicationUri editingDocumentUri:(NSString * _Nullable)editingDocumentUri editingDocumentRevision:(NSString * _Nullable)editingDocumentRevision title:(NSString *)title description:(NSString *)description path:(NSString *)path format:(NSString *)format markdown:(NSString *)markdown uploadedBlobKeys:(NSArray<NSString *> *)uploadedBlobKeys metadataTags:(NSArray<NSString *> *)metadataTags metadataContributors:(NSString *)metadataContributors bskyPostRefUri:(NSString * _Nullable)bskyPostRefUri selfLabelValues:(NSArray<NSString *> *)selfLabelValues coverImageJson:(NSString * _Nullable)coverImageJson savedAt:(NSString *)savedAt schemaVersion:(int32_t)schemaVersion __attribute__((swift_name("doCopy(accountDid:publicationUri:editingDocumentUri:editingDocumentRevision:title:description:path:format:markdown:uploadedBlobKeys:metadataTags:metadataContributors:bskyPostRefUri:selfLabelValues:coverImageJson:savedAt:schemaVersion:)")));

/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** The signed-in DID the draft belongs to; a draft never restores into another account. */
@property (readonly) NSString *accountDid __attribute__((swift_name("accountDid")));
@property (readonly) NSString * _Nullable bskyPostRefUri __attribute__((swift_name("bskyPostRefUri")));

/** Cover image blob ref as JSON, or null. Not in schema v1's original field list; optional so older files decode. */
@property (readonly) NSString * _Nullable coverImageJson __attribute__((swift_name("coverImageJson")));
@property (readonly) NSString *description_ __attribute__((swift_name("description_")));

/** CID of [editingDocumentUri] when it was loaded, used to detect remote edits since. */
@property (readonly) NSString * _Nullable editingDocumentRevision __attribute__((swift_name("editingDocumentRevision")));

/** The document being edited, or null for a new document. */
@property (readonly) NSString * _Nullable editingDocumentUri __attribute__((swift_name("editingDocumentUri")));
@property (readonly) NSString *format __attribute__((swift_name("format")));
@property (readonly) NSString *markdown __attribute__((swift_name("markdown")));

/** JSON array of `{did, role?, displayName?}` objects. */
@property (readonly) NSString *metadataContributors __attribute__((swift_name("metadataContributors")));
@property (readonly) NSArray<NSString *> *metadataTags __attribute__((swift_name("metadataTags")));
@property (readonly) NSString *path __attribute__((swift_name("path")));

/** The selected publication's AT-URI, or empty when none was selected. */
@property (readonly) NSString *publicationUri __attribute__((swift_name("publicationUri")));

/** ISO-8601 instant the draft was written. */
@property (readonly) NSString *savedAt __attribute__((swift_name("savedAt")));
@property (readonly) int32_t schemaVersion __attribute__((swift_name("schemaVersion")));
@property (readonly) NSArray<NSString *> *selfLabelValues __attribute__((swift_name("selfLabelValues")));
@property (readonly) NSString *title __attribute__((swift_name("title")));

/** Blob CIDs inserted into [markdown] as images. */
@property (readonly) NSArray<NSString *> *uploadedBlobKeys __attribute__((swift_name("uploadedBlobKeys")));
@end


/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WriterDraftSchema.Companion")))
@interface InkwellSharedWriterDraftSchemaCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedWriterDraftSchemaCompanion *shared __attribute__((swift_name("shared")));

/**
 * A Writer draft as autosaved to local, app-private storage on either platform.
 *
 * This is the one on-disk shape: Android writes it to DataStore and iOS to a
 * file-protected JSON file, both through [WriterDraftCodec], so a draft's
 * meaning cannot drift between platforms. It never leaves the device and
 * holds no credentials — only what the user has typed and the non-secret
 * identifiers needed to put it back in context.
 *
 * Everything is a plain string or list so it bridges to Swift without
 * generics. [metadataContributors] is a JSON array string for the same
 * reason; [coverImageJson] is the blob ref exactly as the PDS returned it.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
@interface FacetConverter : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)facetConverter __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) FacetConverter *shared __attribute__((swift_name("shared")));
- (NSString *)facetsToMarkdownPlaintext:(NSString *)plaintext facets:(NSArray<RichTextFacet *> * _Nullable)facets boldType:(NSString *)boldType italicType:(NSString *)italicType codeType:(NSString *)codeType strikeType:(NSString *)strikeType linkType:(NSString *)linkType lossy:(NSDictionary<NSString *, NSString *> *)lossy lost:(InkwellSharedMutableSet<NSString *> * _Nullable)lost __attribute__((swift_name("facetsToMarkdown(plaintext:facets:boldType:italicType:codeType:strikeType:linkType:lossy:lost:)")));
- (InkwellSharedKotlinPair<NSString *, NSArray<RichTextFacet *> *> *)markdownToFacetsMarkdown:(NSString *)markdown boldType:(NSString *)boldType italicType:(NSString *)italicType codeType:(NSString *)codeType strikeType:(NSString *)strikeType linkType:(NSString *)linkType __attribute__((swift_name("markdownToFacets(markdown:boldType:italicType:codeType:strikeType:linkType:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FacetDefinition")))
@interface InkwellSharedFacetDefinition : InkwellSharedBase
- (instancetype)initWithFacet:(NSString *)facet byteSlice:(NSString *)byteSlice bold:(NSString *)bold italic:(NSString *)italic code:(NSString *)code strike:(NSString *)strike link:(NSString *)link lossy:(NSDictionary<NSString *, NSString *> *)lossy __attribute__((swift_name("init(facet:byteSlice:bold:italic:code:strike:link:lossy:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedFacetDefinition *)doCopyFacet:(NSString *)facet byteSlice:(NSString *)byteSlice bold:(NSString *)bold italic:(NSString *)italic code:(NSString *)code strike:(NSString *)strike link:(NSString *)link lossy:(NSDictionary<NSString *, NSString *> *)lossy __attribute__((swift_name("doCopy(facet:byteSlice:bold:italic:code:strike:link:lossy:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *bold __attribute__((swift_name("bold")));
@property (readonly) NSString *byteSlice __attribute__((swift_name("byteSlice")));
@property (readonly) NSString *code __attribute__((swift_name("code")));
@property (readonly) NSString *facet __attribute__((swift_name("facet")));
@property (readonly) NSString *italic __attribute__((swift_name("italic")));
@property (readonly) NSString *link __attribute__((swift_name("link")));
@property (readonly) NSDictionary<NSString *, NSString *> *lossy __attribute__((swift_name("lossy")));
@property (readonly) NSString *strike __attribute__((swift_name("strike")));
@end


/**
 * Maps each content format's facet `$type` strings to the markdown marks
 * Inkwell supports, plus human-readable labels for features that can't be
 * represented in markdown.
 *
 * Mirrors iOS `FacetSchema` in ContentProvider.swift and the hard-coded
 * NSID strings duplicated across Android's MarkdownConverter.kt,
 * PcktOffprintConverter.kt, and LeafletBlockRenderer.kt.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FacetSchema")))
@interface InkwellSharedFacetSchema : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Maps each content format's facet `$type` strings to the markdown marks
 * Inkwell supports, plus human-readable labels for features that can't be
 * represented in markdown.
 *
 * Mirrors iOS `FacetSchema` in ContentProvider.swift and the hard-coded
 * NSID strings duplicated across Android's MarkdownConverter.kt,
 * PcktOffprintConverter.kt, and LeafletBlockRenderer.kt.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)facetSchema __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedFacetSchema *shared __attribute__((swift_name("shared")));
@property (readonly) InkwellSharedFacetDefinition *leaflet __attribute__((swift_name("leaflet")));
@property (readonly) InkwellSharedFacetDefinition *offprint __attribute__((swift_name("offprint")));
@property (readonly) InkwellSharedFacetDefinition *pckt __attribute__((swift_name("pckt")));
@end

__attribute__((objc_subclassing_restricted))
@interface RichTextFacet : InkwellSharedBase
- (instancetype)initWithByteStart:(int32_t)byteStart byteEnd:(int32_t)byteEnd features:(NSArray<RichTextFeature *> *)features __attribute__((swift_name("init(byteStart:byteEnd:features:)"))) __attribute__((objc_designated_initializer));
- (RichTextFacet *)doCopyByteStart:(int32_t)byteStart byteEnd:(int32_t)byteEnd features:(NSArray<RichTextFeature *> *)features __attribute__((swift_name("doCopy(byteStart:byteEnd:features:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t byteEnd __attribute__((swift_name("byteEnd")));
@property (readonly) int32_t byteStart __attribute__((swift_name("byteStart")));
@property (readonly) NSArray<RichTextFeature *> *features __attribute__((swift_name("features")));
@end

__attribute__((objc_subclassing_restricted))
@interface RichTextFeature : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type uri:(NSString * _Nullable)uri __attribute__((swift_name("init(type:uri:)"))) __attribute__((objc_designated_initializer));
- (RichTextFeature *)doCopyType:(NSString *)type uri:(NSString * _Nullable)uri __attribute__((swift_name("doCopy(type:uri:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable uri __attribute__((swift_name("uri")));
@end


/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CachedFeedItem")))
@interface InkwellSharedCachedFeedItem : InkwellSharedBase
- (instancetype)initWithUri:(NSString *)uri authorDID:(NSString *)authorDID site:(NSString *)site title:(NSString *)title publishedAt:(NSString *)publishedAt path:(NSString * _Nullable)path description:(NSString * _Nullable)description textContent:(NSString * _Nullable)textContent coverImageUrl:(NSString * _Nullable)coverImageUrl publicationUri:(NSString * _Nullable)publicationUri publicationName:(NSString * _Nullable)publicationName publicationUrl:(NSString * _Nullable)publicationUrl authorDisplayName:(NSString * _Nullable)authorDisplayName authorAvatar:(NSString * _Nullable)authorAvatar moderationLabels:(NSArray<InkwellSharedModerationLabel *> *)moderationLabels cachedAt:(int64_t)cachedAt __attribute__((swift_name("init(uri:authorDID:site:title:publishedAt:path:description:textContent:coverImageUrl:publicationUri:publicationName:publicationUrl:authorDisplayName:authorAvatar:moderationLabels:cachedAt:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedCachedFeedItemCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedCachedFeedItem *)doCopyUri:(NSString *)uri authorDID:(NSString *)authorDID site:(NSString *)site title:(NSString *)title publishedAt:(NSString *)publishedAt path:(NSString * _Nullable)path description:(NSString * _Nullable)description textContent:(NSString * _Nullable)textContent coverImageUrl:(NSString * _Nullable)coverImageUrl publicationUri:(NSString * _Nullable)publicationUri publicationName:(NSString * _Nullable)publicationName publicationUrl:(NSString * _Nullable)publicationUrl authorDisplayName:(NSString * _Nullable)authorDisplayName authorAvatar:(NSString * _Nullable)authorAvatar moderationLabels:(NSArray<InkwellSharedModerationLabel *> *)moderationLabels cachedAt:(int64_t)cachedAt __attribute__((swift_name("doCopy(uri:authorDID:site:title:publishedAt:path:description:textContent:coverImageUrl:publicationUri:publicationName:publicationUrl:authorDisplayName:authorAvatar:moderationLabels:cachedAt:)")));

/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** Snapshot of the author's avatar URL. */
@property (readonly) NSString * _Nullable authorAvatar __attribute__((swift_name("authorAvatar")));

/** DID of the publication / author that owns the document. */
@property (readonly) NSString *authorDID __attribute__((swift_name("authorDID")));

/** Snapshot of the author's display name. */
@property (readonly) NSString * _Nullable authorDisplayName __attribute__((swift_name("authorDisplayName")));

/** Epoch-millis timestamp of when this item was written to cache. */
@property (readonly) int64_t cachedAt __attribute__((swift_name("cachedAt")));
@property (readonly) NSString * _Nullable coverImageUrl __attribute__((swift_name("coverImageUrl")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));

/** Document and publication labels, including a labeler source when known. */
@property (readonly) NSArray<InkwellSharedModerationLabel *> *moderationLabels __attribute__((swift_name("moderationLabels")));
@property (readonly) NSString * _Nullable path __attribute__((swift_name("path")));

/** Human-readable publication name (snapshot). */
@property (readonly) NSString * _Nullable publicationName __attribute__((swift_name("publicationName")));

/** AT URI of the publication record. */
@property (readonly) NSString * _Nullable publicationUri __attribute__((swift_name("publicationUri")));

/** Canonical website URL of the publication (snapshot). */
@property (readonly) NSString * _Nullable publicationUrl __attribute__((swift_name("publicationUrl")));

/** ISO-8601 timestamp of when the document was published. */
@property (readonly) NSString *publishedAt __attribute__((swift_name("publishedAt")));

/** AT URI of the `site.standard.publication` this doc belongs to. */
@property (readonly) NSString *site __attribute__((swift_name("site")));
@property (readonly) NSString * _Nullable textContent __attribute__((swift_name("textContent")));
@property (readonly) NSString *title __attribute__((swift_name("title")));

/** AT URI of the `site.standard.document` record. */
@property (readonly) NSString *uri __attribute__((swift_name("uri")));
@end


/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CachedFeedItem.Companion")))
@interface InkwellSharedCachedFeedItemCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedCachedFeedItemCompanion *shared __attribute__((swift_name("shared")));

/**
 * A feed item persisted in the local cache.
 *
 * This is the serialisation boundary between the shared KMP layer and
 * the platform-specific storage backends.  Both iOS and Android read
 * and write lists of these objects as JSON.
 *
 * Fields are intentionally denormalised — publication name / URL and
 * author display-name / avatar are snapshot copies taken at cache time
 * so the feed can render immediately without a secondary profile or
 * publication lookup.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * Platform-agnostic interface for a local feed-item cache.
 *
 * The cache stores [CachedFeedItem] objects serialized as JSON.  The
 * actual storage backend is platform-specific:
 * - **Android**: writes to the app's internal cache directory as a
 *   JSON file.
 * - **iOS**: writes to the app's caches directory as a JSON file.
 *
 * Both backends are constructed via expect/actual factories that
 * receive the platform directory path at creation time.
 */
__attribute__((swift_name("FeedCache")))
@protocol InkwellSharedFeedCache
@required

/**
 * Discard all cached data.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(completionHandler:)")));

/**
 * Load up to [limit] cached items, most recently cached first.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadLimit:(int32_t)limit completionHandler:(void (^)(NSArray<InkwellSharedCachedFeedItem *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("load(limit:completionHandler:)")));

/**
 * Remove a single item by its AT URI.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeUri:(NSString *)uri completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(uri:completionHandler:)")));

/**
 * Replace the entire cache contents with [items].
 * Previous entries are discarded.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)saveItems:(NSArray<InkwellSharedCachedFeedItem *> *)items completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("save(items:completionHandler:)")));

/**
 * Append or update items in the cache.  Existing items with the
 * same [CachedFeedItem.uri] are replaced; new items are appended.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)upsertItems:(NSArray<InkwellSharedCachedFeedItem *> *)items completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("upsert(items:completionHandler:)")));
@end


/**
 * iOS implementation of [FeedCache] backed by a JSON file.
 *
 * All reads and writes are serialised by a [Mutex] so concurrent
 * coroutine callers never corrupt the file.
 *
 * @param cacheDirPath Absolute path to the caches directory (typically
 *   `NSFileManager.defaultManager.cacheDirectoryPath`).
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FeedCacheIos")))
@interface InkwellSharedFeedCacheIos : InkwellSharedBase <InkwellSharedFeedCache>
- (instancetype)initWithCacheDirPath:(NSString *)cacheDirPath __attribute__((swift_name("init(cacheDirPath:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedFeedCacheIosCompanion *companion __attribute__((swift_name("companion")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadLimit:(int32_t)limit completionHandler:(void (^)(NSArray<InkwellSharedCachedFeedItem *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("load(limit:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeUri:(NSString *)uri completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(uri:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)saveItems:(NSArray<InkwellSharedCachedFeedItem *> *)items completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("save(items:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)upsertItems:(NSArray<InkwellSharedCachedFeedItem *> *)items completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("upsert(items:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FeedCacheIos.Companion")))
@interface InkwellSharedFeedCacheIosCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedFeedCacheIosCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * Shared eviction policy for the persisted reader-feed snapshot.
 *
 * Feed items are document metadata, so they use the same 30-day, 500-entry,
 * 100 MB metadata limits as the full-record cache. Platform backends only
 * perform file I/O; this object keeps their retention behaviour identical.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FeedCacheRetention")))
@interface InkwellSharedFeedCacheRetention : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared eviction policy for the persisted reader-feed snapshot.
 *
 * Feed items are document metadata, so they use the same 30-day, 500-entry,
 * 100 MB metadata limits as the full-record cache. Platform backends only
 * perform file I/O; this object keeps their retention behaviour identical.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)feedCacheRetention __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedFeedCacheRetention *shared __attribute__((swift_name("shared")));
- (NSArray<InkwellSharedCachedFeedItem *> *)retainItems:(id)items nowMillis:(int64_t)nowMillis policy:(InkwellSharedOfflineCachePolicy *)policy __attribute__((swift_name("retain(items:nowMillis:policy:)")));
@end


/**
 * Constants for submitting in-app feedback to userinput.app
 * (https://userinput.app), a federated feedback board built on AT Protocol.
 *
 * Inkwell only ever *creates* `app.userinput.discussion` records in the
 * signed-in user's own repo, pointing at Inkwell's own feedback space
 * (owned by ewancroft.uk) via a strong reference — it doesn't implement
 * the rest of userinput.app's lexicon surface (voting, moderation,
 * replies, etc.), which isn't needed for a "send feedback" flow.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UserInputLexicon")))
@interface InkwellSharedUserInputLexicon : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Constants for submitting in-app feedback to userinput.app
 * (https://userinput.app), a federated feedback board built on AT Protocol.
 *
 * Inkwell only ever *creates* `app.userinput.discussion` records in the
 * signed-in user's own repo, pointing at Inkwell's own feedback space
 * (owned by ewancroft.uk) via a strong reference — it doesn't implement
 * the rest of userinput.app's lexicon surface (voting, moderation,
 * replies, etc.), which isn't needed for a "send feedback" flow.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)userInputLexicon __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedUserInputLexicon *shared __attribute__((swift_name("shared")));

/** `app.userinput.discussion.body` — maximum length in Unicode grapheme clusters. */
@property (readonly) int32_t BODY_MAX_GRAPHEMES __attribute__((swift_name("BODY_MAX_GRAPHEMES")));

/** `app.userinput.discussion.body` — maximum length in UTF-16 code units. */
@property (readonly) int32_t BODY_MAX_LENGTH __attribute__((swift_name("BODY_MAX_LENGTH")));

/** A feedback post, created in the submitting user's own repo. */
@property (readonly) NSString *DISCUSSION __attribute__((swift_name("DISCUSSION")));

/** Inkwell's own feedback space, owned by ewancroft.uk. */
@property (readonly) NSString *INKWELL_SPACE_URI __attribute__((swift_name("INKWELL_SPACE_URI")));

/** Maximum number of tags a discussion may carry. */
@property (readonly) int32_t MAX_TAGS __attribute__((swift_name("MAX_TAGS")));

/** A feedback board/space. Inkwell only reads its own (see [INKWELL_SPACE_URI]). */
@property (readonly) NSString *SPACE __attribute__((swift_name("SPACE")));

/** Tag values defined on Inkwell's feedback space, in display order. */
@property (readonly) NSArray<NSString *> *TAGS __attribute__((swift_name("TAGS")));

/** `app.userinput.discussion.title` — maximum length in Unicode grapheme clusters. */
@property (readonly) int32_t TITLE_MAX_GRAPHEMES __attribute__((swift_name("TITLE_MAX_GRAPHEMES")));

/** `app.userinput.discussion.title` — maximum length in UTF-16 code units. */
@property (readonly) int32_t TITLE_MAX_LENGTH __attribute__((swift_name("TITLE_MAX_LENGTH")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CollectionNsids")))
@interface InkwellSharedCollectionNsids : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)collectionNsids __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedCollectionNsids *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *DOCUMENT __attribute__((swift_name("DOCUMENT")));
@property (readonly) NSString *GRAPH_BLOCK __attribute__((swift_name("GRAPH_BLOCK")));
@property (readonly) NSString *GRAPH_RECOMMEND __attribute__((swift_name("GRAPH_RECOMMEND")));
@property (readonly) NSString *GRAPH_SUBSCRIPTION __attribute__((swift_name("GRAPH_SUBSCRIPTION")));
@property (readonly) NSString *LEAFLET_COMMENT __attribute__((swift_name("LEAFLET_COMMENT")));
@property (readonly) NSString *LEAFLET_POLL_DEFINITION __attribute__((swift_name("LEAFLET_POLL_DEFINITION")));
@property (readonly) NSString *LEAFLET_POLL_VOTE __attribute__((swift_name("LEAFLET_POLL_VOTE")));
@property (readonly) NSString *PUBLICATION __attribute__((swift_name("PUBLICATION")));
@property (readonly) NSString *USER __attribute__((swift_name("USER")));
@end


/**
 * Pure DID and identity-document rules shared by iOS and Android.
 *
 * No I/O happens here: each platform fetches bytes with its own HTTP stack and
 * hands the text to these functions. Every function returns null (or false)
 * instead of throwing, because exceptions must not cross the Swift boundary.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DidResolution")))
@interface InkwellSharedDidResolution : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Pure DID and identity-document rules shared by iOS and Android.
 *
 * No I/O happens here: each platform fetches bytes with its own HTTP stack and
 * hands the text to these functions. Every function returns null (or false)
 * instead of throwing, because exceptions must not cross the Swift boundary.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)didResolution __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDidResolution *shared __attribute__((swift_name("shared")));

/**
 * True when the document's `id` equals [did]. The spec requires this for both
 * `did:plc` and `did:web`, so a host cannot serve someone else's document.
 */
- (BOOL)documentClaimsDocumentJson:(NSString *)documentJson did:(NSString *)did __attribute__((swift_name("documentClaims(documentJson:did:)")));

/**
 * The URL of the DID document for a `did:plc` or `did:web` identifier, or null
 * for other methods or malformed identifiers.
 *
 * @param plcDirectoryBase base URL used for `did:plc` lookups (no trailing slash needed).
 */
- (NSString * _Nullable)documentUrlDid:(NSString *)did plcDirectoryBase:(NSString *)plcDirectoryBase __attribute__((swift_name("documentUrl(did:plcDirectoryBase:)")));

/** True for `did:<method>:<specific-id>` with a lowercase method name. */
- (BOOL)isDidValue:(NSString *)value __attribute__((swift_name("isDid(value:)")));

/**
 * Normalises a DID from a text answer such as `/.well-known/atproto-did`.
 *
 * Trims surrounding whitespace and accepts the `at://` form some hosts serve,
 * because the spec asks for a bare DID. Returns null for anything that is not
 * a DID once normalised, including values containing interior whitespace.
 */
- (NSString * _Nullable)normalizeWellKnownDidRaw:(NSString * _Nullable)raw __attribute__((swift_name("normalizeWellKnownDid(raw:)")));

/**
 * Returns the `https://` origin of the `#atproto_pds` service in a DID document,
 * or null when the document is not valid JSON, has no matching service, or the
 * endpoint is not a bare HTTPS origin. A trailing `/` is stripped.
 *
 * The service may be written relative (`#atproto_pds`) or qualified
 * (`<did>#atproto_pds`); both are accepted.
 */
- (NSString * _Nullable)pdsEndpointDocumentJson:(NSString *)documentJson did:(NSString *)did __attribute__((swift_name("pdsEndpoint(documentJson:did:)")));

/** Default `did:plc` directory. Platforms may override it for development. */
@property (readonly) NSString *PLC_DIRECTORY __attribute__((swift_name("PLC_DIRECTORY")));
@end


/**
 * Platform-agnostic interface for a Jetstream WebSocket client.
 *
 * The actual implementation lives in `androidMain` (Ktor + OkHttp) and
 * `iosMain` (Ktor + Darwin).  commonMain holds only the interface and
 * the `JetstreamConfig` / `JetstreamPayload` models so business logic
 * can consume the stream without importing a platform engine.
 */
__attribute__((swift_name("JetstreamClient")))
@protocol InkwellSharedJetstreamClient
@required

/**
 * Opens a WebSocket connection to Jetstream and returns a cold
 * [Flow] of commit payloads.  The flow completes when the
 * connection is closed by the server or cancelled by the caller.
 *
 * Only `commit` events with `operation == "create"` or
 * `operation == "update"` are emitted — deletes are mapped to a
 * sentinel with `operation == "delete"` so callers can evict stale
 * entries from their cache.
 */
- (id<InkwellSharedKotlinx_coroutines_coreFlow>)connectConfig:(InkwellSharedJetstreamConfig *)config __attribute__((swift_name("connect(config:)")));

/** Gracefully close the current connection, if any.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)disconnectWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("disconnect(completionHandler:)")));

/** `true` while a WebSocket session is open. */
@property (readonly) BOOL isConnected __attribute__((swift_name("isConnected")));
@end


/**
 * iOS implementation of [JetstreamClient] using Ktor + Darwin.
 *
 * Each call to [connect] opens a new WebSocket session and returns a
 * cold [Flow] that emits [JetstreamPayload] objects.  The session is
 * closed when the flow is cancelled or the server disconnects.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamClientIos")))
@interface InkwellSharedJetstreamClientIos : InkwellSharedBase <InkwellSharedJetstreamClient>

/**
 * iOS implementation of [JetstreamClient] using Ktor + Darwin.
 *
 * Each call to [connect] opens a new WebSocket session and returns a
 * cold [Flow] that emits [JetstreamPayload] objects.  The session is
 * closed when the flow is cancelled or the server disconnects.
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * iOS implementation of [JetstreamClient] using Ktor + Darwin.
 *
 * Each call to [connect] opens a new WebSocket session and returns a
 * cold [Flow] that emits [JetstreamPayload] objects.  The session is
 * closed when the flow is cancelled or the server disconnects.
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (id<InkwellSharedKotlinx_coroutines_coreFlow>)connectConfig:(InkwellSharedJetstreamConfig *)config __attribute__((swift_name("connect(config:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)disconnectWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("disconnect(completionHandler:)")));
@property (readonly) BOOL isConnected __attribute__((swift_name("isConnected")));
@end


/**
 * Configuration for a Jetstream WebSocket subscription.
 *
 * @param collections AT Protocol collection NSIDs to filter on
 *   (e.g. `site.standard.document`).
 * @param dids DIDs to restrict the stream to.  When non-empty only
 *   records owned by these DIDs are delivered.
 * @param cursor Optional sequence number to resume from after a
 *   disconnect.  When `null` the stream starts from the current tip.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamConfig")))
@interface InkwellSharedJetstreamConfig : InkwellSharedBase
- (instancetype)initWithCollections:(NSArray<NSString *> *)collections dids:(NSArray<NSString *> *)dids cursor:(InkwellSharedLong * _Nullable)cursor __attribute__((swift_name("init(collections:dids:cursor:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedJetstreamConfig *)doCopyCollections:(NSArray<NSString *> *)collections dids:(NSArray<NSString *> *)dids cursor:(InkwellSharedLong * _Nullable)cursor __attribute__((swift_name("doCopy(collections:dids:cursor:)")));

/**
 * Configuration for a Jetstream WebSocket subscription.
 *
 * @param collections AT Protocol collection NSIDs to filter on
 *   (e.g. `site.standard.document`).
 * @param dids DIDs to restrict the stream to.  When non-empty only
 *   records owned by these DIDs are delivered.
 * @param cursor Optional sequence number to resume from after a
 *   disconnect.  When `null` the stream starts from the current tip.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Configuration for a Jetstream WebSocket subscription.
 *
 * @param collections AT Protocol collection NSIDs to filter on
 *   (e.g. `site.standard.document`).
 * @param dids DIDs to restrict the stream to.  When non-empty only
 *   records owned by these DIDs are delivered.
 * @param cursor Optional sequence number to resume from after a
 *   disconnect.  When `null` the stream starts from the current tip.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Configuration for a Jetstream WebSocket subscription.
 *
 * @param collections AT Protocol collection NSIDs to filter on
 *   (e.g. `site.standard.document`).
 * @param dids DIDs to restrict the stream to.  When non-empty only
 *   records owned by these DIDs are delivered.
 * @param cursor Optional sequence number to resume from after a
 *   disconnect.  When `null` the stream starts from the current tip.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<NSString *> *collections __attribute__((swift_name("collections")));
@property (readonly) InkwellSharedLong * _Nullable cursor __attribute__((swift_name("cursor")));
@property (readonly) NSArray<NSString *> *dids __attribute__((swift_name("dids")));
@end


/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamEvent")))
@interface InkwellSharedJetstreamEvent : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type payload:(InkwellSharedJetstreamPayload *)payload __attribute__((swift_name("init(type:payload:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedJetstreamEventCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedJetstreamEvent *)doCopyType:(NSString *)type payload:(InkwellSharedJetstreamPayload *)payload __attribute__((swift_name("doCopy(type:payload:)")));

/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedJetstreamPayload *payload __attribute__((swift_name("payload")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="$type")
*/
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamEvent.Companion")))
@interface InkwellSharedJetstreamEventCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedJetstreamEventCompanion *shared __attribute__((swift_name("shared")));

/**
 * Top-level envelope received from the Jetstream WebSocket.
 *
 * Mirrors the wire format documented at
 * https://bsky.network/docs/jetstream/ — a `$type`-tagged envelope
 * carrying a `payload` that is one of commit / identity / account / sync.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamPayload")))
@interface InkwellSharedJetstreamPayload : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type did:(NSString *)did seq:(int64_t)seq time:(NSString *)time operation:(NSString *)operation collection:(NSString *)collection rkey:(NSString *)rkey cid:(NSString * _Nullable)cid record:(NSDictionary<NSString *, InkwellSharedKotlinx_serialization_jsonJsonElement *> * _Nullable)record cursor:(InkwellSharedLong * _Nullable)cursor __attribute__((swift_name("init(type:did:seq:time:operation:collection:rkey:cid:record:cursor:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedJetstreamPayloadCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedJetstreamPayload *)doCopyType:(NSString *)type did:(NSString *)did seq:(int64_t)seq time:(NSString *)time operation:(NSString *)operation collection:(NSString *)collection rkey:(NSString *)rkey cid:(NSString * _Nullable)cid record:(NSDictionary<NSString *, InkwellSharedKotlinx_serialization_jsonJsonElement *> * _Nullable)record cursor:(InkwellSharedLong * _Nullable)cursor __attribute__((swift_name("doCopy(type:did:seq:time:operation:collection:rkey:cid:record:cursor:)")));

/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable cid __attribute__((swift_name("cid")));
@property (readonly) NSString *collection __attribute__((swift_name("collection")));
@property (readonly) InkwellSharedLong * _Nullable cursor __attribute__((swift_name("cursor")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) NSString *operation __attribute__((swift_name("operation")));
@property (readonly) NSDictionary<NSString *, InkwellSharedKotlinx_serialization_jsonJsonElement *> * _Nullable record __attribute__((swift_name("record")));
@property (readonly) NSString *rkey __attribute__((swift_name("rkey")));
@property (readonly) int64_t seq __attribute__((swift_name("seq")));
@property (readonly) NSString *time __attribute__((swift_name("time")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="$type")
*/
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamPayload.Companion")))
@interface InkwellSharedJetstreamPayloadCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedJetstreamPayloadCompanion *shared __attribute__((swift_name("shared")));

/**
 * The payload of a Jetstream event.  For `commit` events the `record`
 * field carries the decoded AT Protocol record as a raw JSON object so
 * callers can extract the fields they need without a shared schema for
 * every possible collection.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Bounded reconnect delays shared by platform Jetstream consumers. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamRetryPolicy")))
@interface InkwellSharedJetstreamRetryPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Bounded reconnect delays shared by platform Jetstream consumers. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)jetstreamRetryPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedJetstreamRetryPolicy *shared __attribute__((swift_name("shared")));
- (int64_t)delayMillisAttempt:(int32_t)attempt __attribute__((swift_name("delayMillis(attempt:)")));
@property (readonly) int64_t MAX_DELAY_MS __attribute__((swift_name("MAX_DELAY_MS")));
@end


/**
 * The Privacy Policy and Terms of Service, as markdown, rendered natively
 * in-app on both iOS and Android by the same shared markdown renderer used
 * for reading Standard.site content -- see MarkdownRendererView on each
 * platform. iOS consumes this via SharedKMP.swift; Android consumes it
 * directly. The website renders its own HTML copy from the same source,
 * generated separately since it isn't part of this KMP module.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LegalDocuments")))
@interface InkwellSharedLegalDocuments : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The Privacy Policy and Terms of Service, as markdown, rendered natively
 * in-app on both iOS and Android by the same shared markdown renderer used
 * for reading Standard.site content -- see MarkdownRendererView on each
 * platform. iOS consumes this via SharedKMP.swift; Android consumes it
 * directly. The website renders its own HTML copy from the same source,
 * generated separately since it isn't part of this KMP module.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)legalDocuments __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedLegalDocuments *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *EFFECTIVE_DATE __attribute__((swift_name("EFFECTIVE_DATE")));
@property (readonly) NSString *EFFECTIVE_DATE_ISO __attribute__((swift_name("EFFECTIVE_DATE_ISO")));
@property (readonly) NSString *VERSION __attribute__((swift_name("VERSION")));
@property (readonly) NSString *privacyMarkdown __attribute__((swift_name("privacyMarkdown")));
@property (readonly) NSString *termsMarkdown __attribute__((swift_name("termsMarkdown")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ColumnAlignment")))
@interface InkwellSharedColumnAlignment : InkwellSharedKotlinEnum<InkwellSharedColumnAlignment *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedColumnAlignment *left __attribute__((swift_name("left")));
@property (class, readonly) InkwellSharedColumnAlignment *center __attribute__((swift_name("center")));
@property (class, readonly) InkwellSharedColumnAlignment *right __attribute__((swift_name("right")));
+ (InkwellSharedKotlinArray<InkwellSharedColumnAlignment *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedColumnAlignment *> *entries __attribute__((swift_name("entries")));
@end


/**
 * Platform-agnostic inline markdown scanner.
 *
 * Parses inline markdown syntax (**bold**, *italic*, `code`, ~~strike~~,
 * [text](url)) into a list of [InlineSegment] items. Each platform maps
 * these to its own attributed-string type (SwiftUI AttributedString,
 * Compose AnnotatedString).
 *
 * The scanner strips markdown delimiters from the output text — segments
 * contain the visible text only. Byte offsets are not tracked here; the
 * caller already has the plaintext and can compute offsets if needed.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineMarkdownScanner")))
@interface InkwellSharedInlineMarkdownScanner : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Platform-agnostic inline markdown scanner.
 *
 * Parses inline markdown syntax (**bold**, *italic*, `code`, ~~strike~~,
 * [text](url)) into a list of [InlineSegment] items. Each platform maps
 * these to its own attributed-string type (SwiftUI AttributedString,
 * Compose AnnotatedString).
 *
 * The scanner strips markdown delimiters from the output text — segments
 * contain the visible text only. Byte offsets are not tracked here; the
 * caller already has the plaintext and can compute offsets if needed.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)inlineMarkdownScanner __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedInlineMarkdownScanner *shared __attribute__((swift_name("shared")));

/**
 * Parses [text] for inline markdown and returns the list of segments.
 * Unmatched delimiters are treated as literal text.
 */
- (NSArray<InkwellSharedInlineSegment *> *)scanText:(NSString *)text __attribute__((swift_name("scan(text:)")));
@end


/**
 * A single segment of inline-formatted text.
 */
__attribute__((swift_name("InlineSegment")))
@interface InkwellSharedInlineSegment : InkwellSharedBase
@end


/** Bold text (was wrapped in `**`). */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Bold")))
@interface InkwellSharedInlineSegmentBold : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentBold *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));

/** Bold text (was wrapped in `**`). */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Bold text (was wrapped in `**`). */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Bold text (was wrapped in `**`). */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/** Inline code (was wrapped in `` ` ``). */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Code")))
@interface InkwellSharedInlineSegmentCode : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentCode *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));

/** Inline code (was wrapped in `` ` ``). */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Inline code (was wrapped in `` ` ``). */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Inline code (was wrapped in `` ` ``). */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/** Italic text (was wrapped in `*`). */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Italic")))
@interface InkwellSharedInlineSegmentItalic : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentItalic *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));

/** Italic text (was wrapped in `*`). */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Italic text (was wrapped in `*`). */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Italic text (was wrapped in `*`). */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/** A hyperlink. [text] is the visible label, [url] is the destination. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Link")))
@interface InkwellSharedInlineSegmentLink : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text url:(NSString *)url __attribute__((swift_name("init(text:url:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentLink *)doCopyText:(NSString *)text url:(NSString *)url __attribute__((swift_name("doCopy(text:url:)")));

/** A hyperlink. [text] is the visible label, [url] is the destination. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** A hyperlink. [text] is the visible label, [url] is the destination. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** A hyperlink. [text] is the visible label, [url] is the destination. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end


/** Plain text with no formatting. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Plain")))
@interface InkwellSharedInlineSegmentPlain : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentPlain *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));

/** Plain text with no formatting. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Plain text with no formatting. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Plain text with no formatting. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/** Strikethrough text (was wrapped in `~~`). */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InlineSegment.Strike")))
@interface InkwellSharedInlineSegmentStrike : InkwellSharedInlineSegment
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedInlineSegmentStrike *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));

/** Strikethrough text (was wrapped in `~~`). */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Strikethrough text (was wrapped in `~~`). */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Strikethrough text (was wrapped in `~~`). */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/**
 * A markdown block produced by [MarkdownParser.parse].
 *
 * Mirrors iOS `MarkdownBlock` enum in ContentProvider.swift and Android
 * `MarkdownBlock` sealed class in MarkdownParser.kt.
 */
__attribute__((swift_name("MarkdownBlock")))
@interface InkwellSharedMarkdownBlock : InkwellSharedBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Blockquote")))
@interface InkwellSharedMarkdownBlockBlockquote : InkwellSharedMarkdownBlock
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockBlockquote *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Code")))
@interface InkwellSharedMarkdownBlockCode : InkwellSharedMarkdownBlock
- (instancetype)initWithLanguage:(NSString * _Nullable)language content:(NSString *)content __attribute__((swift_name("init(language:content:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockCode *)doCopyLanguage:(NSString * _Nullable)language content:(NSString *)content __attribute__((swift_name("doCopy(language:content:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *content __attribute__((swift_name("content")));
@property (readonly) NSString * _Nullable language __attribute__((swift_name("language")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Heading")))
@interface InkwellSharedMarkdownBlockHeading : InkwellSharedMarkdownBlock
- (instancetype)initWithLevel:(int32_t)level text:(NSString *)text __attribute__((swift_name("init(level:text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockHeading *)doCopyLevel:(int32_t)level text:(NSString *)text __attribute__((swift_name("doCopy(level:text:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t level __attribute__((swift_name("level")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.HorizontalRule")))
@interface InkwellSharedMarkdownBlockHorizontalRule : InkwellSharedMarkdownBlock
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)horizontalRule __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedMarkdownBlockHorizontalRule *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Image")))
@interface InkwellSharedMarkdownBlockImage : InkwellSharedMarkdownBlock
- (instancetype)initWithAlt:(NSString *)alt url:(NSString *)url __attribute__((swift_name("init(alt:url:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockImage *)doCopyAlt:(NSString *)alt url:(NSString *)url __attribute__((swift_name("doCopy(alt:url:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *alt __attribute__((swift_name("alt")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Math")))
@interface InkwellSharedMarkdownBlockMath : InkwellSharedMarkdownBlock
- (instancetype)initWithTex:(NSString *)tex __attribute__((swift_name("init(tex:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockMath *)doCopyTex:(NSString *)tex __attribute__((swift_name("doCopy(tex:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *tex __attribute__((swift_name("tex")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.OrderedList")))
@interface InkwellSharedMarkdownBlockOrderedList : InkwellSharedMarkdownBlock
- (instancetype)initWithStart:(int32_t)start items:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("init(start:items:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockOrderedList *)doCopyStart:(int32_t)start items:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("doCopy(start:items:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedMarkdownListItem *> *items __attribute__((swift_name("items")));
@property (readonly) int32_t start __attribute__((swift_name("start")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Paragraph")))
@interface InkwellSharedMarkdownBlockParagraph : InkwellSharedMarkdownBlock
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockParagraph *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/**
 * A GFM table. [header] is null when the table has no header row. Cells
 * hold inline markdown. [alignments] has one entry per column; null means
 * the default (left).
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.Table")))
@interface InkwellSharedMarkdownBlockTable : InkwellSharedMarkdownBlock
- (instancetype)initWithHeader:(NSArray<NSString *> * _Nullable)header rows:(NSArray<NSArray<NSString *> *> *)rows alignments:(NSArray<id> *)alignments __attribute__((swift_name("init(header:rows:alignments:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockTable *)doCopyHeader:(NSArray<NSString *> * _Nullable)header rows:(NSArray<NSArray<NSString *> *> *)rows alignments:(NSArray<id> *)alignments __attribute__((swift_name("doCopy(header:rows:alignments:)")));

/**
 * A GFM table. [header] is null when the table has no header row. Cells
 * hold inline markdown. [alignments] has one entry per column; null means
 * the default (left).
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A GFM table. [header] is null when the table has no header row. Cells
 * hold inline markdown. [alignments] has one entry per column; null means
 * the default (left).
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A GFM table. [header] is null when the table has no header row. Cells
 * hold inline markdown. [alignments] has one entry per column; null means
 * the default (left).
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<id> *alignments __attribute__((swift_name("alignments")));
@property (readonly) NSArray<NSString *> * _Nullable header __attribute__((swift_name("header")));
@property (readonly) NSArray<NSArray<NSString *> *> *rows __attribute__((swift_name("rows")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.TaskList")))
@interface InkwellSharedMarkdownBlockTaskList : InkwellSharedMarkdownBlock
- (instancetype)initWithItems:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("init(items:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockTaskList *)doCopyItems:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("doCopy(items:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedMarkdownListItem *> *items __attribute__((swift_name("items")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownBlock.UnorderedList")))
@interface InkwellSharedMarkdownBlockUnorderedList : InkwellSharedMarkdownBlock
- (instancetype)initWithItems:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("init(items:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownBlockUnorderedList *)doCopyItems:(NSArray<InkwellSharedMarkdownListItem *> *)items __attribute__((swift_name("doCopy(items:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedMarkdownListItem *> *items __attribute__((swift_name("items")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownListItem")))
@interface InkwellSharedMarkdownListItem : InkwellSharedBase
- (instancetype)initWithText:(NSString *)text checked:(InkwellSharedBoolean * _Nullable)checked children:(NSArray<InkwellSharedMarkdownListItem *> * _Nullable)children __attribute__((swift_name("init(text:checked:children:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedMarkdownListItem *)doCopyText:(NSString *)text checked:(InkwellSharedBoolean * _Nullable)checked children:(NSArray<InkwellSharedMarkdownListItem *> * _Nullable)children __attribute__((swift_name("doCopy(text:checked:children:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedBoolean * _Nullable checked __attribute__((swift_name("checked")));
@property (readonly) NSArray<InkwellSharedMarkdownListItem *> * _Nullable children __attribute__((swift_name("children")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
@end


/**
 * Line-by-line markdown parser handling the block types common to all
 * standard.site providers. Not a full CommonMark parser, but sufficient
 * for the reader's rendering and the writer's round-trip needs.
 *
 * Mirrors iOS `MarkdownParser` in ContentProvider.swift and Android
 * `MarkdownParser` in MarkdownParser.kt — near-identical logic.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownParser")))
@interface InkwellSharedMarkdownParser : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Line-by-line markdown parser handling the block types common to all
 * standard.site providers. Not a full CommonMark parser, but sufficient
 * for the reader's rendering and the writer's round-trip needs.
 *
 * Mirrors iOS `MarkdownParser` in ContentProvider.swift and Android
 * `MarkdownParser` in MarkdownParser.kt — near-identical logic.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)markdownParser __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedMarkdownParser *shared __attribute__((swift_name("shared")));
- (NSArray<InkwellSharedMarkdownBlock *> *)parseMarkdown:(NSString *)markdown __attribute__((swift_name("parse(markdown:)")));
@end


/**
 * Converts [MarkdownBlock] arrays back to markdown strings.
 *
 * Mirrors iOS `MarkdownSerializer` in ContentProvider.swift. Android's
 * `MarkdownConverter` inlines this logic per format; the shared serializer
 * provides a single canonical round-trip.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MarkdownSerializer")))
@interface InkwellSharedMarkdownSerializer : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Converts [MarkdownBlock] arrays back to markdown strings.
 *
 * Mirrors iOS `MarkdownSerializer` in ContentProvider.swift. Android's
 * `MarkdownConverter` inlines this logic per format; the shared serializer
 * provides a single canonical round-trip.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)markdownSerializer __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedMarkdownSerializer *shared __attribute__((swift_name("shared")));
- (NSString *)serializeBlocks:(NSArray<InkwellSharedMarkdownBlock *> *)blocks __attribute__((swift_name("serialize(blocks:)")));

/**
 * GFM table text. A table without a header gets a blank header row, since
 * GFM requires one. Pipes in cells are escaped and newlines become spaces.
 */
- (NSString *)tableToStringBlock:(InkwellSharedMarkdownBlockTable *)block __attribute__((swift_name("tableToString(block:)")));
@end


/**
 * Neutral shared model for a publication-level basic theme.
 *
 * Four-colour palette: background, foreground, accent, accentForeground.
 * Maps to Android `BasicTheme` and iOS `BasicDefinition`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BasicTheme")))
@interface InkwellSharedBasicTheme : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type background:(InkwellSharedRgbColor *)background foreground:(InkwellSharedRgbColor *)foreground accent:(InkwellSharedRgbColor *)accent accentForeground:(InkwellSharedRgbColor *)accentForeground __attribute__((swift_name("init(type:background:foreground:accent:accentForeground:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedBasicTheme *)doCopyType:(NSString *)type background:(InkwellSharedRgbColor *)background foreground:(InkwellSharedRgbColor *)foreground accent:(InkwellSharedRgbColor *)accent accentForeground:(InkwellSharedRgbColor *)accentForeground __attribute__((swift_name("doCopy(type:background:foreground:accent:accentForeground:)")));

/**
 * Neutral shared model for a publication-level basic theme.
 *
 * Four-colour palette: background, foreground, accent, accentForeground.
 * Maps to Android `BasicTheme` and iOS `BasicDefinition`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a publication-level basic theme.
 *
 * Four-colour palette: background, foreground, accent, accentForeground.
 * Maps to Android `BasicTheme` and iOS `BasicDefinition`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a publication-level basic theme.
 *
 * Four-colour palette: background, foreground, accent, accentForeground.
 * Maps to Android `BasicTheme` and iOS `BasicDefinition`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedRgbColor *accent __attribute__((swift_name("accent")));
@property (readonly) InkwellSharedRgbColor *accentForeground __attribute__((swift_name("accentForeground")));
@property (readonly) InkwellSharedRgbColor *background __attribute__((swift_name("background")));
@property (readonly) InkwellSharedRgbColor *foreground __attribute__((swift_name("foreground")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for an AT Protocol blob reference.
 *
 * Mirrors Android `BlobRef` and iOS `ComAtprotoLexicon.Repository.UploadBlobOutput`.
 * The `link` field corresponds to the `$link` key in AT Protocol JSON.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BlobRef")))
@interface InkwellSharedBlobRef : InkwellSharedBase
- (instancetype)initWithLink:(NSString *)link size:(int32_t)size type:(NSString *)type mimeType:(NSString * _Nullable)mimeType __attribute__((swift_name("init(link:size:type:mimeType:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedBlobRef *)doCopyLink:(NSString *)link size:(int32_t)size type:(NSString *)type mimeType:(NSString * _Nullable)mimeType __attribute__((swift_name("doCopy(link:size:type:mimeType:)")));

/**
 * Neutral shared model for an AT Protocol blob reference.
 *
 * Mirrors Android `BlobRef` and iOS `ComAtprotoLexicon.Repository.UploadBlobOutput`.
 * The `link` field corresponds to the `$link` key in AT Protocol JSON.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for an AT Protocol blob reference.
 *
 * Mirrors Android `BlobRef` and iOS `ComAtprotoLexicon.Repository.UploadBlobOutput`.
 * The `link` field corresponds to the `$link` key in AT Protocol JSON.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for an AT Protocol blob reference.
 *
 * Mirrors Android `BlobRef` and iOS `ComAtprotoLexicon.Repository.UploadBlobOutput`.
 * The `link` field corresponds to the `$link` key in AT Protocol JSON.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *link __attribute__((swift_name("link")));
@property (readonly) NSString * _Nullable mimeType __attribute__((swift_name("mimeType")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a Leaflet byte slice (UTF-8 offset range).
 *
 * Mirrors Android `ByteSlice` and iOS `LeafletByteSlice`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ByteSlice")))
@interface InkwellSharedByteSlice : InkwellSharedBase
- (instancetype)initWithByteStart:(int32_t)byteStart byteEnd:(int32_t)byteEnd __attribute__((swift_name("init(byteStart:byteEnd:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedByteSlice *)doCopyByteStart:(int32_t)byteStart byteEnd:(int32_t)byteEnd __attribute__((swift_name("doCopy(byteStart:byteEnd:)")));

/**
 * Neutral shared model for a Leaflet byte slice (UTF-8 offset range).
 *
 * Mirrors Android `ByteSlice` and iOS `LeafletByteSlice`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a Leaflet byte slice (UTF-8 offset range).
 *
 * Mirrors Android `ByteSlice` and iOS `LeafletByteSlice`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a Leaflet byte slice (UTF-8 offset range).
 *
 * Mirrors Android `ByteSlice` and iOS `LeafletByteSlice`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t byteEnd __attribute__((swift_name("byteEnd")));
@property (readonly) int32_t byteStart __attribute__((swift_name("byteStart")));
@end


/**
 * Neutral shared model for a Leaflet rich theme colour value.
 *
 * Supports both RGB and RGBA via the optional alpha channel.
 * Alpha is a percentage 0-100, defaulting to 100 (opaque).
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ColorValue")))
@interface InkwellSharedColorValue : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b a:(InkwellSharedInt * _Nullable)a __attribute__((swift_name("init(type:r:g:b:a:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedColorValue *)doCopyType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b a:(InkwellSharedInt * _Nullable)a __attribute__((swift_name("doCopy(type:r:g:b:a:)")));

/**
 * Neutral shared model for a Leaflet rich theme colour value.
 *
 * Supports both RGB and RGBA via the optional alpha channel.
 * Alpha is a percentage 0-100, defaulting to 100 (opaque).
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a Leaflet rich theme colour value.
 *
 * Supports both RGB and RGBA via the optional alpha channel.
 * Alpha is a percentage 0-100, defaulting to 100 (opaque).
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a Leaflet rich theme colour value.
 *
 * Supports both RGB and RGBA via the optional alpha channel.
 * Alpha is a percentage 0-100, defaulting to 100 (opaque).
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedInt * _Nullable a __attribute__((swift_name("a")));
@property (readonly) int32_t b __attribute__((swift_name("b")));
@property (readonly) int32_t g __attribute__((swift_name("g")));
@property (readonly) int32_t r __attribute__((swift_name("r")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * The optional metadata layer of a `site.standard.document` record.
 *
 * Standard.site defines `coverImage`, `bskyPostRef`, `tags`, `links`, `labels`,
 * `contributors`, `publishedAt` and `updatedAt` alongside the content union
 * (https://standard.site/docs/lexicons/document/). Both platforms need to read
 * these for display and write back the subset a user can edit, so the wire
 * shapes and the tolerance rules live here rather than in each client.
 *
 * Two rules matter more than the shapes:
 *
 * 1. **Unmodelled data survives.** `links` is an open union with no concrete
 *    variants published, so entries are kept as their raw maps and only
 *    *presented* through [Link.displayUri]/[Link.title] when those are
 *    recognisable. A writer that re-serializes a document must put back exactly
 *    what it read.
 * 2. **Absent is not empty.** A field the author never set stays absent rather
 *    than becoming `[]` or `{}` — see [applyTo].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentMetadata")))
@interface InkwellSharedDocumentMetadata : InkwellSharedBase
- (instancetype)initWithTags:(NSArray<NSString *> *)tags contributors:(NSArray<InkwellSharedDocumentMetadataContributor *> *)contributors labels:(NSArray<NSString *> *)labels coverImage:(NSDictionary<NSString *, id> * _Nullable)coverImage bskyPostRef:(InkwellSharedDocumentMetadataBskyPostRef * _Nullable)bskyPostRef links:(NSArray<InkwellSharedDocumentMetadataLink *> *)links publishedAt:(NSString * _Nullable)publishedAt updatedAt:(NSString * _Nullable)updatedAt __attribute__((swift_name("init(tags:contributors:labels:coverImage:bskyPostRef:links:publishedAt:updatedAt:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedDocumentMetadataCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedDocumentMetadata *)doCopyTags:(NSArray<NSString *> *)tags contributors:(NSArray<InkwellSharedDocumentMetadataContributor *> *)contributors labels:(NSArray<NSString *> *)labels coverImage:(NSDictionary<NSString *, id> * _Nullable)coverImage bskyPostRef:(InkwellSharedDocumentMetadataBskyPostRef * _Nullable)bskyPostRef links:(NSArray<InkwellSharedDocumentMetadataLink *> *)links publishedAt:(NSString * _Nullable)publishedAt updatedAt:(NSString * _Nullable)updatedAt __attribute__((swift_name("doCopy(tags:contributors:labels:coverImage:bskyPostRef:links:publishedAt:updatedAt:)")));

/**
 * The optional metadata layer of a `site.standard.document` record.
 *
 * Standard.site defines `coverImage`, `bskyPostRef`, `tags`, `links`, `labels`,
 * `contributors`, `publishedAt` and `updatedAt` alongside the content union
 * (https://standard.site/docs/lexicons/document/). Both platforms need to read
 * these for display and write back the subset a user can edit, so the wire
 * shapes and the tolerance rules live here rather than in each client.
 *
 * Two rules matter more than the shapes:
 *
 * 1. **Unmodelled data survives.** `links` is an open union with no concrete
 *    variants published, so entries are kept as their raw maps and only
 *    *presented* through [Link.displayUri]/[Link.title] when those are
 *    recognisable. A writer that re-serializes a document must put back exactly
 *    what it read.
 * 2. **Absent is not empty.** A field the author never set stays absent rather
 *    than becoming `[]` or `{}` — see [applyTo].
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * The optional metadata layer of a `site.standard.document` record.
 *
 * Standard.site defines `coverImage`, `bskyPostRef`, `tags`, `links`, `labels`,
 * `contributors`, `publishedAt` and `updatedAt` alongside the content union
 * (https://standard.site/docs/lexicons/document/). Both platforms need to read
 * these for display and write back the subset a user can edit, so the wire
 * shapes and the tolerance rules live here rather than in each client.
 *
 * Two rules matter more than the shapes:
 *
 * 1. **Unmodelled data survives.** `links` is an open union with no concrete
 *    variants published, so entries are kept as their raw maps and only
 *    *presented* through [Link.displayUri]/[Link.title] when those are
 *    recognisable. A writer that re-serializes a document must put back exactly
 *    what it read.
 * 2. **Absent is not empty.** A field the author never set stays absent rather
 *    than becoming `[]` or `{}` — see [applyTo].
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The optional metadata layer of a `site.standard.document` record.
 *
 * Standard.site defines `coverImage`, `bskyPostRef`, `tags`, `links`, `labels`,
 * `contributors`, `publishedAt` and `updatedAt` alongside the content union
 * (https://standard.site/docs/lexicons/document/). Both platforms need to read
 * these for display and write back the subset a user can edit, so the wire
 * shapes and the tolerance rules live here rather than in each client.
 *
 * Two rules matter more than the shapes:
 *
 * 1. **Unmodelled data survives.** `links` is an open union with no concrete
 *    variants published, so entries are kept as their raw maps and only
 *    *presented* through [Link.displayUri]/[Link.title] when those are
 *    recognisable. A writer that re-serializes a document must put back exactly
 *    what it read.
 * 2. **Absent is not empty.** A field the author never set stays absent rather
 *    than becoming `[]` or `{}` — see [applyTo].
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedDocumentMetadataBskyPostRef * _Nullable bskyPostRef __attribute__((swift_name("bskyPostRef")));
@property (readonly) NSArray<InkwellSharedDocumentMetadataContributor *> *contributors __attribute__((swift_name("contributors")));
@property (readonly) NSDictionary<NSString *, id> * _Nullable coverImage __attribute__((swift_name("coverImage")));
@property (readonly) NSArray<NSString *> *labels __attribute__((swift_name("labels")));
@property (readonly) NSArray<InkwellSharedDocumentMetadataLink *> *links __attribute__((swift_name("links")));
@property (readonly) NSString * _Nullable publishedAt __attribute__((swift_name("publishedAt")));
@property (readonly) NSArray<NSString *> *tags __attribute__((swift_name("tags")));
@property (readonly) NSString * _Nullable updatedAt __attribute__((swift_name("updatedAt")));
@end


/** Strong reference to the Bluesky post carrying the document's discussion. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentMetadata.BskyPostRef")))
@interface InkwellSharedDocumentMetadataBskyPostRef : InkwellSharedBase
- (instancetype)initWithUri:(NSString *)uri cid:(NSString * _Nullable)cid __attribute__((swift_name("init(uri:cid:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDocumentMetadataBskyPostRef *)doCopyUri:(NSString *)uri cid:(NSString * _Nullable)cid __attribute__((swift_name("doCopy(uri:cid:)")));

/** Strong reference to the Bluesky post carrying the document's discussion. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Strong reference to the Bluesky post carrying the document's discussion. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Strong reference to the Bluesky post carrying the document's discussion. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable cid __attribute__((swift_name("cid")));
@property (readonly) NSString *uri __attribute__((swift_name("uri")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentMetadata.Companion")))
@interface InkwellSharedDocumentMetadataCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDocumentMetadataCompanion *shared __attribute__((swift_name("shared")));

/**
 * Returns [record] with this metadata's fields replaced.
 *
 * An empty collection removes its key instead of writing `[]`: the
 * Lexicon's fields are optional, and an empty array is a different
 * statement from "not set". Keys outside [OWNED_KEYS] pass through
 * untouched so an editor cannot clobber fields it does not model.
 *
 * `publishedAt`/`updatedAt` are deliberately *not* written here — the
 * Writer owns those timestamps and sets them at submission time.
 */
- (NSDictionary<NSString *, id> *)applyToRecord:(NSDictionary<NSString *, id> *)record metadata:(InkwellSharedDocumentMetadata *)metadata __attribute__((swift_name("applyTo(record:metadata:)")));

/** Canonical `com.atproto.repo.strongRef` wire shape. */
- (NSDictionary<NSString *, id> *)bskyPostRefWireRef:(InkwellSharedDocumentMetadataBskyPostRef *)ref __attribute__((swift_name("bskyPostRefWire(ref:)")));

/** Canonical `site.standard.document#contributor` wire shape. */
- (NSDictionary<NSString *, id> *)contributorWireContributor:(InkwellSharedDocumentMetadataContributor *)contributor __attribute__((swift_name("contributorWire(contributor:)")));

/** Canonical `com.atproto.label.defs#selfLabels` wire shape, or null when empty. */
- (NSDictionary<NSString *, id> * _Nullable)labelsWireValues:(NSArray<NSString *> *)values __attribute__((swift_name("labelsWire(values:)")));

/**
 * Reads the metadata layer out of a decoded document record.
 *
 * Every field is optional and every malformed field degrades to its empty
 * value rather than failing the whole read — a record with one bad
 * contributor must still show its tags.
 */
- (InkwellSharedDocumentMetadata *)readRecord:(NSDictionary<NSString *, id> *)record __attribute__((swift_name("read(record:)")));
@property (readonly) NSString *CONTRIBUTOR_TYPE __attribute__((swift_name("CONTRIBUTOR_TYPE")));

/** `coverImage.maxSize` from the `site.standard.document` Lexicon. */
@property (readonly) int32_t COVER_IMAGE_MAX_BYTES __attribute__((swift_name("COVER_IMAGE_MAX_BYTES")));

/**
 * Keys this object owns. Everything else in a record is left untouched.
 *
 * Public so a platform writer holding a typed record (rather than the
 * `Map` [applyTo] takes) can clear exactly these keys before writing
 * the metadata back, without re-encoding the fields it doesn't own.
 */
@property (readonly) NSArray<NSString *> *OWNED_KEYS __attribute__((swift_name("OWNED_KEYS")));
@property (readonly) NSString *SELF_LABELS_TYPE __attribute__((swift_name("SELF_LABELS_TYPE")));
@property (readonly) NSString *SELF_LABEL_TYPE __attribute__((swift_name("SELF_LABEL_TYPE")));

/**
 * The content-warning values an author can self-apply, in display order.
 *
 * These are the author-applicable values from the Bluesky label
 * vocabulary (`com.atproto.label.defs#labelValue` known values plus
 * Bluesky's `graphic-media`) — the set that the network's own composers
 * offer as self-labels. Other values already on a record are kept by
 * [read]/[applyTo]; this list is only what a Writer offers to add.
 */
@property (readonly) NSArray<NSString *> *SELF_LABEL_VALUES __attribute__((swift_name("SELF_LABEL_VALUES")));
@end


/** A participant on the document beyond the record's author. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentMetadata.Contributor")))
@interface InkwellSharedDocumentMetadataContributor : InkwellSharedBase
- (instancetype)initWithDid:(NSString *)did role:(NSString * _Nullable)role displayName:(NSString * _Nullable)displayName __attribute__((swift_name("init(did:role:displayName:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDocumentMetadataContributor *)doCopyDid:(NSString *)did role:(NSString * _Nullable)role displayName:(NSString * _Nullable)displayName __attribute__((swift_name("doCopy(did:role:displayName:)")));

/** A participant on the document beyond the record's author. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** A participant on the document beyond the record's author. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** A participant on the document beyond the record's author. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) NSString * _Nullable displayName __attribute__((swift_name("displayName")));
@property (readonly) NSString * _Nullable role __attribute__((swift_name("role")));
@end


/**
 * One entry of the open `links` union.
 *
 * [raw] is the entry exactly as it appeared on the wire and is what gets
 * written back; the other properties are presentation hints that are null
 * for variants this version does not recognise.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentMetadata.Link")))
@interface InkwellSharedDocumentMetadataLink : InkwellSharedBase
- (instancetype)initWithRaw:(NSDictionary<NSString *, id> *)raw type:(NSString * _Nullable)type displayUri:(NSString * _Nullable)displayUri title:(NSString * _Nullable)title __attribute__((swift_name("init(raw:type:displayUri:title:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDocumentMetadataLink *)doCopyRaw:(NSDictionary<NSString *, id> *)raw type:(NSString * _Nullable)type displayUri:(NSString * _Nullable)displayUri title:(NSString * _Nullable)title __attribute__((swift_name("doCopy(raw:type:displayUri:title:)")));

/**
 * One entry of the open `links` union.
 *
 * [raw] is the entry exactly as it appeared on the wire and is what gets
 * written back; the other properties are presentation hints that are null
 * for variants this version does not recognise.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * One entry of the open `links` union.
 *
 * [raw] is the entry exactly as it appeared on the wire and is what gets
 * written back; the other properties are presentation hints that are null
 * for variants this version does not recognise.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * One entry of the open `links` union.
 *
 * [raw] is the entry exactly as it appeared on the wire and is what gets
 * written back; the other properties are presentation hints that are null
 * for variants this version does not recognise.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable displayUri __attribute__((swift_name("displayUri")));

/** True when there is nothing to show a reader beyond an opaque `$type`. */
@property (readonly) BOOL isOpaque __attribute__((swift_name("isOpaque")));
@property (readonly) NSDictionary<NSString *, id> *raw __attribute__((swift_name("raw")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for per-document display preferences.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentPreferences")))
@interface InkwellSharedDocumentPreferences : InkwellSharedBase
- (instancetype)initWithShowComments:(InkwellSharedBoolean * _Nullable)showComments showMentions:(InkwellSharedBoolean * _Nullable)showMentions showRecommends:(InkwellSharedBoolean * _Nullable)showRecommends showPrevNext:(InkwellSharedBoolean * _Nullable)showPrevNext showInDiscover:(InkwellSharedBoolean * _Nullable)showInDiscover __attribute__((swift_name("init(showComments:showMentions:showRecommends:showPrevNext:showInDiscover:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedDocumentPreferences *)doCopyShowComments:(InkwellSharedBoolean * _Nullable)showComments showMentions:(InkwellSharedBoolean * _Nullable)showMentions showRecommends:(InkwellSharedBoolean * _Nullable)showRecommends showPrevNext:(InkwellSharedBoolean * _Nullable)showPrevNext showInDiscover:(InkwellSharedBoolean * _Nullable)showInDiscover __attribute__((swift_name("doCopy(showComments:showMentions:showRecommends:showPrevNext:showInDiscover:)")));

/**
 * Neutral shared model for per-document display preferences.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for per-document display preferences.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for per-document display preferences.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedBoolean * _Nullable showComments __attribute__((swift_name("showComments")));
@property (readonly) InkwellSharedBoolean * _Nullable showInDiscover __attribute__((swift_name("showInDiscover")));
@property (readonly) InkwellSharedBoolean * _Nullable showMentions __attribute__((swift_name("showMentions")));
@property (readonly) InkwellSharedBoolean * _Nullable showPrevNext __attribute__((swift_name("showPrevNext")));
@property (readonly) InkwellSharedBoolean * _Nullable showRecommends __attribute__((swift_name("showRecommends")));
@end


/**
 * Neutral shared model for a Leaflet inline facet (byte-range formatting).
 *
 * Mirrors Android `LeafletFacet` and iOS `LeafletFacet`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LeafletFacet")))
@interface InkwellSharedLeafletFacet : InkwellSharedBase
- (instancetype)initWithType:(NSString * _Nullable)type index:(InkwellSharedByteSlice *)index features:(NSArray<InkwellSharedLeafletFacetFeature *> *)features __attribute__((swift_name("init(type:index:features:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedLeafletFacet *)doCopyType:(NSString * _Nullable)type index:(InkwellSharedByteSlice *)index features:(NSArray<InkwellSharedLeafletFacetFeature *> *)features __attribute__((swift_name("doCopy(type:index:features:)")));

/**
 * Neutral shared model for a Leaflet inline facet (byte-range formatting).
 *
 * Mirrors Android `LeafletFacet` and iOS `LeafletFacet`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a Leaflet inline facet (byte-range formatting).
 *
 * Mirrors Android `LeafletFacet` and iOS `LeafletFacet`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a Leaflet inline facet (byte-range formatting).
 *
 * Mirrors Android `LeafletFacet` and iOS `LeafletFacet`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedLeafletFacetFeature *> *features __attribute__((swift_name("features")));
@property (readonly) InkwellSharedByteSlice *index __attribute__((swift_name("index")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a Leaflet facet feature.
 *
 * Mirrors Android `FacetFeature` and iOS `LeafletFacetFeature`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LeafletFacetFeature")))
@interface InkwellSharedLeafletFacetFeature : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type uri:(NSString * _Nullable)uri tag:(NSString * _Nullable)tag did:(NSString * _Nullable)did __attribute__((swift_name("init(type:uri:tag:did:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedLeafletFacetFeature *)doCopyType:(NSString *)type uri:(NSString * _Nullable)uri tag:(NSString * _Nullable)tag did:(NSString * _Nullable)did __attribute__((swift_name("doCopy(type:uri:tag:did:)")));

/**
 * Neutral shared model for a Leaflet facet feature.
 *
 * Mirrors Android `FacetFeature` and iOS `LeafletFacetFeature`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a Leaflet facet feature.
 *
 * Mirrors Android `FacetFeature` and iOS `LeafletFacetFeature`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a Leaflet facet feature.
 *
 * Mirrors Android `FacetFeature` and iOS `LeafletFacetFeature`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable did __attribute__((swift_name("did")));
@property (readonly) NSString * _Nullable tag __attribute__((swift_name("tag")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable uri __attribute__((swift_name("uri")));
@end


/**
 * Neutral shared model for a legacy light/dark palette.
 *
 * Older standard.site applications emit this shape instead of the full
 * Leaflet rich theme. Contains hex colour strings for five UI elements.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LegacyPalette")))
@interface InkwellSharedLegacyPalette : InkwellSharedBase
- (instancetype)initWithBackground:(NSString * _Nullable)background text:(NSString * _Nullable)text accent:(NSString * _Nullable)accent link:(NSString * _Nullable)link surfaceHover:(NSString * _Nullable)surfaceHover __attribute__((swift_name("init(background:text:accent:link:surfaceHover:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedLegacyPalette *)doCopyBackground:(NSString * _Nullable)background text:(NSString * _Nullable)text accent:(NSString * _Nullable)accent link:(NSString * _Nullable)link surfaceHover:(NSString * _Nullable)surfaceHover __attribute__((swift_name("doCopy(background:text:accent:link:surfaceHover:)")));

/**
 * Neutral shared model for a legacy light/dark palette.
 *
 * Older standard.site applications emit this shape instead of the full
 * Leaflet rich theme. Contains hex colour strings for five UI elements.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a legacy light/dark palette.
 *
 * Older standard.site applications emit this shape instead of the full
 * Leaflet rich theme. Contains hex colour strings for five UI elements.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a legacy light/dark palette.
 *
 * Older standard.site applications emit this shape instead of the full
 * Leaflet rich theme. Contains hex colour strings for five UI elements.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable accent __attribute__((swift_name("accent")));
@property (readonly) NSString * _Nullable background __attribute__((swift_name("background")));
@property (readonly) NSString * _Nullable link __attribute__((swift_name("link")));
@property (readonly) NSString * _Nullable surfaceHover __attribute__((swift_name("surfaceHover")));
@property (readonly) NSString * _Nullable text __attribute__((swift_name("text")));
@end


/**
 * Neutral shared model for publication-level display preferences.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PublicationPreferences")))
@interface InkwellSharedPublicationPreferences : InkwellSharedBase
- (instancetype)initWithShowInDiscover:(InkwellSharedBoolean * _Nullable)showInDiscover __attribute__((swift_name("init(showInDiscover:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedPublicationPreferences *)doCopyShowInDiscover:(InkwellSharedBoolean * _Nullable)showInDiscover __attribute__((swift_name("doCopy(showInDiscover:)")));

/**
 * Neutral shared model for publication-level display preferences.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for publication-level display preferences.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for publication-level display preferences.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedBoolean * _Nullable showInDiscover __attribute__((swift_name("showInDiscover")));
@end


/**
 * Neutral shared model for a rich Leaflet publication theme.
 *
 * Mirrors the structure of Android `PublicationTheme` and iOS
 * `SiteStandardLexicon.Theme.PublicationTheme`. Supports the older
 * light/dark palette shape via [light] and [dark].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PublicationTheme")))
@interface InkwellSharedPublicationTheme : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type backgroundColor:(InkwellSharedColorValue * _Nullable)backgroundColor pageBackground:(InkwellSharedColorValue * _Nullable)pageBackground primary:(InkwellSharedColorValue * _Nullable)primary accentBackground:(InkwellSharedColorValue * _Nullable)accentBackground accentText:(InkwellSharedColorValue * _Nullable)accentText pageWidth:(InkwellSharedInt * _Nullable)pageWidth showPageBackground:(InkwellSharedBoolean * _Nullable)showPageBackground headingFont:(NSString * _Nullable)headingFont bodyFont:(NSString * _Nullable)bodyFont font:(NSString * _Nullable)font light:(InkwellSharedLegacyPalette * _Nullable)light dark:(InkwellSharedLegacyPalette * _Nullable)dark __attribute__((swift_name("init(type:backgroundColor:pageBackground:primary:accentBackground:accentText:pageWidth:showPageBackground:headingFont:bodyFont:font:light:dark:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedPublicationTheme *)doCopyType:(NSString *)type backgroundColor:(InkwellSharedColorValue * _Nullable)backgroundColor pageBackground:(InkwellSharedColorValue * _Nullable)pageBackground primary:(InkwellSharedColorValue * _Nullable)primary accentBackground:(InkwellSharedColorValue * _Nullable)accentBackground accentText:(InkwellSharedColorValue * _Nullable)accentText pageWidth:(InkwellSharedInt * _Nullable)pageWidth showPageBackground:(InkwellSharedBoolean * _Nullable)showPageBackground headingFont:(NSString * _Nullable)headingFont bodyFont:(NSString * _Nullable)bodyFont font:(NSString * _Nullable)font light:(InkwellSharedLegacyPalette * _Nullable)light dark:(InkwellSharedLegacyPalette * _Nullable)dark __attribute__((swift_name("doCopy(type:backgroundColor:pageBackground:primary:accentBackground:accentText:pageWidth:showPageBackground:headingFont:bodyFont:font:light:dark:)")));

/**
 * Neutral shared model for a rich Leaflet publication theme.
 *
 * Mirrors the structure of Android `PublicationTheme` and iOS
 * `SiteStandardLexicon.Theme.PublicationTheme`. Supports the older
 * light/dark palette shape via [light] and [dark].
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a rich Leaflet publication theme.
 *
 * Mirrors the structure of Android `PublicationTheme` and iOS
 * `SiteStandardLexicon.Theme.PublicationTheme`. Supports the older
 * light/dark palette shape via [light] and [dark].
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a rich Leaflet publication theme.
 *
 * Mirrors the structure of Android `PublicationTheme` and iOS
 * `SiteStandardLexicon.Theme.PublicationTheme`. Supports the older
 * light/dark palette shape via [light] and [dark].
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedColorValue * _Nullable accentBackground __attribute__((swift_name("accentBackground")));
@property (readonly) InkwellSharedColorValue * _Nullable accentText __attribute__((swift_name("accentText")));
@property (readonly) InkwellSharedColorValue * _Nullable backgroundColor __attribute__((swift_name("backgroundColor")));
@property (readonly) NSString * _Nullable bodyFont __attribute__((swift_name("bodyFont")));
@property (readonly) InkwellSharedLegacyPalette * _Nullable dark __attribute__((swift_name("dark")));
@property (readonly) NSString * _Nullable font __attribute__((swift_name("font")));
@property (readonly) NSString * _Nullable headingFont __attribute__((swift_name("headingFont")));
@property (readonly) InkwellSharedLegacyPalette * _Nullable light __attribute__((swift_name("light")));
@property (readonly) InkwellSharedColorValue * _Nullable pageBackground __attribute__((swift_name("pageBackground")));
@property (readonly) InkwellSharedInt * _Nullable pageWidth __attribute__((swift_name("pageWidth")));
@property (readonly) InkwellSharedColorValue * _Nullable primary __attribute__((swift_name("primary")));
@property (readonly) InkwellSharedBoolean * _Nullable showPageBackground __attribute__((swift_name("showPageBackground")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/** The kind of event a [PushPayload] reports. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PushNotificationType")))
@interface InkwellSharedPushNotificationType : InkwellSharedKotlinEnum<InkwellSharedPushNotificationType *>
+ (instancetype)alloc __attribute__((unavailable));

/** The kind of event a [PushPayload] reports. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedPushNotificationType *theNewDocument __attribute__((swift_name("theNewDocument")));
@property (class, readonly) InkwellSharedPushNotificationType *theNewComment __attribute__((swift_name("theNewComment")));
@property (class, readonly) InkwellSharedPushNotificationType *theNewRecommend __attribute__((swift_name("theNewRecommend")));
+ (InkwellSharedKotlinArray<InkwellSharedPushNotificationType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedPushNotificationType *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *wireValue __attribute__((swift_name("wireValue")));
@end


/**
 * The normalized payload a push notification carries, once decoded from
 * whatever raw shape APNs/FCM delivers it in.
 *
 * Deliberately thin: [subjectUri] is enough for a client to re-fetch the
 * real record over XRPC rather than trusting push-delivered content —
 * matching how [uk.ewancroft.inkwell.shared.policy.NotificationPolicy]'s
 * poll path already treats a push wake-up as "go check", not as itself
 * being the source of truth for what changed.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PushPayload")))
@interface InkwellSharedPushPayload : InkwellSharedBase
- (instancetype)initWithType:(InkwellSharedPushNotificationType *)type subjectUri:(NSString *)subjectUri actorDid:(NSString *)actorDid timestampEpochMillis:(int64_t)timestampEpochMillis __attribute__((swift_name("init(type:subjectUri:actorDid:timestampEpochMillis:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedPushPayload *)doCopyType:(InkwellSharedPushNotificationType *)type subjectUri:(NSString *)subjectUri actorDid:(NSString *)actorDid timestampEpochMillis:(int64_t)timestampEpochMillis __attribute__((swift_name("doCopy(type:subjectUri:actorDid:timestampEpochMillis:)")));

/**
 * The normalized payload a push notification carries, once decoded from
 * whatever raw shape APNs/FCM delivers it in.
 *
 * Deliberately thin: [subjectUri] is enough for a client to re-fetch the
 * real record over XRPC rather than trusting push-delivered content —
 * matching how [uk.ewancroft.inkwell.shared.policy.NotificationPolicy]'s
 * poll path already treats a push wake-up as "go check", not as itself
 * being the source of truth for what changed.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * The normalized payload a push notification carries, once decoded from
 * whatever raw shape APNs/FCM delivers it in.
 *
 * Deliberately thin: [subjectUri] is enough for a client to re-fetch the
 * real record over XRPC rather than trusting push-delivered content —
 * matching how [uk.ewancroft.inkwell.shared.policy.NotificationPolicy]'s
 * poll path already treats a push wake-up as "go check", not as itself
 * being the source of truth for what changed.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The normalized payload a push notification carries, once decoded from
 * whatever raw shape APNs/FCM delivers it in.
 *
 * Deliberately thin: [subjectUri] is enough for a client to re-fetch the
 * real record over XRPC rather than trusting push-delivered content —
 * matching how [uk.ewancroft.inkwell.shared.policy.NotificationPolicy]'s
 * poll path already treats a push wake-up as "go check", not as itself
 * being the source of truth for what changed.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *actorDid __attribute__((swift_name("actorDid")));
@property (readonly) NSString *subjectUri __attribute__((swift_name("subjectUri")));
@property (readonly) int64_t timestampEpochMillis __attribute__((swift_name("timestampEpochMillis")));
@property (readonly) InkwellSharedPushNotificationType *type __attribute__((swift_name("type")));
@end


/** Which push provider [PushSubscriptionRequest.deviceToken] is registered with. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PushPlatform")))
@interface InkwellSharedPushPlatform : InkwellSharedKotlinEnum<InkwellSharedPushPlatform *>
+ (instancetype)alloc __attribute__((unavailable));

/** Which push provider [PushSubscriptionRequest.deviceToken] is registered with. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedPushPlatform *ios __attribute__((swift_name("ios")));
@property (class, readonly) InkwellSharedPushPlatform *android __attribute__((swift_name("android")));
+ (InkwellSharedKotlinArray<InkwellSharedPushPlatform *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedPushPlatform *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *wireValue __attribute__((swift_name("wireValue")));
@end


/**
 * A device's request to register for push delivery, sent to the
 * registration endpoint at `inkwell.ewancroft.uk/api/push/register`.
 *
 * Neutral shared model: no shared networking here (see `AGENTS.md`'s
 * push-notification plan) — each platform's native client constructs one
 * of these and does its own HTTP call. Keeping the shape here is what
 * keeps the two clients and the server aligned on the wire contract.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PushSubscriptionRequest")))
@interface InkwellSharedPushSubscriptionRequest : InkwellSharedBase
- (instancetype)initWithPlatform:(InkwellSharedPushPlatform *)platform deviceToken:(NSString *)deviceToken topics:(NSArray<InkwellSharedNotificationTopic *> *)topics did:(NSString *)did __attribute__((swift_name("init(platform:deviceToken:topics:did:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedPushSubscriptionRequest *)doCopyPlatform:(InkwellSharedPushPlatform *)platform deviceToken:(NSString *)deviceToken topics:(NSArray<InkwellSharedNotificationTopic *> *)topics did:(NSString *)did __attribute__((swift_name("doCopy(platform:deviceToken:topics:did:)")));

/**
 * A device's request to register for push delivery, sent to the
 * registration endpoint at `inkwell.ewancroft.uk/api/push/register`.
 *
 * Neutral shared model: no shared networking here (see `AGENTS.md`'s
 * push-notification plan) — each platform's native client constructs one
 * of these and does its own HTTP call. Keeping the shape here is what
 * keeps the two clients and the server aligned on the wire contract.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A device's request to register for push delivery, sent to the
 * registration endpoint at `inkwell.ewancroft.uk/api/push/register`.
 *
 * Neutral shared model: no shared networking here (see `AGENTS.md`'s
 * push-notification plan) — each platform's native client constructs one
 * of these and does its own HTTP call. Keeping the shape here is what
 * keeps the two clients and the server aligned on the wire contract.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A device's request to register for push delivery, sent to the
 * registration endpoint at `inkwell.ewancroft.uk/api/push/register`.
 *
 * Neutral shared model: no shared networking here (see `AGENTS.md`'s
 * push-notification plan) — each platform's native client constructs one
 * of these and does its own HTTP call. Keeping the shape here is what
 * keeps the two clients and the server aligned on the wire contract.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *deviceToken __attribute__((swift_name("deviceToken")));
@property (readonly) NSString *did __attribute__((swift_name("did")));
@property (readonly) InkwellSharedPushPlatform *platform __attribute__((swift_name("platform")));
@property (readonly) NSArray<InkwellSharedNotificationTopic *> *topics __attribute__((swift_name("topics")));
@end


/**
 * Neutral shared model for an opaque RGB colour.
 *
 * Used by theme resolution across both platforms. The native platform
 * types map to/from this when crossing the KMP boundary.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RgbColor")))
@interface InkwellSharedRgbColor : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b __attribute__((swift_name("init(type:r:g:b:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedRgbColor *)doCopyType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b __attribute__((swift_name("doCopy(type:r:g:b:)")));

/**
 * Neutral shared model for an opaque RGB colour.
 *
 * Used by theme resolution across both platforms. The native platform
 * types map to/from this when crossing the KMP boundary.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for an opaque RGB colour.
 *
 * Used by theme resolution across both platforms. The native platform
 * types map to/from this when crossing the KMP boundary.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for an opaque RGB colour.
 *
 * Used by theme resolution across both platforms. The native platform
 * types map to/from this when crossing the KMP boundary.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t b __attribute__((swift_name("b")));
@property (readonly) int32_t g __attribute__((swift_name("g")));
@property (readonly) int32_t r __attribute__((swift_name("r")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a translucent RGBA colour.
 *
 * Alpha is stored as a percentage 0-100 (100 = fully opaque), matching
 * both the Android and iOS convention.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RgbaColor")))
@interface InkwellSharedRgbaColor : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b a:(int32_t)a __attribute__((swift_name("init(type:r:g:b:a:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedRgbaColor *)doCopyType:(NSString *)type r:(int32_t)r g:(int32_t)g b:(int32_t)b a:(int32_t)a __attribute__((swift_name("doCopy(type:r:g:b:a:)")));

/**
 * Neutral shared model for a translucent RGBA colour.
 *
 * Alpha is stored as a percentage 0-100 (100 = fully opaque), matching
 * both the Android and iOS convention.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a translucent RGBA colour.
 *
 * Alpha is stored as a percentage 0-100 (100 = fully opaque), matching
 * both the Android and iOS convention.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a translucent RGBA colour.
 *
 * Alpha is stored as a percentage 0-100 (100 = fully opaque), matching
 * both the Android and iOS convention.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t a __attribute__((swift_name("a")));
@property (readonly) int32_t b __attribute__((swift_name("b")));
@property (readonly) int32_t g __attribute__((swift_name("g")));
@property (readonly) int32_t r __attribute__((swift_name("r")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a `site.standard.document` record.
 *
 * Mirrors Android `DocumentRecord` and iOS `DocumentRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedDocumentRecord")))
@interface InkwellSharedSharedDocumentRecord : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type site:(NSString *)site title:(NSString *)title publishedAt:(NSString *)publishedAt path:(NSString * _Nullable)path description:(NSString * _Nullable)description tags:(NSArray<NSString *> * _Nullable)tags textContent:(NSString * _Nullable)textContent coverImage:(InkwellSharedBlobRef * _Nullable)coverImage theme:(InkwellSharedPublicationTheme * _Nullable)theme preferences:(InkwellSharedDocumentPreferences * _Nullable)preferences bskyPostRef:(InkwellSharedStrongRef * _Nullable)bskyPostRef __attribute__((swift_name("init(type:site:title:publishedAt:path:description:tags:textContent:coverImage:theme:preferences:bskyPostRef:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedDocumentRecord *)doCopyType:(NSString *)type site:(NSString *)site title:(NSString *)title publishedAt:(NSString *)publishedAt path:(NSString * _Nullable)path description:(NSString * _Nullable)description tags:(NSArray<NSString *> * _Nullable)tags textContent:(NSString * _Nullable)textContent coverImage:(InkwellSharedBlobRef * _Nullable)coverImage theme:(InkwellSharedPublicationTheme * _Nullable)theme preferences:(InkwellSharedDocumentPreferences * _Nullable)preferences bskyPostRef:(InkwellSharedStrongRef * _Nullable)bskyPostRef __attribute__((swift_name("doCopy(type:site:title:publishedAt:path:description:tags:textContent:coverImage:theme:preferences:bskyPostRef:)")));

/**
 * Neutral shared model for a `site.standard.document` record.
 *
 * Mirrors Android `DocumentRecord` and iOS `DocumentRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a `site.standard.document` record.
 *
 * Mirrors Android `DocumentRecord` and iOS `DocumentRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a `site.standard.document` record.
 *
 * Mirrors Android `DocumentRecord` and iOS `DocumentRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedStrongRef * _Nullable bskyPostRef __attribute__((swift_name("bskyPostRef")));
@property (readonly) InkwellSharedBlobRef * _Nullable coverImage __attribute__((swift_name("coverImage")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSString * _Nullable path __attribute__((swift_name("path")));
@property (readonly) InkwellSharedDocumentPreferences * _Nullable preferences __attribute__((swift_name("preferences")));
@property (readonly) NSString *publishedAt __attribute__((swift_name("publishedAt")));
@property (readonly) NSString *site __attribute__((swift_name("site")));
@property (readonly) NSArray<NSString *> * _Nullable tags __attribute__((swift_name("tags")));
@property (readonly) NSString * _Nullable textContent __attribute__((swift_name("textContent")));
@property (readonly) InkwellSharedPublicationTheme * _Nullable theme __attribute__((swift_name("theme")));
@property (readonly) NSString *title __attribute__((swift_name("title")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a `site.standard.graph.recommend` record.
 *
 * Mirrors Android `GraphRecommend` and iOS `Graph.RecommendRecord`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedGraphRecommend")))
@interface InkwellSharedSharedGraphRecommend : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type document:(NSString *)document createdAt:(NSString * _Nullable)createdAt __attribute__((swift_name("init(type:document:createdAt:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedGraphRecommend *)doCopyType:(NSString *)type document:(NSString *)document createdAt:(NSString * _Nullable)createdAt __attribute__((swift_name("doCopy(type:document:createdAt:)")));

/**
 * Neutral shared model for a `site.standard.graph.recommend` record.
 *
 * Mirrors Android `GraphRecommend` and iOS `Graph.RecommendRecord`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a `site.standard.graph.recommend` record.
 *
 * Mirrors Android `GraphRecommend` and iOS `Graph.RecommendRecord`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a `site.standard.graph.recommend` record.
 *
 * Mirrors Android `GraphRecommend` and iOS `Graph.RecommendRecord`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable createdAt __attribute__((swift_name("createdAt")));
@property (readonly) NSString *document __attribute__((swift_name("document")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a `site.standard.graph.subscription` record.
 *
 * Mirrors Android `GraphSubscription` and iOS `Graph.SubscriptionRecord`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedGraphSubscription")))
@interface InkwellSharedSharedGraphSubscription : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type publication:(NSString *)publication createdAt:(NSString * _Nullable)createdAt __attribute__((swift_name("init(type:publication:createdAt:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedGraphSubscription *)doCopyType:(NSString *)type publication:(NSString *)publication createdAt:(NSString * _Nullable)createdAt __attribute__((swift_name("doCopy(type:publication:createdAt:)")));

/**
 * Neutral shared model for a `site.standard.graph.subscription` record.
 *
 * Mirrors Android `GraphSubscription` and iOS `Graph.SubscriptionRecord`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a `site.standard.graph.subscription` record.
 *
 * Mirrors Android `GraphSubscription` and iOS `Graph.SubscriptionRecord`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a `site.standard.graph.subscription` record.
 *
 * Mirrors Android `GraphSubscription` and iOS `Graph.SubscriptionRecord`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable createdAt __attribute__((swift_name("createdAt")));
@property (readonly) NSString *publication __attribute__((swift_name("publication")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end


/**
 * Neutral shared model for a `pub.leaflet.comment` record.
 *
 * Mirrors Android `LeafletComment` and iOS `PubLeafletComment`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedLeafletComment")))
@interface InkwellSharedSharedLeafletComment : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type subject:(NSString *)subject createdAt:(NSString * _Nullable)createdAt plaintext:(NSString *)plaintext facets:(NSArray<InkwellSharedLeafletFacet *> * _Nullable)facets reply:(InkwellSharedSharedLeafletCommentReplyRef * _Nullable)reply onPage:(NSString * _Nullable)onPage __attribute__((swift_name("init(type:subject:createdAt:plaintext:facets:reply:onPage:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedLeafletComment *)doCopyType:(NSString *)type subject:(NSString *)subject createdAt:(NSString * _Nullable)createdAt plaintext:(NSString *)plaintext facets:(NSArray<InkwellSharedLeafletFacet *> * _Nullable)facets reply:(InkwellSharedSharedLeafletCommentReplyRef * _Nullable)reply onPage:(NSString * _Nullable)onPage __attribute__((swift_name("doCopy(type:subject:createdAt:plaintext:facets:reply:onPage:)")));

/**
 * Neutral shared model for a `pub.leaflet.comment` record.
 *
 * Mirrors Android `LeafletComment` and iOS `PubLeafletComment`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a `pub.leaflet.comment` record.
 *
 * Mirrors Android `LeafletComment` and iOS `PubLeafletComment`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a `pub.leaflet.comment` record.
 *
 * Mirrors Android `LeafletComment` and iOS `PubLeafletComment`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable createdAt __attribute__((swift_name("createdAt")));
@property (readonly) NSArray<InkwellSharedLeafletFacet *> * _Nullable facets __attribute__((swift_name("facets")));
@property (readonly) NSString * _Nullable onPage __attribute__((swift_name("onPage")));
@property (readonly) NSString *plaintext __attribute__((swift_name("plaintext")));
@property (readonly) InkwellSharedSharedLeafletCommentReplyRef * _Nullable reply __attribute__((swift_name("reply")));
@property (readonly) NSString *subject __attribute__((swift_name("subject")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedLeafletComment.ReplyRef")))
@interface InkwellSharedSharedLeafletCommentReplyRef : InkwellSharedBase
- (instancetype)initWithParent:(NSString *)parent __attribute__((swift_name("init(parent:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedLeafletCommentReplyRef *)doCopyParent:(NSString *)parent __attribute__((swift_name("doCopy(parent:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *parent __attribute__((swift_name("parent")));
@end


/**
 * Neutral shared model for a `site.standard.publication` record.
 *
 * Mirrors Android `PublicationRecord` and iOS `PublicationRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedPublicationRecord")))
@interface InkwellSharedSharedPublicationRecord : InkwellSharedBase
- (instancetype)initWithType:(NSString *)type url:(NSString *)url name:(NSString *)name description:(NSString * _Nullable)description icon:(InkwellSharedBlobRef * _Nullable)icon theme:(InkwellSharedPublicationTheme * _Nullable)theme basicTheme:(InkwellSharedBasicTheme * _Nullable)basicTheme preferences:(InkwellSharedPublicationPreferences * _Nullable)preferences __attribute__((swift_name("init(type:url:name:description:icon:theme:basicTheme:preferences:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSharedPublicationRecord *)doCopyType:(NSString *)type url:(NSString *)url name:(NSString *)name description:(NSString * _Nullable)description icon:(InkwellSharedBlobRef * _Nullable)icon theme:(InkwellSharedPublicationTheme * _Nullable)theme basicTheme:(InkwellSharedBasicTheme * _Nullable)basicTheme preferences:(InkwellSharedPublicationPreferences * _Nullable)preferences __attribute__((swift_name("doCopy(type:url:name:description:icon:theme:basicTheme:preferences:)")));

/**
 * Neutral shared model for a `site.standard.publication` record.
 *
 * Mirrors Android `PublicationRecord` and iOS `PublicationRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for a `site.standard.publication` record.
 *
 * Mirrors Android `PublicationRecord` and iOS `PublicationRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for a `site.standard.publication` record.
 *
 * Mirrors Android `PublicationRecord` and iOS `PublicationRecord`.
 * Only the fields needed by shared KMP logic and cross-platform mapping
 * are included here.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedBasicTheme * _Nullable basicTheme __attribute__((swift_name("basicTheme")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) InkwellSharedBlobRef * _Nullable icon __attribute__((swift_name("icon")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) InkwellSharedPublicationPreferences * _Nullable preferences __attribute__((swift_name("preferences")));
@property (readonly) InkwellSharedPublicationTheme * _Nullable theme __attribute__((swift_name("theme")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end


/**
 * Neutral shared model for an AT Protocol strong reference (URI + CID).
 *
 * Mirrors Android `StrongRef` and iOS `ComAtprotoLexicon.Repository.StrongReference`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StrongRef")))
@interface InkwellSharedStrongRef : InkwellSharedBase
- (instancetype)initWithUri:(NSString *)uri cid:(NSString * _Nullable)cid __attribute__((swift_name("init(uri:cid:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedStrongRef *)doCopyUri:(NSString *)uri cid:(NSString * _Nullable)cid __attribute__((swift_name("doCopy(uri:cid:)")));

/**
 * Neutral shared model for an AT Protocol strong reference (URI + CID).
 *
 * Mirrors Android `StrongRef` and iOS `ComAtprotoLexicon.Repository.StrongReference`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Neutral shared model for an AT Protocol strong reference (URI + CID).
 *
 * Mirrors Android `StrongRef` and iOS `ComAtprotoLexicon.Repository.StrongReference`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Neutral shared model for an AT Protocol strong reference (URI + CID).
 *
 * Mirrors Android `StrongRef` and iOS `ComAtprotoLexicon.Repository.StrongReference`.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable cid __attribute__((swift_name("cid")));
@property (readonly) NSString *uri __attribute__((swift_name("uri")));
@end


/**
 * Lexicon declaring that an account uses Inkwell.
 *
 * Record type: `uk.ewancroft.inkwell.user`
 *
 * Fields:
 *  - `user`: Boolean — true when the account holder uses Inkwell.
 *  - `app`: String (uri) — the canonical Inkwell app/website URI the record
 *    links to. Constellation indexes this link, so the network-wide set of
 *    Inkwell users can be enumerated by querying backlinks to [CANONICAL_APP_URI]
 *    with source [BACKLINK_SOURCE].
 *
 * The lexicon definition lives at `lexicons/uk.ewancroft.inkwell.user.json`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UserLexicon")))
@interface InkwellSharedUserLexicon : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Lexicon declaring that an account uses Inkwell.
 *
 * Record type: `uk.ewancroft.inkwell.user`
 *
 * Fields:
 *  - `user`: Boolean — true when the account holder uses Inkwell.
 *  - `app`: String (uri) — the canonical Inkwell app/website URI the record
 *    links to. Constellation indexes this link, so the network-wide set of
 *    Inkwell users can be enumerated by querying backlinks to [CANONICAL_APP_URI]
 *    with source [BACKLINK_SOURCE].
 *
 * The lexicon definition lives at `lexicons/uk.ewancroft.inkwell.user.json`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)userLexicon __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedUserLexicon *shared __attribute__((swift_name("shared")));

/** Constellation backlink source path for enumerating Inkwell-user records. */
@property (readonly) NSString *BACKLINK_SOURCE __attribute__((swift_name("BACKLINK_SOURCE")));
@property (readonly) NSString *CANONICAL_APP_URI __attribute__((swift_name("CANONICAL_APP_URI")));
@property (readonly) NSString *NSID __attribute__((swift_name("NSID")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UserLexiconRecord")))
@interface InkwellSharedUserLexiconRecord : InkwellSharedBase
- (instancetype)initWithUser:(BOOL)user app:(NSString *)app type:(NSString *)type __attribute__((swift_name("init(user:app:type:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedUserLexiconRecord *)doCopyUser:(BOOL)user app:(NSString *)app type:(NSString *)type __attribute__((swift_name("doCopy(user:app:type:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *app __attribute__((swift_name("app")));
@property (readonly) NSString *type __attribute__((swift_name("type")));
@property (readonly) BOOL user __attribute__((swift_name("user")));
@end


/** Utility functions for [UserLexiconRecord]. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UserLexiconUtils")))
@interface InkwellSharedUserLexiconUtils : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Utility functions for [UserLexiconRecord]. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)userLexiconUtils __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedUserLexiconUtils *shared __attribute__((swift_name("shared")));

/** Creates an Inkwell-user declaration for the signed-in account. */
- (InkwellSharedUserLexiconRecord *)createForUserUser:(BOOL)user __attribute__((swift_name("createForUser(user:)")));

/** Returns true if the given `$type` string represents a UserLexicon record. */
- (BOOL)isUserLexiconTypeType:(NSString * _Nullable)type __attribute__((swift_name("isUserLexiconType(type:)")));
@end

__attribute__((swift_name("ContentFilterDecision")))
@protocol InkwellSharedContentFilterDecision
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFilterDecisionHide")))
@interface InkwellSharedContentFilterDecisionHide : InkwellSharedBase <InkwellSharedContentFilterDecision>
- (instancetype)initWithMatches:(NSArray<InkwellSharedFilterMatch *> *)matches __attribute__((swift_name("init(matches:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedContentFilterDecisionHide *)doCopyMatches:(NSArray<InkwellSharedFilterMatch *> *)matches __attribute__((swift_name("doCopy(matches:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedFilterMatch *> *matches __attribute__((swift_name("matches")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFilterDecisionShow")))
@interface InkwellSharedContentFilterDecisionShow : InkwellSharedBase <InkwellSharedContentFilterDecision>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)show __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedContentFilterDecisionShow *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFilterDecisionWarn")))
@interface InkwellSharedContentFilterDecisionWarn : InkwellSharedBase <InkwellSharedContentFilterDecision>
- (instancetype)initWithMatches:(NSArray<InkwellSharedFilterMatch *> *)matches __attribute__((swift_name("init(matches:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedContentFilterDecisionWarn *)doCopyMatches:(NSArray<InkwellSharedFilterMatch *> *)matches __attribute__((swift_name("doCopy(matches:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedFilterMatch *> *matches __attribute__((swift_name("matches")));
@end


/**
 * Pure, deterministic moderation policy evaluator. Network clients provide
 * labels from protocol responses; this class never invents or fetches labels.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentFilterEngine")))
@interface InkwellSharedContentFilterEngine : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Pure, deterministic moderation policy evaluator. Network clients provide
 * labels from protocol responses; this class never invents or fetches labels.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)contentFilterEngine __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedContentFilterEngine *shared __attribute__((swift_name("shared")));
- (id<InkwellSharedContentFilterDecision>)evaluateContent:(InkwellSharedFilterableContent *)content policy:(InkwellSharedModerationPolicy *)policy __attribute__((swift_name("evaluate(content:policy:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FilterMatch")))
@interface InkwellSharedFilterMatch : InkwellSharedBase
- (instancetype)initWithKind:(InkwellSharedFilterMatchKind *)kind value:(NSString *)value __attribute__((swift_name("init(kind:value:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedFilterMatch *)doCopyKind:(InkwellSharedFilterMatchKind *)kind value:(NSString *)value __attribute__((swift_name("doCopy(kind:value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedFilterMatchKind *kind __attribute__((swift_name("kind")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FilterMatchKind")))
@interface InkwellSharedFilterMatchKind : InkwellSharedKotlinEnum<InkwellSharedFilterMatchKind *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedFilterMatchKind *label __attribute__((swift_name("label")));
@property (class, readonly) InkwellSharedFilterMatchKind *keyword __attribute__((swift_name("keyword")));
+ (InkwellSharedKotlinArray<InkwellSharedFilterMatchKind *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedFilterMatchKind *> *entries __attribute__((swift_name("entries")));
@end


/** Content fields available to the shared moderation decision. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FilterableContent")))
@interface InkwellSharedFilterableContent : InkwellSharedBase
- (instancetype)initWithTitle:(NSString * _Nullable)title description:(NSString * _Nullable)description textContent:(NSString * _Nullable)textContent labels:(NSArray<InkwellSharedModerationLabel *> *)labels __attribute__((swift_name("init(title:description:textContent:labels:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedFilterableContent *)doCopyTitle:(NSString * _Nullable)title description:(NSString * _Nullable)description textContent:(NSString * _Nullable)textContent labels:(NSArray<InkwellSharedModerationLabel *> *)labels __attribute__((swift_name("doCopy(title:description:textContent:labels:)")));

/** Content fields available to the shared moderation decision. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Content fields available to the shared moderation decision. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Content fields available to the shared moderation decision. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSArray<InkwellSharedModerationLabel *> *labels __attribute__((swift_name("labels")));
@property (readonly) NSString * _Nullable textContent __attribute__((swift_name("textContent")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@end


/** A moderation label supplied by a labeler for a document or publication.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModerationLabel")))
@interface InkwellSharedModerationLabel : InkwellSharedBase
- (instancetype)initWithValue:(NSString *)value source:(NSString * _Nullable)source __attribute__((swift_name("init(value:source:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedModerationLabelCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedModerationLabel *)doCopyValue:(NSString *)value source:(NSString * _Nullable)source __attribute__((swift_name("doCopy(value:source:)")));

/** A moderation label supplied by a labeler for a document or publication. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** A moderation label supplied by a labeler for a document or publication. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** A moderation label supplied by a labeler for a document or publication. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable source __attribute__((swift_name("source")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end


/** A moderation label supplied by a labeler for a document or publication. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModerationLabel.Companion")))
@interface InkwellSharedModerationLabelCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** A moderation label supplied by a labeler for a document or publication. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedModerationLabelCompanion *shared __attribute__((swift_name("shared")));

/** A moderation label supplied by a labeler for a document or publication. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Reader-controlled moderation choices. Values are matched case-insensitively.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModerationPolicy")))
@interface InkwellSharedModerationPolicy : InkwellSharedBase
- (instancetype)initWithHiddenLabels:(NSSet<NSString *> *)hiddenLabels warningLabels:(NSSet<NSString *> *)warningLabels disabledLabelers:(NSSet<NSString *> *)disabledLabelers hiddenKeywords:(NSSet<NSString *> *)hiddenKeywords __attribute__((swift_name("init(hiddenLabels:warningLabels:disabledLabelers:hiddenKeywords:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedModerationPolicyCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedModerationPolicy *)doCopyHiddenLabels:(NSSet<NSString *> *)hiddenLabels warningLabels:(NSSet<NSString *> *)warningLabels disabledLabelers:(NSSet<NSString *> *)disabledLabelers hiddenKeywords:(NSSet<NSString *> *)hiddenKeywords __attribute__((swift_name("doCopy(hiddenLabels:warningLabels:disabledLabelers:hiddenKeywords:)")));

/** Reader-controlled moderation choices. Values are matched case-insensitively. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Reader-controlled moderation choices. Values are matched case-insensitively. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Reader-controlled moderation choices. Values are matched case-insensitively. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSSet<NSString *> *disabledLabelers __attribute__((swift_name("disabledLabelers")));
@property (readonly) NSSet<NSString *> *hiddenKeywords __attribute__((swift_name("hiddenKeywords")));
@property (readonly) NSSet<NSString *> *hiddenLabels __attribute__((swift_name("hiddenLabels")));
@property (readonly) NSSet<NSString *> *warningLabels __attribute__((swift_name("warningLabels")));
@end


/** Reader-controlled moderation choices. Values are matched case-insensitively. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModerationPolicy.Companion")))
@interface InkwellSharedModerationPolicyCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Reader-controlled moderation choices. Values are matched case-insensitively. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedModerationPolicyCompanion *shared __attribute__((swift_name("shared")));

/** Reader-controlled moderation choices. Values are matched case-insensitively. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Whether notification metadata may be shown outside the reader warning gate. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationContentPolicy")))
@interface InkwellSharedNotificationContentPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Whether notification metadata may be shown outside the reader warning gate. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)notificationContentPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedNotificationContentPolicy *shared __attribute__((swift_name("shared")));
- (BOOL)shouldRedactContent:(InkwellSharedFilterableContent *)content policy:(InkwellSharedModerationPolicy *)policy __attribute__((swift_name("shouldRedact(content:policy:)")));
@end


/**
 * The standard report categories supported by
 * `com.atproto.moderation.createReport`.
 *
 * The wire values are fully-qualified lexicon tokens. Keeping them here
 * prevents platform clients from drifting to abbreviated or display-only
 * values when submitting a report.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ReportReasonType")))
@interface InkwellSharedReportReasonType : InkwellSharedKotlinEnum<InkwellSharedReportReasonType *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The standard report categories supported by
 * `com.atproto.moderation.createReport`.
 *
 * The wire values are fully-qualified lexicon tokens. Keeping them here
 * prevents platform clients from drifting to abbreviated or display-only
 * values when submitting a report.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedReportReasonType *spam __attribute__((swift_name("spam")));
@property (class, readonly) InkwellSharedReportReasonType *violation __attribute__((swift_name("violation")));
@property (class, readonly) InkwellSharedReportReasonType *misleading __attribute__((swift_name("misleading")));
@property (class, readonly) InkwellSharedReportReasonType *sexual __attribute__((swift_name("sexual")));
@property (class, readonly) InkwellSharedReportReasonType *rude __attribute__((swift_name("rude")));
@property (class, readonly) InkwellSharedReportReasonType *other __attribute__((swift_name("other")));
+ (InkwellSharedKotlinArray<InkwellSharedReportReasonType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedReportReasonType *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *displayName __attribute__((swift_name("displayName")));
@property (readonly) NSString *wireValue __attribute__((swift_name("wireValue")));
@end


/** The AT Protocol subject union variant used by a [ReportSubmission]. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ReportSubjectKind")))
@interface InkwellSharedReportSubjectKind : InkwellSharedKotlinEnum<InkwellSharedReportSubjectKind *>
+ (instancetype)alloc __attribute__((unavailable));

/** The AT Protocol subject union variant used by a [ReportSubmission]. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedReportSubjectKind *account __attribute__((swift_name("account")));
@property (class, readonly) InkwellSharedReportSubjectKind *record __attribute__((swift_name("record")));
+ (InkwellSharedKotlinArray<InkwellSharedReportSubjectKind *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedReportSubjectKind *> *entries __attribute__((swift_name("entries")));
@end


/**
 * Platform-neutral input for `com.atproto.moderation.createReport`.
 *
 * OAuth authentication and JSON transport remain platform-specific because
 * each app owns its own OAuth session. The subject, reason type, and text
 * normalization are common business rules and live here.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ReportSubmission")))
@interface InkwellSharedReportSubmission : InkwellSharedBase
- (instancetype)initWithSubject:(NSString *)subject reasonType:(InkwellSharedReportReasonType *)reasonType reason:(NSString * _Nullable)reason recordCid:(NSString * _Nullable)recordCid __attribute__((swift_name("init(subject:reasonType:reason:recordCid:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedReportSubmissionCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedReportSubmission *)doCopySubject:(NSString *)subject reasonType:(InkwellSharedReportReasonType *)reasonType reason:(NSString * _Nullable)reason recordCid:(NSString * _Nullable)recordCid __attribute__((swift_name("doCopy(subject:reasonType:reason:recordCid:)")));

/**
 * Platform-neutral input for `com.atproto.moderation.createReport`.
 *
 * OAuth authentication and JSON transport remain platform-specific because
 * each app owns its own OAuth session. The subject, reason type, and text
 * normalization are common business rules and live here.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Platform-neutral input for `com.atproto.moderation.createReport`.
 *
 * OAuth authentication and JSON transport remain platform-specific because
 * each app owns its own OAuth session. The subject, reason type, and text
 * normalization are common business rules and live here.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Platform-neutral input for `com.atproto.moderation.createReport`.
 *
 * OAuth authentication and JSON transport remain platform-specific because
 * each app owns its own OAuth session. The subject, reason type, and text
 * normalization are common business rules and live here.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** Optional report text trimmed for the JSON request; blank text is omitted. */
@property (readonly) NSString * _Nullable normalizedReason __attribute__((swift_name("normalizedReason")));
@property (readonly) NSString * _Nullable reason __attribute__((swift_name("reason")));
@property (readonly) InkwellSharedReportReasonType *reasonType __attribute__((swift_name("reasonType")));

/** Required content fingerprint when [subject] names an AT-URI record. */
@property (readonly) NSString * _Nullable recordCid __attribute__((swift_name("recordCid")));
@property (readonly) NSString *subject __attribute__((swift_name("subject")));

/** Whether [subject] represents a repository account or an AT-URI record. */
@property (readonly) InkwellSharedReportSubjectKind *subjectKind __attribute__((swift_name("subjectKind")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ReportSubmission.Companion")))
@interface InkwellSharedReportSubmissionCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedReportSubmissionCompanion *shared __attribute__((swift_name("shared")));

/** `createReport.reason` permits up to 20,000 code units. */
@property (readonly) int32_t MAX_REASON_LENGTH __attribute__((swift_name("MAX_REASON_LENGTH")));
@end


/**
 * Common Bluesky label categories exposed as stable display references and
 * label values. Services can also provide custom values, which the filter
 * supports through [ModerationPolicy] without an app update.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StandardModerationLabel")))
@interface InkwellSharedStandardModerationLabel : InkwellSharedKotlinEnum<InkwellSharedStandardModerationLabel *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Common Bluesky label categories exposed as stable display references and
 * label values. Services can also provide custom values, which the filter
 * supports through [ModerationPolicy] without an app update.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedStandardModerationLabel *nsfw __attribute__((swift_name("nsfw")));
@property (class, readonly) InkwellSharedStandardModerationLabel *gore __attribute__((swift_name("gore")));
@property (class, readonly) InkwellSharedStandardModerationLabel *impersonation __attribute__((swift_name("impersonation")));
@property (class, readonly) InkwellSharedStandardModerationLabel *sexual __attribute__((swift_name("sexual")));
@property (class, readonly) InkwellSharedStandardModerationLabel *selfharm __attribute__((swift_name("selfharm")));
+ (InkwellSharedKotlinArray<InkwellSharedStandardModerationLabel *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedStandardModerationLabel *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *labelValue __attribute__((swift_name("labelValue")));
@property (readonly) NSString *reference __attribute__((swift_name("reference")));
@end


/**
 * The single source of truth for Inkwell's OAuth scope request and for the maximum
 * scope its hosted `client-metadata.json` declares.
 *
 * ## The superset invariant
 *
 * The reference Authorization Server checks a requested scope by plain string
 * membership against the `scope` field of the client metadata document
 * (`oauth-provider/src/client/client.ts`: `Scope "<x>" is not declared in the client
 * metadata`). It does **not** expand permission sets before that check, and it does not
 * parse individual metadata scope tokens at registration time beyond requiring
 * `atproto` and rejecting duplicates
 * (`oauth-provider/src/client/client-manager.ts`).
 *
 * Two consequences drive the design here:
 *
 * 1. [runtimeScopes] must be a literal string subset of [clientMetadataScopes]. Not an
 *    "effectively equivalent" subset — the same strings.
 * 2. Declaring `include:site.standard.authFull` in client metadata is inert on an
 *    Authorization Server that does not understand permission sets, because nothing
 *    validates metadata scope tokens. So metadata can safely declare both the
 *    permission set and the granular scopes it expands to, and the runtime can pick
 *    either without a metadata redeploy.
 *
 * The three hosted copies of the metadata document must all carry
 * [clientMetadataScopeString]:
 *  - `website/src/routes/client-metadata.json/+server.ts` (the live one PDSes fetch)
 *  - `iOS/oauth/client-metadata.json`
 *  - `Android/docs/oauth/client-metadata.json`
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InkwellOAuthScopes")))
@interface InkwellSharedInkwellOAuthScopes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The single source of truth for Inkwell's OAuth scope request and for the maximum
 * scope its hosted `client-metadata.json` declares.
 *
 * ## The superset invariant
 *
 * The reference Authorization Server checks a requested scope by plain string
 * membership against the `scope` field of the client metadata document
 * (`oauth-provider/src/client/client.ts`: `Scope "<x>" is not declared in the client
 * metadata`). It does **not** expand permission sets before that check, and it does not
 * parse individual metadata scope tokens at registration time beyond requiring
 * `atproto` and rejecting duplicates
 * (`oauth-provider/src/client/client-manager.ts`).
 *
 * Two consequences drive the design here:
 *
 * 1. [runtimeScopes] must be a literal string subset of [clientMetadataScopes]. Not an
 *    "effectively equivalent" subset — the same strings.
 * 2. Declaring `include:site.standard.authFull` in client metadata is inert on an
 *    Authorization Server that does not understand permission sets, because nothing
 *    validates metadata scope tokens. So metadata can safely declare both the
 *    permission set and the granular scopes it expands to, and the runtime can pick
 *    either without a metadata redeploy.
 *
 * The three hosted copies of the metadata document must all carry
 * [clientMetadataScopeString]:
 *  - `website/src/routes/client-metadata.json/+server.ts` (the live one PDSes fetch)
 *  - `iOS/oauth/client-metadata.json`
 *  - `Android/docs/oauth/client-metadata.json`
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)inkwellOAuthScopes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedInkwellOAuthScopes *shared __attribute__((swift_name("shared")));

/**
 * The maximum scope declared in hosted client metadata: every scope the runtime
 * could request under either setting of
 * [StandardSitePermissionSets.USE_PERMISSION_SET].
 *
 * Declaring more than the app currently requests costs the user nothing — the
 * consent screen shows the *requested* scopes, not the declared ones — and removes
 * the deploy ordering hazard where a client update ships before the metadata that
 * authorizes it.
 */
- (NSArray<NSString *> *)clientMetadataScopes __attribute__((swift_name("clientMetadataScopes()")));

/** Space-joined form of [runtimeScopes], as sent in the OAuth `scope` parameter. */
- (NSString *)runtimeScopeStringUsePermissionSet:(BOOL)usePermissionSet __attribute__((swift_name("runtimeScopeString(usePermissionSet:)")));

/**
 * What the app actually asks for at authorization time.
 *
 * @param usePermissionSet when `true`, the four `repo:site.standard.*` scopes are
 *   replaced by the single `include:site.standard.authFull` invocation. The
 *   effective grant is identical either way — see
 *   [StandardSitePermissionSets.AUTH_FULL_EXPANSION].
 */
- (NSArray<NSString *> *)runtimeScopesUsePermissionSet:(BOOL)usePermissionSet __attribute__((swift_name("runtimeScopes(usePermissionSet:)")));

/**
 * Scopes that cannot live in a permission set and must always be requested
 * directly.
 *
 * The permissions spec bars `blob` permissions from permission sets outright:
 * "Permissions of this type can not be included in permission sets, and must be
 * requested directly by client apps."
 */
@property (readonly) NSArray<NSString *> *ALWAYS_EXPLICIT __attribute__((swift_name("ALWAYS_EXPLICIT")));

/**
 * Inkwell-specific and third-party record scopes.
 *
 * None of these sit under the `site.standard` namespace, so no Standard.site
 * permission set is allowed to grant them — permission sets may only address
 * resources in their own NSID hierarchy.
 */
@property (readonly) NSArray<NSString *> *APP_RECORD_SCOPES __attribute__((swift_name("APP_RECORD_SCOPES")));

/**
 * Personal moderation: block records plus the Bluesky AppView RPCs behind the
 * mute/block/report UI on both platforms.
 */
@property (readonly) NSArray<NSString *> *MODERATION_SCOPES __attribute__((swift_name("MODERATION_SCOPES")));

/**
 * Declared in client metadata but not part of the sign-in request: asked for
 * only when someone turns on the feature that needs them.
 */
@property (readonly) NSArray<NSString *> *OPT_IN_SCOPES __attribute__((swift_name("OPT_IN_SCOPES")));

/** Space-joined form of [clientMetadataScopes], as published in `client-metadata.json`. */
@property (readonly) NSString *clientMetadataScopeString __attribute__((swift_name("clientMetadataScopeString")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OAuthScopes")))
@interface InkwellSharedOAuthScopes : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)oAuthScopes __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOAuthScopes *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *ATPROTO __attribute__((swift_name("ATPROTO")));
@property (readonly) NSString *AUTH_FULL __attribute__((swift_name("AUTH_FULL")));
@property (readonly) NSString *AUTH_SOCIAL __attribute__((swift_name("AUTH_SOCIAL")));
@property (readonly) NSString *BLOB_ALL __attribute__((swift_name("BLOB_ALL")));

/** Scope for moderation RPCs (report, etc.) proxied through the Bluesky AppView. */
@property (readonly) NSString *MODERATION __attribute__((swift_name("MODERATION")));
@property (readonly) NSString *REPO_DOCUMENT __attribute__((swift_name("REPO_DOCUMENT")));
@property (readonly) NSString *REPO_LEAFLET_COMMENT __attribute__((swift_name("REPO_LEAFLET_COMMENT")));
@property (readonly) NSString *REPO_PUBLICATION __attribute__((swift_name("REPO_PUBLICATION")));
@property (readonly) NSString *REPO_RECOMMEND __attribute__((swift_name("REPO_RECOMMEND")));
@property (readonly) NSString *REPO_SUBSCRIPTION __attribute__((swift_name("REPO_SUBSCRIPTION")));

/** Scope for the Inkwell-user declaration record write. */
@property (readonly) NSString *REPO_USER __attribute__((swift_name("REPO_USER")));

/** Needed to post feedback to Inkwell's userinput.app board. */
@property (readonly) NSString *REPO_USERINPUT_DISCUSSION __attribute__((swift_name("REPO_USERINPUT_DISCUSSION")));

/**
 * The private Spaces space for synced Writer drafts. The collection is named
 * so the grant works before the space type's lexicon is published.
 */
@property (readonly) NSString *SPACE_DRAFTS __attribute__((swift_name("SPACE_DRAFTS")));
@end


/**
 * Standard.site's published AT Protocol permission sets, and the granular scopes
 * they expand to.
 *
 * A permission set is a `com.atproto.lexicon.schema` record of type `permission-set`
 * that an Authorization Server resolves at authorization time and expands into
 * granular permissions. Clients request one with an `include:<nsid>` scope.
 *
 * Verified against the live network on 2026-09-26 by resolving the lexicon the same
 * way a PDS does:
 *
 * ```
 * _lexicon.standard.site TXT -> did=did:plc:re3ebnp5v7ffagz6rb6xfei4
 *   -> plc.directory -> https://auriporia.us-west.host.bsky.network
 *   -> com.atproto.repo.getRecord(com.atproto.lexicon.schema, site.standard.authFull)
 * ```
 *
 * Both `site.standard.authFull` and `site.standard.authSocial` exist and carry a
 * single `repo` permission with no `action` array. Per the permissions spec, a `repo`
 * permission with no `action` grants create + update + delete — which is exactly what
 * the bare `repo:<collection>` scope strings Inkwell requests today already grant.
 *
 * **That equivalence is the reason adopting the permission set does not require
 * existing users to re-authorize:** the effective grant is byte-for-byte the same set
 * of capabilities, only the request string (and therefore the consent screen wording)
 * differs.
 *
 * ## Compatibility
 *
 * `include:` scope support landed in `@atproto/oauth-provider` 0.11.0 (2025-08-29);
 * granular `repo:`/`blob:`/`rpc:` scope support landed in 0.10.x (~2025-08-12). Inkwell
 * already requires the latter, so the only Authorization Servers that would accept
 * today's request but reject a permission-set request are ones pinned to a ~2.5 week
 * window of August 2025 builds.
 *
 * The residual risk is not the AS version but *resolution availability*: the spec says
 * "at the start of a session, if a permission set can not be resolved (and is not
 * already in a local cache), the auth request will fail". Requesting `include:` makes
 * login depend on the user's PDS being able to reach standard.site's DNS, plc.directory
 * and the publishing PDS. Raw scopes have no such dependency.
 *
 * Neither OAuth library Inkwell embeds (OAuthenticator on iOS, `AtOAuth` on Android)
 * exposes a seam to retry a failed pushed-authorization request with a different scope
 * string — Android fixes the scope string when the singleton `AtOAuth` is constructed in
 * `OAuthModule`, iOS fixes it in the `AppCredentials` it hands OAuthenticator — and the
 * authorization server metadata document has no field that advertises permission-set
 * support (`scopes_supported` is a static list that cannot enumerate the granular scope
 * space — bsky.social still advertises only `atproto` and the `transition:*` scopes while
 * happily accepting granular ones). So there is no honest runtime capability probe
 * available short of issuing a throwaway PAR before every login.
 *
 * Requesting the granular scopes *and* `include:site.standard.authFull` together is not a
 * graceful degradation either: an Authorization Server that cannot resolve or parse the
 * `include:` token rejects the whole authorization request rather than ignoring the token,
 * so asking for both makes login strictly more fragile than asking for neither.
 *
 * Because of that, [USE_PERMISSION_SET] defaults to `false`: the runtime keeps
 * requesting the granular scopes, while hosted client metadata declares *both* forms so
 * the switch is a one-line change that needs no metadata redeploy. See
 * [InkwellOAuthScopes.clientMetadataScopes].
 *
 * Declaring the unused `include:` token in client metadata is itself inert on every
 * Authorization Server version Inkwell can already authorize against: the reference
 * provider validates the metadata `scope` field only by splitting on spaces, requiring
 * `atproto`, and rejecting duplicate tokens — it never parses individual declared tokens.
 * Checked against `packages/oauth/oauth-provider/src/client/client-manager.ts` at tags
 * `@atproto/oauth-provider@0.10.0`, `@0.11.0`, and `main`.
 *
 * @see <a href="https://atproto.com/specs/permission">AT Protocol permissions spec</a>
 * @see <a href="https://standard.site/docs/permissions/">standard.site/docs/permissions</a>
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StandardSitePermissionSets")))
@interface InkwellSharedStandardSitePermissionSets : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Standard.site's published AT Protocol permission sets, and the granular scopes
 * they expand to.
 *
 * A permission set is a `com.atproto.lexicon.schema` record of type `permission-set`
 * that an Authorization Server resolves at authorization time and expands into
 * granular permissions. Clients request one with an `include:<nsid>` scope.
 *
 * Verified against the live network on 2026-09-26 by resolving the lexicon the same
 * way a PDS does:
 *
 * ```
 * _lexicon.standard.site TXT -> did=did:plc:re3ebnp5v7ffagz6rb6xfei4
 *   -> plc.directory -> https://auriporia.us-west.host.bsky.network
 *   -> com.atproto.repo.getRecord(com.atproto.lexicon.schema, site.standard.authFull)
 * ```
 *
 * Both `site.standard.authFull` and `site.standard.authSocial` exist and carry a
 * single `repo` permission with no `action` array. Per the permissions spec, a `repo`
 * permission with no `action` grants create + update + delete — which is exactly what
 * the bare `repo:<collection>` scope strings Inkwell requests today already grant.
 *
 * **That equivalence is the reason adopting the permission set does not require
 * existing users to re-authorize:** the effective grant is byte-for-byte the same set
 * of capabilities, only the request string (and therefore the consent screen wording)
 * differs.
 *
 * ## Compatibility
 *
 * `include:` scope support landed in `@atproto/oauth-provider` 0.11.0 (2025-08-29);
 * granular `repo:`/`blob:`/`rpc:` scope support landed in 0.10.x (~2025-08-12). Inkwell
 * already requires the latter, so the only Authorization Servers that would accept
 * today's request but reject a permission-set request are ones pinned to a ~2.5 week
 * window of August 2025 builds.
 *
 * The residual risk is not the AS version but *resolution availability*: the spec says
 * "at the start of a session, if a permission set can not be resolved (and is not
 * already in a local cache), the auth request will fail". Requesting `include:` makes
 * login depend on the user's PDS being able to reach standard.site's DNS, plc.directory
 * and the publishing PDS. Raw scopes have no such dependency.
 *
 * Neither OAuth library Inkwell embeds (OAuthenticator on iOS, `AtOAuth` on Android)
 * exposes a seam to retry a failed pushed-authorization request with a different scope
 * string — Android fixes the scope string when the singleton `AtOAuth` is constructed in
 * `OAuthModule`, iOS fixes it in the `AppCredentials` it hands OAuthenticator — and the
 * authorization server metadata document has no field that advertises permission-set
 * support (`scopes_supported` is a static list that cannot enumerate the granular scope
 * space — bsky.social still advertises only `atproto` and the `transition:*` scopes while
 * happily accepting granular ones). So there is no honest runtime capability probe
 * available short of issuing a throwaway PAR before every login.
 *
 * Requesting the granular scopes *and* `include:site.standard.authFull` together is not a
 * graceful degradation either: an Authorization Server that cannot resolve or parse the
 * `include:` token rejects the whole authorization request rather than ignoring the token,
 * so asking for both makes login strictly more fragile than asking for neither.
 *
 * Because of that, [USE_PERMISSION_SET] defaults to `false`: the runtime keeps
 * requesting the granular scopes, while hosted client metadata declares *both* forms so
 * the switch is a one-line change that needs no metadata redeploy. See
 * [InkwellOAuthScopes.clientMetadataScopes].
 *
 * Declaring the unused `include:` token in client metadata is itself inert on every
 * Authorization Server version Inkwell can already authorize against: the reference
 * provider validates the metadata `scope` field only by splitting on spaces, requiring
 * `atproto`, and rejecting duplicate tokens — it never parses individual declared tokens.
 * Checked against `packages/oauth/oauth-provider/src/client/client-manager.ts` at tags
 * `@atproto/oauth-provider@0.10.0`, `@0.11.0`, and `main`.
 *
 * @see <a href="https://atproto.com/specs/permission">AT Protocol permissions spec</a>
 * @see <a href="https://standard.site/docs/permissions/">standard.site/docs/permissions</a>
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)standardSitePermissionSets __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedStandardSitePermissionSets *shared __attribute__((swift_name("shared")));

/**
 * The effective granular permissions a list of requested scopes resolves to, with
 * every known permission set expanded in place and duplicates collapsed.
 *
 * Used to prove that flipping [USE_PERMISSION_SET] does not change what the user
 * actually grants, and that the runtime request stays within declared metadata.
 */
- (NSSet<NSString *> *)effectivePermissionsScopes:(NSArray<NSString *> *)scopes __attribute__((swift_name("effectivePermissions(scopes:)")));

/**
 * Expands an `include:` scope string into the granular scopes it grants, or returns
 * `null` if [scope] is not a permission set Inkwell knows about.
 *
 * Only the two Standard.site sets are modelled. Inkwell never requests a third
 * party's permission set, and guessing at an unknown set's contents would be worse
 * than admitting ignorance.
 */
- (NSArray<NSString *> * _Nullable)expandScope:(NSString *)scope __attribute__((swift_name("expand(scope:)")));

/**
 * The Standard.site portion of Inkwell's OAuth request.
 *
 * Inkwell has exactly one sign-in path and it always leads to the Writer tab, so
 * `authSocial` is never the right request for this app: a reader who only subscribes
 * and recommends still shares the session with an editor that creates publication
 * and document records. Requesting `authSocial` would produce an honest-looking
 * consent screen for an app that then fails on first publish. `authSocial` becomes
 * applicable only if a genuinely read-only sign-in mode is added.
 */
- (NSArray<NSString *> *)standardSiteScopesUsePermissionSet:(BOOL)usePermissionSet __attribute__((swift_name("standardSiteScopes(usePermissionSet:)")));

/**
 * Granular scopes that `site.standard.authFull` expands to, in the order the
 * published lexicon lists its collections.
 */
@property (readonly) NSArray<NSString *> *AUTH_FULL_EXPANSION __attribute__((swift_name("AUTH_FULL_EXPANSION")));

/** Granular scopes that `site.standard.authSocial` expands to. */
@property (readonly) NSArray<NSString *> *AUTH_SOCIAL_EXPANSION __attribute__((swift_name("AUTH_SOCIAL_EXPANSION")));

/** `include:site.standard.authFull` — publication, document, subscription, recommend. */
@property (readonly) NSString *INCLUDE_AUTH_FULL __attribute__((swift_name("INCLUDE_AUTH_FULL")));

/** `include:site.standard.authSocial` — subscription and recommend only. */
@property (readonly) NSString *INCLUDE_AUTH_SOCIAL __attribute__((swift_name("INCLUDE_AUTH_SOCIAL")));

/** Meta-resource prefix used to invoke a permission set as an OAuth scope. */
@property (readonly) NSString *INCLUDE_PREFIX __attribute__((swift_name("INCLUDE_PREFIX")));

/**
 * Master switch for whether the runtime OAuth request uses the permission set
 * instead of the granular scopes it expands to.
 *
 * Kept `false` until a human has confirmed a real authorization flow against at
 * least one Bluesky-hosted PDS and one self-hosted PDS. Flipping it changes no
 * effective permission (see [AUTH_FULL_EXPANSION]); hosted client metadata already
 * declares both forms, so no metadata redeploy is needed.
 *
 * iOS mirrors this value as a Swift literal in `LoginStateManager.swift` because the
 * checked-in `InkwellShared.xcframework` predates this file; keep the two in sync
 * (same constraint as `sharedOAuthScopeRepoLeafletComment()` in `SharedKMP.swift`).
 */
@property (readonly) BOOL USE_PERMISSION_SET __attribute__((swift_name("USE_PERMISSION_SET")));
@end


/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CachedOfflineRecord")))
@interface InkwellSharedCachedOfflineRecord : InkwellSharedBase
- (instancetype)initWithUri:(NSString *)uri kind:(InkwellSharedOfflineCacheKind *)kind authorDid:(NSString *)authorDid cid:(NSString * _Nullable)cid recordJson:(NSString *)recordJson cachedAtMillis:(int64_t)cachedAtMillis lastAccessedAtMillis:(int64_t)lastAccessedAtMillis __attribute__((swift_name("init(uri:kind:authorDid:cid:recordJson:cachedAtMillis:lastAccessedAtMillis:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedCachedOfflineRecordCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedOfflineCacheEntry *)cacheEntry __attribute__((swift_name("cacheEntry()")));
- (InkwellSharedCachedOfflineRecord *)doCopyUri:(NSString *)uri kind:(InkwellSharedOfflineCacheKind *)kind authorDid:(NSString *)authorDid cid:(NSString * _Nullable)cid recordJson:(NSString *)recordJson cachedAtMillis:(int64_t)cachedAtMillis lastAccessedAtMillis:(int64_t)lastAccessedAtMillis __attribute__((swift_name("doCopy(uri:kind:authorDid:cid:recordJson:cachedAtMillis:lastAccessedAtMillis:)")));

/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *authorDid __attribute__((swift_name("authorDid")));
@property (readonly) int64_t cachedAtMillis __attribute__((swift_name("cachedAtMillis")));
@property (readonly) NSString * _Nullable cid __attribute__((swift_name("cid")));
@property (readonly) InkwellSharedOfflineCacheKind *kind __attribute__((swift_name("kind")));
@property (readonly) int64_t lastAccessedAtMillis __attribute__((swift_name("lastAccessedAtMillis")));
@property (readonly) NSString *recordJson __attribute__((swift_name("recordJson")));
@property (readonly) NSString *uri __attribute__((swift_name("uri")));
@end


/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CachedOfflineRecord.Companion")))
@interface InkwellSharedCachedOfflineRecordCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedCachedOfflineRecordCompanion *shared __attribute__((swift_name("shared")));

/**
 * A serialized publication or document record retained for offline reading.
 * The JSON is the record value rather than an authenticated XRPC response, so
 * it never includes session material and can be decoded by each native app's
 * existing Standard.site models.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCacheEntry")))
@interface InkwellSharedOfflineCacheEntry : InkwellSharedBase
- (instancetype)initWithKey:(NSString *)key kind:(InkwellSharedOfflineCacheKind *)kind cachedAtMillis:(int64_t)cachedAtMillis lastAccessedAtMillis:(int64_t)lastAccessedAtMillis estimatedByteCount:(int64_t)estimatedByteCount __attribute__((swift_name("init(key:kind:cachedAtMillis:lastAccessedAtMillis:estimatedByteCount:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedOfflineCacheEntryCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedOfflineCacheEntry *)doCopyKey:(NSString *)key kind:(InkwellSharedOfflineCacheKind *)kind cachedAtMillis:(int64_t)cachedAtMillis lastAccessedAtMillis:(int64_t)lastAccessedAtMillis estimatedByteCount:(int64_t)estimatedByteCount __attribute__((swift_name("doCopy(key:kind:cachedAtMillis:lastAccessedAtMillis:estimatedByteCount:)")));

/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t cachedAtMillis __attribute__((swift_name("cachedAtMillis")));
@property (readonly) int64_t estimatedByteCount __attribute__((swift_name("estimatedByteCount")));
@property (readonly) NSString *key __attribute__((swift_name("key")));
@property (readonly) InkwellSharedOfflineCacheKind *kind __attribute__((swift_name("kind")));
@property (readonly) int64_t lastAccessedAtMillis __attribute__((swift_name("lastAccessedAtMillis")));
@end


/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCacheEntry.Companion")))
@interface InkwellSharedOfflineCacheEntryCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOfflineCacheEntryCompanion *shared __attribute__((swift_name("shared")));

/**
 * A lightweight cache index entry. Platform implementations own the bytes;
 * this common model keeps eviction decisions consistent between the apps.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Storage contract for platform-specific offline content caches. */
__attribute__((swift_name("OfflineCacheIndex")))
@protocol InkwellSharedOfflineCacheIndex
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadEntriesWithCompletionHandler:(void (^)(NSArray<InkwellSharedOfflineCacheEntry *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("loadEntries(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeKeys:(NSSet<NSString *> *)keys completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(keys:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)upsertEntry:(InkwellSharedOfflineCacheEntry *)entry completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("upsert(entry:completionHandler:)")));
@end


/** The kind of content retained for offline reading.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCacheKind")))
@interface InkwellSharedOfflineCacheKind : InkwellSharedKotlinEnum<InkwellSharedOfflineCacheKind *>
+ (instancetype)alloc __attribute__((unavailable));

/** The kind of content retained for offline reading. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) InkwellSharedOfflineCacheKindCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) InkwellSharedOfflineCacheKind *publication __attribute__((swift_name("publication")));
@property (class, readonly) InkwellSharedOfflineCacheKind *document __attribute__((swift_name("document")));
@property (class, readonly) InkwellSharedOfflineCacheKind *image __attribute__((swift_name("image")));
+ (InkwellSharedKotlinArray<InkwellSharedOfflineCacheKind *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedOfflineCacheKind *> *entries __attribute__((swift_name("entries")));
@end


/** The kind of content retained for offline reading. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCacheKind.Companion")))
@interface InkwellSharedOfflineCacheKindCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** The kind of content retained for offline reading. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOfflineCacheKindCompanion *shared __attribute__((swift_name("shared")));

/** The kind of content retained for offline reading. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));

/** The kind of content retained for offline reading. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(InkwellSharedKotlinArray<id<InkwellSharedKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end


/** Retention limits used by platform-backed offline caches.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCachePolicy")))
@interface InkwellSharedOfflineCachePolicy : InkwellSharedBase
- (instancetype)initWithMaxEntries:(int32_t)maxEntries maxBytes:(int64_t)maxBytes metadataTtlMillis:(int64_t)metadataTtlMillis imageTtlMillis:(int64_t)imageTtlMillis __attribute__((swift_name("init(maxEntries:maxBytes:metadataTtlMillis:imageTtlMillis:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedOfflineCachePolicyCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedOfflineCachePolicy *)doCopyMaxEntries:(int32_t)maxEntries maxBytes:(int64_t)maxBytes metadataTtlMillis:(int64_t)metadataTtlMillis imageTtlMillis:(int64_t)imageTtlMillis __attribute__((swift_name("doCopy(maxEntries:maxBytes:metadataTtlMillis:imageTtlMillis:)")));

/** Retention limits used by platform-backed offline caches. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Retention limits used by platform-backed offline caches. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isExpiredEntry:(InkwellSharedOfflineCacheEntry *)entry nowMillis:(int64_t)nowMillis __attribute__((swift_name("isExpired(entry:nowMillis:)")));

/**
 * Returns keys to evict, first removing expired data and then least-recently
 * used entries until both configured limits are satisfied.
 */
- (NSSet<NSString *> *)keysToEvictEntries:(id)entries nowMillis:(int64_t)nowMillis __attribute__((swift_name("keysToEvict(entries:nowMillis:)")));

/** Retention limits used by platform-backed offline caches. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t imageTtlMillis __attribute__((swift_name("imageTtlMillis")));
@property (readonly) int64_t maxBytes __attribute__((swift_name("maxBytes")));
@property (readonly) int32_t maxEntries __attribute__((swift_name("maxEntries")));
@property (readonly) int64_t metadataTtlMillis __attribute__((swift_name("metadataTtlMillis")));
@end


/** Retention limits used by platform-backed offline caches. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineCachePolicy.Companion")))
@interface InkwellSharedOfflineCachePolicyCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Retention limits used by platform-backed offline caches. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOfflineCachePolicyCompanion *shared __attribute__((swift_name("shared")));

/** Retention limits used by platform-backed offline caches. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Local storage contract for full records that have been opened before. */
__attribute__((swift_name("OfflineContentCache")))
@protocol InkwellSharedOfflineContentCache
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadUri:(NSString *)uri completionHandler:(void (^)(InkwellSharedCachedOfflineRecord * _Nullable_result, NSError * _Nullable))completionHandler __attribute__((swift_name("load(uri:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadAllWithCompletionHandler:(void (^)(NSArray<InkwellSharedCachedOfflineRecord *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("loadAll(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeUri:(NSString *)uri completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(uri:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)upsertRecord:(InkwellSharedCachedOfflineRecord *)record completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("upsert(record:completionHandler:)")));
@end


/** iOS caches full public records in Caches/, where the OS may safely purge them. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineContentCacheIos")))
@interface InkwellSharedOfflineContentCacheIos : InkwellSharedBase <InkwellSharedOfflineContentCache>
- (instancetype)initWithCacheDirPath:(NSString *)cacheDirPath policy:(InkwellSharedOfflineCachePolicy *)policy __attribute__((swift_name("init(cacheDirPath:policy:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)clearWithCompletionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("clear(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadUri:(NSString *)uri completionHandler:(void (^)(InkwellSharedCachedOfflineRecord * _Nullable_result, NSError * _Nullable))completionHandler __attribute__((swift_name("load(uri:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadAllWithCompletionHandler:(void (^)(NSArray<InkwellSharedCachedOfflineRecord *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("loadAll(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeUri:(NSString *)uri completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(uri:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)upsertRecord:(InkwellSharedCachedOfflineRecord *)record completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("upsert(record:completionHandler:)")));
@end


/**
 * Common eviction logic used by the Android, iOS, and JVM file backends.
 * Platform implementations only provide locking, clock access, and file I/O.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineContentCacheRetention")))
@interface InkwellSharedOfflineContentCacheRetention : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Common eviction logic used by the Android, iOS, and JVM file backends.
 * Platform implementations only provide locking, clock access, and file I/O.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)offlineContentCacheRetention __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOfflineContentCacheRetention *shared __attribute__((swift_name("shared")));
- (BOOL)isExpiredRecord:(InkwellSharedCachedOfflineRecord *)record policy:(InkwellSharedOfflineCachePolicy *)policy nowMillis:(int64_t)nowMillis __attribute__((swift_name("isExpired(record:policy:nowMillis:)")));
- (NSArray<InkwellSharedCachedOfflineRecord *> *)retainRecords:(id)records policy:(InkwellSharedOfflineCachePolicy *)policy nowMillis:(int64_t)nowMillis __attribute__((swift_name("retain(records:policy:nowMillis:)")));
@end


/** Storage contract for mutations awaiting a reconnect. */
__attribute__((swift_name("OfflineSyncQueue")))
@protocol InkwellSharedOfflineSyncQueue
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)enqueueEntry:(InkwellSharedSyncQueueEntry *)entry completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("enqueue(entry:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadWithCompletionHandler:(void (^)(NSArray<InkwellSharedSyncQueueEntry *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("load(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeIds:(NSSet<NSString *> *)ids completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(ids:completionHandler:)")));
@end


/** iOS JSON-file implementation of the pending mutation queue. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineSyncQueueIos")))
@interface InkwellSharedOfflineSyncQueueIos : InkwellSharedBase <InkwellSharedOfflineSyncQueue>
- (instancetype)initWithDurableDirPath:(NSString *)durableDirPath legacyCacheDirPath:(NSString *)legacyCacheDirPath __attribute__((swift_name("init(durableDirPath:legacyCacheDirPath:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)enqueueEntry:(InkwellSharedSyncQueueEntry *)entry completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("enqueue(entry:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)loadWithCompletionHandler:(void (^)(NSArray<InkwellSharedSyncQueueEntry *> * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("load(completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)removeIds:(NSSet<NSString *> *)ids completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("remove(ids:completionHandler:)")));
@end


/** Retention for locally pending, user-initiated mutations.
 *
 * Pending mutations are not cache entries: expiry or a count cap would silently
 * discard user-authored work. They remain until replay succeeds or the caller
 * explicitly removes them.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OfflineSyncQueueRetention")))
@interface InkwellSharedOfflineSyncQueueRetention : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Retention for locally pending, user-initiated mutations.
 *
 * Pending mutations are not cache entries: expiry or a count cap would silently
 * discard user-authored work. They remain until replay succeeds or the caller
 * explicitly removes them.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)offlineSyncQueueRetention __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedOfflineSyncQueueRetention *shared __attribute__((swift_name("shared")));
- (NSArray<InkwellSharedSyncQueueEntry *> *)retainEntries:(id)entries nowMillis:(int64_t)nowMillis __attribute__((swift_name("retain(entries:nowMillis:)")));
@end


/** A pending mutation that must wait for authenticated network access.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SyncMutationKind")))
@interface InkwellSharedSyncMutationKind : InkwellSharedKotlinEnum<InkwellSharedSyncMutationKind *>
+ (instancetype)alloc __attribute__((unavailable));

/** A pending mutation that must wait for authenticated network access. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) InkwellSharedSyncMutationKindCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) InkwellSharedSyncMutationKind *subscribe __attribute__((swift_name("subscribe")));
@property (class, readonly) InkwellSharedSyncMutationKind *unsubscribe __attribute__((swift_name("unsubscribe")));
@property (class, readonly) InkwellSharedSyncMutationKind *recommend __attribute__((swift_name("recommend")));
@property (class, readonly) InkwellSharedSyncMutationKind *unrecommend __attribute__((swift_name("unrecommend")));
@property (class, readonly) InkwellSharedSyncMutationKind *createcomment __attribute__((swift_name("createcomment")));
+ (InkwellSharedKotlinArray<InkwellSharedSyncMutationKind *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedSyncMutationKind *> *entries __attribute__((swift_name("entries")));
@end


/** A pending mutation that must wait for authenticated network access. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SyncMutationKind.Companion")))
@interface InkwellSharedSyncMutationKindCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** A pending mutation that must wait for authenticated network access. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSyncMutationKindCompanion *shared __attribute__((swift_name("shared")));

/** A pending mutation that must wait for authenticated network access. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));

/** A pending mutation that must wait for authenticated network access. */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(InkwellSharedKotlinArray<id<InkwellSharedKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end


/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SyncQueueEntry")))
@interface InkwellSharedSyncQueueEntry : InkwellSharedBase
- (instancetype)initWithId:(NSString *)id accountDid:(NSString *)accountDid kind:(InkwellSharedSyncMutationKind *)kind subjectUri:(NSString *)subjectUri createdAtMillis:(int64_t)createdAtMillis commentText:(NSString * _Nullable)commentText replyToUri:(NSString * _Nullable)replyToUri __attribute__((swift_name("init(id:accountDid:kind:subjectUri:createdAtMillis:commentText:replyToUri:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedSyncQueueEntryCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedSyncQueueEntry *)doCopyId:(NSString *)id accountDid:(NSString *)accountDid kind:(InkwellSharedSyncMutationKind *)kind subjectUri:(NSString *)subjectUri createdAtMillis:(int64_t)createdAtMillis commentText:(NSString * _Nullable)commentText replyToUri:(NSString * _Nullable)replyToUri __attribute__((swift_name("doCopy(id:accountDid:kind:subjectUri:createdAtMillis:commentText:replyToUri:)")));

/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *accountDid __attribute__((swift_name("accountDid")));
@property (readonly) NSString * _Nullable commentText __attribute__((swift_name("commentText")));
@property (readonly) int64_t createdAtMillis __attribute__((swift_name("createdAtMillis")));
@property (readonly) NSString *id __attribute__((swift_name("id")));
@property (readonly) InkwellSharedSyncMutationKind *kind __attribute__((swift_name("kind")));
@property (readonly) NSString * _Nullable replyToUri __attribute__((swift_name("replyToUri")));
@property (readonly) NSString *subjectUri __attribute__((swift_name("subjectUri")));
@end


/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SyncQueueEntry.Companion")))
@interface InkwellSharedSyncQueueEntryCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSyncQueueEntryCompanion *shared __attribute__((swift_name("shared")));

/**
 * Platform queues persist these entries; platform API clients execute them
 * after reconnecting. The owning account, comment text, and reply target are
 * deliberately explicit rather than an opaque JSON payload so each can be
 * validated before it is stored.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/** Versioned on-disk container for pending mutations.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SyncQueueFile")))
@interface InkwellSharedSyncQueueFile : InkwellSharedBase
- (instancetype)initWithVersion:(int32_t)version entries:(NSArray<InkwellSharedSyncQueueEntry *> *)entries __attribute__((swift_name("init(version:entries:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedSyncQueueFile *)doCopyVersion:(int32_t)version entries:(NSArray<InkwellSharedSyncQueueEntry *> *)entries __attribute__((swift_name("doCopy(version:entries:)")));

/** Versioned on-disk container for pending mutations. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Versioned on-disk container for pending mutations. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Versioned on-disk container for pending mutations. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<InkwellSharedSyncQueueEntry *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t version __attribute__((swift_name("version")));
@end


/**
 * Shared notification polling policy constants and decision logic.
 *
 * The actual I/O (fetching subscriptions, documents, sending platform
 * notifications) stays native in each app. This object captures the
 * policy numbers and pure-decision logic that are identical on both
 * platforms.
 *
 * Mirrors iOS `NotificationManager.pollForNewDocuments` and Android
 * `InkwellNotificationManager.pollForNewDocuments` — same retention
 * numbers, same first-poll baseline, same sort order.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationPolicy")))
@interface InkwellSharedNotificationPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared notification polling policy constants and decision logic.
 *
 * The actual I/O (fetching subscriptions, documents, sending platform
 * notifications) stays native in each app. This object captures the
 * policy numbers and pure-decision logic that are identical on both
 * platforms.
 *
 * Mirrors iOS `NotificationManager.pollForNewDocuments` and Android
 * `InkwellNotificationManager.pollForNewDocuments` — same retention
 * numbers, same first-poll baseline, same sort order.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)notificationPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedNotificationPolicy *shared __attribute__((swift_name("shared")));

/**
 * Returns true if this is the first poll (no previous poll timestamp).
 *
 * @param lastPollEpochMillis Epoch millis of the last poll, or -1 if never polled.
 */
- (BOOL)isFirstPollLastPollEpochMillis:(int64_t)lastPollEpochMillis __attribute__((swift_name("isFirstPoll(lastPollEpochMillis:)")));

/**
 * Determines whether to show a single-document notification or a summary.
 *
 * @param newDocCount Number of new documents discovered this poll.
 */
- (id<InkwellSharedNotificationStyle>)notificationStyleNewDocCount:(int32_t)newDocCount __attribute__((swift_name("notificationStyle(newDocCount:)")));

/**
 * Trims a notification list to at most [MAX_NOTIFICATIONS], keeping the newest.
 * The caller should pass notifications newest-first.
 */
- (NSArray<id> *)trimNotificationsNotifications:(NSArray<id> *)notifications __attribute__((swift_name("trimNotifications(notifications:)")));

/**
 * Trims a list of URIs to at most [MAX_SEEN_URIS], keeping the most recent.
 * The caller should pass URIs in chronological order (oldest first).
 */
- (NSArray<NSString *> *)trimSeenUrisSeenUris:(NSArray<NSString *> *)seenUris __attribute__((swift_name("trimSeenUris(seenUris:)")));

/** Maximum number of notifications to retain in the in-app list. */
@property (readonly) int32_t MAX_NOTIFICATIONS __attribute__((swift_name("MAX_NOTIFICATIONS")));

/** Maximum number of document URIs to remember as "seen". */
@property (readonly) int32_t MAX_SEEN_URIS __attribute__((swift_name("MAX_SEEN_URIS")));

/** Minimum number of new documents before showing a summary notification
 *  instead of individual per-document notifications. */
@property (readonly) int32_t SUMMARY_THRESHOLD __attribute__((swift_name("SUMMARY_THRESHOLD")));
@end

__attribute__((swift_name("NotificationStyle")))
@protocol InkwellSharedNotificationStyle
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationStyleNone")))
@interface InkwellSharedNotificationStyleNone : InkwellSharedBase <InkwellSharedNotificationStyle>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)none __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedNotificationStyleNone *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationStyleSingle")))
@interface InkwellSharedNotificationStyleSingle : InkwellSharedBase <InkwellSharedNotificationStyle>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)single __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedNotificationStyleSingle *shared __attribute__((swift_name("shared")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationStyleSummary")))
@interface InkwellSharedNotificationStyleSummary : InkwellSharedBase <InkwellSharedNotificationStyle>
- (instancetype)initWithCount:(int32_t)count __attribute__((swift_name("init(count:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedNotificationStyleSummary *)doCopyCount:(int32_t)count __attribute__((swift_name("doCopy(count:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t count __attribute__((swift_name("count")));
@end


/**
 * Push-notification topics a device can subscribe to. Mirrors the event
 * kinds [uk.ewancroft.inkwell.shared.model.PushPayload] can carry.
 *
 * `wireValue` is what crosses the wire to the registration endpoint and
 * back — keep it stable; it is a public contract with the server.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NotificationTopic")))
@interface InkwellSharedNotificationTopic : InkwellSharedKotlinEnum<InkwellSharedNotificationTopic *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Push-notification topics a device can subscribe to. Mirrors the event
 * kinds [uk.ewancroft.inkwell.shared.model.PushPayload] can carry.
 *
 * `wireValue` is what crosses the wire to the registration endpoint and
 * back — keep it stable; it is a public contract with the server.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedNotificationTopic *subscribe __attribute__((swift_name("subscribe")));
@property (class, readonly) InkwellSharedNotificationTopic *recommend __attribute__((swift_name("recommend")));
@property (class, readonly) InkwellSharedNotificationTopic *comment __attribute__((swift_name("comment")));
+ (InkwellSharedKotlinArray<InkwellSharedNotificationTopic *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedNotificationTopic *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *wireValue __attribute__((swift_name("wireValue")));
@end


/**
 * Shared pagination policy for `com.atproto.repo.listRecords`.
 *
 * Both platforms page through a repo's records to completion. Safety against
 * non-progressing or endless cursors belongs to each transport's page-budget
 * and repeated-cursor guards, not to a silent record-count truncation.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RecordListPolicy")))
@interface InkwellSharedRecordListPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared pagination policy for `com.atproto.repo.listRecords`.
 *
 * Both platforms page through a repo's records to completion. Safety against
 * non-progressing or endless cursors belongs to each transport's page-budget
 * and repeated-cursor guards, not to a silent record-count truncation.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)recordListPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedRecordListPolicy *shared __attribute__((swift_name("shared")));

/** Records requested per page. */
@property (readonly) int32_t PAGE_LIMIT __attribute__((swift_name("PAGE_LIMIT")));
@end


/**
 * Pure tip-prompt gating policy — identical on both platforms.
 *
 * The prompt appears after [MIN_LAUNCHES] app launches and is suppressed for
 * [COOLDOWN_DAYS] after dismissal.
 *
 * Mirrors iOS `TipPromptManager` and Android `TipPromptManager` — same
 * thresholds, same cooldown logic.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TipPromptPolicy")))
@interface InkwellSharedTipPromptPolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Pure tip-prompt gating policy — identical on both platforms.
 *
 * The prompt appears after [MIN_LAUNCHES] app launches and is suppressed for
 * [COOLDOWN_DAYS] after dismissal.
 *
 * Mirrors iOS `TipPromptManager` and Android `TipPromptManager` — same
 * thresholds, same cooldown logic.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)tipPromptPolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedTipPromptPolicy *shared __attribute__((swift_name("shared")));

/**
 * Returns true if the tip prompt should be shown.
 *
 * @param launchCount Total number of recorded app launches.
 * @param lastShownEpochMillis Epoch millis of the last time the prompt was shown,
 *     or -1 if it has never been shown.
 * @param nowEpochMillis Current epoch millis (for testability).
 */
- (BOOL)shouldShowTipLaunchCount:(int32_t)launchCount lastShownEpochMillis:(int64_t)lastShownEpochMillis nowEpochMillis:(int64_t)nowEpochMillis __attribute__((swift_name("shouldShowTip(launchCount:lastShownEpochMillis:nowEpochMillis:)")));
@property (readonly) int64_t COOLDOWN_DAYS __attribute__((swift_name("COOLDOWN_DAYS")));
@property (readonly) int32_t MIN_LAUNCHES __attribute__((swift_name("MIN_LAUNCHES")));
@end


/**
 * Identifies Inkwell's Bluesky supporters list — people who've tipped via
 * Ko-fi or GitHub Sponsors, curated manually by ewancroft.uk. Not bridged
 * through the XCFramework (see [uk.ewancroft.inkwell.shared.feedback.UserInputLexicon]
 * for the same convention); iOS keeps its own literal copy in
 * `BSkyListFetcher.swift`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SupportersList")))
@interface InkwellSharedSupportersList : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Identifies Inkwell's Bluesky supporters list — people who've tipped via
 * Ko-fi or GitHub Sponsors, curated manually by ewancroft.uk. Not bridged
 * through the XCFramework (see [uk.ewancroft.inkwell.shared.feedback.UserInputLexicon]
 * for the same convention); iOS keeps its own literal copy in
 * `BSkyListFetcher.swift`.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)supportersList __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSupportersList *shared __attribute__((swift_name("shared")));

/** at://did:plc:ofrbh253gwicbkc5nktqepol/app.bsky.graph.list/3mtjkyzm3nx27 */
@property (readonly) NSString *URI __attribute__((swift_name("URI")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NumberFormat")))
@interface InkwellSharedNumberFormat : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)numberFormat __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedNumberFormat *shared __attribute__((swift_name("shared")));
- (NSString *)formatCountCount:(int32_t)count __attribute__((swift_name("formatCount(count:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StringUtils")))
@interface InkwellSharedStringUtils : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)stringUtils __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedStringUtils *shared __attribute__((swift_name("shared")));
- (NSString *)trimTrailingSlashValue:(NSString *)value __attribute__((swift_name("trimTrailingSlash(value:)")));
@end


/**
 * Shared UTF-8 byte-offset ↔ character-index conversion.
 *
 * AT Protocol facet byte ranges are UTF-8 offsets, not platform
 * character indices. Both platforms need to map these to local
 * string indices for attributed-text rendering.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Utf8Offsets")))
@interface InkwellSharedUtf8Offsets : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Shared UTF-8 byte-offset ↔ character-index conversion.
 *
 * AT Protocol facet byte ranges are UTF-8 offsets, not platform
 * character indices. Both platforms need to map these to local
 * string indices for attributed-text rendering.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)utf8Offsets __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedUtf8Offsets *shared __attribute__((swift_name("shared")));

/**
 * Returns the total UTF-8 byte length of [text].
 */
- (int32_t)byteLengthText:(NSString *)text __attribute__((swift_name("byteLength(text:)")));

/**
 * Converts a UTF-8 byte range [byteStart, byteEnd) to a
 * character-index range within [text]. Returns [startChar, endChar]
 * inclusive — endChar is the character containing the byte at byteEnd.
 *
 * Returns null if the range is invalid or empty.
 */
- (InkwellSharedKotlinIntRange * _Nullable)byteRangeToCharRangeText:(NSString *)text byteStart:(int32_t)byteStart byteEnd:(int32_t)byteEnd __attribute__((swift_name("byteRangeToCharRange(text:byteStart:byteEnd:)")));

/**
 * Returns the cumulative UTF-8 byte offset of a character index
 * within [text]. Equivalent to counting bytes of all characters
 * before [charIndex].
 */
- (int32_t)charIndexToByteOffsetText:(NSString *)text charIndex:(int32_t)charIndex __attribute__((swift_name("charIndexToByteOffset(text:charIndex:)")));
@end


/**
 * Shared reader theme resolution — the cascade logic and font-family matching
 * that is identical on both platforms.
 *
 * Colors are stored as 0xRRGGBB Ints (no alpha) so both platforms can convert
 * them to their native Color type. The platform-specific ReaderTheme wrappers
 * call [resolve] and map the Ints to Compose Color / SwiftUI Color.
 *
 * Mirrors iOS `ReaderTheme` and Android `ReaderTheme` — same cascade:
 * Leaflet rich theme → legacy palette → basicTheme → system defaults.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedReaderTheme")))
@interface InkwellSharedSharedReaderTheme : InkwellSharedBase
- (instancetype)initWithBackgroundRgb:(int32_t)backgroundRgb pageBackgroundRgb:(int32_t)pageBackgroundRgb foregroundRgb:(int32_t)foregroundRgb accentRgb:(int32_t)accentRgb accentForegroundRgb:(int32_t)accentForegroundRgb pageWidthDp:(int32_t)pageWidthDp showPageBackground:(BOOL)showPageBackground headingFontFamily:(InkwellSharedSharedReaderThemeFontFamily *)headingFontFamily bodyFontFamily:(InkwellSharedSharedReaderThemeFontFamily *)bodyFontFamily __attribute__((swift_name("init(backgroundRgb:pageBackgroundRgb:foregroundRgb:accentRgb:accentForegroundRgb:pageWidthDp:showPageBackground:headingFontFamily:bodyFontFamily:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedSharedReaderThemeCompanion *companion __attribute__((swift_name("companion")));
- (InkwellSharedSharedReaderTheme *)doCopyBackgroundRgb:(int32_t)backgroundRgb pageBackgroundRgb:(int32_t)pageBackgroundRgb foregroundRgb:(int32_t)foregroundRgb accentRgb:(int32_t)accentRgb accentForegroundRgb:(int32_t)accentForegroundRgb pageWidthDp:(int32_t)pageWidthDp showPageBackground:(BOOL)showPageBackground headingFontFamily:(InkwellSharedSharedReaderThemeFontFamily *)headingFontFamily bodyFontFamily:(InkwellSharedSharedReaderThemeFontFamily *)bodyFontFamily __attribute__((swift_name("doCopy(backgroundRgb:pageBackgroundRgb:foregroundRgb:accentRgb:accentForegroundRgb:pageWidthDp:showPageBackground:headingFontFamily:bodyFontFamily:)")));

/**
 * Shared reader theme resolution — the cascade logic and font-family matching
 * that is identical on both platforms.
 *
 * Colors are stored as 0xRRGGBB Ints (no alpha) so both platforms can convert
 * them to their native Color type. The platform-specific ReaderTheme wrappers
 * call [resolve] and map the Ints to Compose Color / SwiftUI Color.
 *
 * Mirrors iOS `ReaderTheme` and Android `ReaderTheme` — same cascade:
 * Leaflet rich theme → legacy palette → basicTheme → system defaults.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Shared reader theme resolution — the cascade logic and font-family matching
 * that is identical on both platforms.
 *
 * Colors are stored as 0xRRGGBB Ints (no alpha) so both platforms can convert
 * them to their native Color type. The platform-specific ReaderTheme wrappers
 * call [resolve] and map the Ints to Compose Color / SwiftUI Color.
 *
 * Mirrors iOS `ReaderTheme` and Android `ReaderTheme` — same cascade:
 * Leaflet rich theme → legacy palette → basicTheme → system defaults.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Shared reader theme resolution — the cascade logic and font-family matching
 * that is identical on both platforms.
 *
 * Colors are stored as 0xRRGGBB Ints (no alpha) so both platforms can convert
 * them to their native Color type. The platform-specific ReaderTheme wrappers
 * call [resolve] and map the Ints to Compose Color / SwiftUI Color.
 *
 * Mirrors iOS `ReaderTheme` and Android `ReaderTheme` — same cascade:
 * Leaflet rich theme → legacy palette → basicTheme → system defaults.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t accentForegroundRgb __attribute__((swift_name("accentForegroundRgb")));
@property (readonly) int32_t accentRgb __attribute__((swift_name("accentRgb")));
@property (readonly) int32_t backgroundRgb __attribute__((swift_name("backgroundRgb")));
@property (readonly) InkwellSharedSharedReaderThemeFontFamily *bodyFontFamily __attribute__((swift_name("bodyFontFamily")));
@property (readonly) int32_t foregroundRgb __attribute__((swift_name("foregroundRgb")));
@property (readonly) InkwellSharedSharedReaderThemeFontFamily *headingFontFamily __attribute__((swift_name("headingFontFamily")));
@property (readonly) int32_t pageBackgroundRgb __attribute__((swift_name("pageBackgroundRgb")));
@property (readonly) int32_t pageWidthDp __attribute__((swift_name("pageWidthDp")));
@property (readonly) BOOL showPageBackground __attribute__((swift_name("showPageBackground")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedReaderTheme.Companion")))
@interface InkwellSharedSharedReaderThemeCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedSharedReaderThemeCompanion *shared __attribute__((swift_name("shared")));

/** WCAG relative-luminance contrast ratio for two 0xRRGGBB colours. */
- (double)contrastRatioFirst:(int32_t)first second:(int32_t)second __attribute__((swift_name("contrastRatio(first:second:)")));
- (InkwellSharedSharedReaderThemeFontFamily *)fontFamilyForIdentifier:(NSString * _Nullable)identifier __attribute__((swift_name("fontFamilyFor(identifier:)")));
- (InkwellSharedInt * _Nullable)hexToRgbHex:(NSString *)hex __attribute__((swift_name("hexToRgb(hex:)")));

/** Standard perceived-luminance formula (Rec. 601): true below the
 *  midpoint, i.e. a color dark enough to need light content on top
 *  of it. [rgbInt] is 0xRRGGBB, matching this file's Int colour
 *  convention. */
- (BOOL)isPerceptuallyDarkRgbInt:(int32_t)rgbInt __attribute__((swift_name("isPerceptuallyDark(rgbInt:)")));
- (InkwellSharedSharedReaderTheme *)resolveRichBackgroundColor:(InkwellSharedInt * _Nullable)richBackgroundColor richPageBackgroundColor:(InkwellSharedInt * _Nullable)richPageBackgroundColor richPrimaryColor:(InkwellSharedInt * _Nullable)richPrimaryColor richAccentBackgroundColor:(InkwellSharedInt * _Nullable)richAccentBackgroundColor richAccentTextColor:(InkwellSharedInt * _Nullable)richAccentTextColor richPageWidth:(InkwellSharedInt * _Nullable)richPageWidth richShowPageBackground:(InkwellSharedBoolean * _Nullable)richShowPageBackground richHeadingFont:(NSString * _Nullable)richHeadingFont richBodyFont:(NSString * _Nullable)richBodyFont richSharedFont:(NSString * _Nullable)richSharedFont paletteBackground:(NSString * _Nullable)paletteBackground paletteText:(NSString * _Nullable)paletteText paletteLink:(NSString * _Nullable)paletteLink paletteAccent:(NSString * _Nullable)paletteAccent paletteSurfaceHover:(NSString * _Nullable)paletteSurfaceHover basicBackground:(NSString * _Nullable)basicBackground basicForeground:(NSString * _Nullable)basicForeground basicAccent:(NSString * _Nullable)basicAccent basicAccentForeground:(NSString * _Nullable)basicAccentForeground overrideAccentRgb:(InkwellSharedInt * _Nullable)overrideAccentRgb overrideFontFamily:(InkwellSharedSharedReaderThemeFontFamily * _Nullable)overrideFontFamily increaseContrast:(BOOL)increaseContrast __attribute__((swift_name("resolve(richBackgroundColor:richPageBackgroundColor:richPrimaryColor:richAccentBackgroundColor:richAccentTextColor:richPageWidth:richShowPageBackground:richHeadingFont:richBodyFont:richSharedFont:paletteBackground:paletteText:paletteLink:paletteAccent:paletteSurfaceHover:basicBackground:basicForeground:basicAccent:basicAccentForeground:overrideAccentRgb:overrideFontFamily:increaseContrast:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SharedReaderTheme.FontFamily")))
@interface InkwellSharedSharedReaderThemeFontFamily : InkwellSharedKotlinEnum<InkwellSharedSharedReaderThemeFontFamily *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) InkwellSharedSharedReaderThemeFontFamily *sans __attribute__((swift_name("sans")));
@property (class, readonly) InkwellSharedSharedReaderThemeFontFamily *serif __attribute__((swift_name("serif")));
@property (class, readonly) InkwellSharedSharedReaderThemeFontFamily *rounded __attribute__((swift_name("rounded")));
@property (class, readonly) InkwellSharedSharedReaderThemeFontFamily *monospaced __attribute__((swift_name("monospaced")));
+ (InkwellSharedKotlinArray<InkwellSharedSharedReaderThemeFontFamily *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<InkwellSharedSharedReaderThemeFontFamily *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UrlUtils")))
@interface InkwellSharedUrlUtils : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)urlUtils __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedUrlUtils *shared __attribute__((swift_name("shared")));

/**
 * Builds the canonical web URL described by Standard.site's `site` + `path`
 * rules. Returns null if `site` is not a valid HTTPS URL and no publication
 * URL is provided for AT-URI sites.
 */
- (NSString * _Nullable)canonicalUrlSite:(NSString *)site path:(NSString * _Nullable)path publicationUrl:(NSString * _Nullable)publicationUrl __attribute__((swift_name("canonicalUrl(site:path:publicationUrl:)")));

/**
 * Normalizes a URL: lowercases scheme and host, trims trailing slashes.
 * Returns the original string if it can't be parsed as a URL.
 */
- (NSString *)normalizedSiteValue:(NSString *)value __attribute__((swift_name("normalizedSite(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HandleUtils")))
@interface InkwellSharedHandleUtils : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)handleUtils __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedHandleUtils *shared __attribute__((swift_name("shared")));
- (NSString *)normalizeHandle:(NSString *)handle __attribute__((swift_name("normalize(handle:)")));
@end


/** Defensive limits for JSON received from untrusted PDSes. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JsonSafety")))
@interface InkwellSharedJsonSafety : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Defensive limits for JSON received from untrusted PDSes. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)jsonSafety __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedJsonSafety *shared __attribute__((swift_name("shared")));
- (BOOL)isSafeRoot:(InkwellSharedKotlinx_serialization_jsonJsonElement *)root __attribute__((swift_name("isSafe(root:)")));
@property (readonly) int32_t MAX_CONTAINER_ELEMENTS __attribute__((swift_name("MAX_CONTAINER_ELEMENTS")));
@property (readonly) int32_t MAX_DEPTH __attribute__((swift_name("MAX_DEPTH")));
@property (readonly) int32_t MAX_STRING_BYTES __attribute__((swift_name("MAX_STRING_BYTES")));
@end


/**
 * Conservative ceiling for an encoded AT Protocol record.
 *
 * The protocol treats 1 MiB (1,048,576 bytes) as the practical maximum and
 * the sync protocol enforces a hard 1,000,000-byte record-block limit in
 * commit events (see https://atproto.com/specs/sync). Inkwell leaves
 * headroom below that for record metadata/CBOR-vs-JSON encoding overhead.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RecordSizePolicy")))
@interface InkwellSharedRecordSizePolicy : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Conservative ceiling for an encoded AT Protocol record.
 *
 * The protocol treats 1 MiB (1,048,576 bytes) as the practical maximum and
 * the sync protocol enforces a hard 1,000,000-byte record-block limit in
 * commit events (see https://atproto.com/specs/sync). Inkwell leaves
 * headroom below that for record metadata/CBOR-vs-JSON encoding overhead.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)recordSizePolicy __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedRecordSizePolicy *shared __attribute__((swift_name("shared")));
- (BOOL)exceedsLimitEncodedByteCount:(int32_t)encodedByteCount __attribute__((swift_name("exceedsLimit(encodedByteCount:)")));

/**
 * Truncates [text] to at most [limit] UTF-8 bytes without splitting a
 * Unicode scalar, appending [TEXT_CONTENT_TRUNCATION_SUFFIX] when the
 * value was shortened. Returns the input unchanged when it already fits,
 * and null when nothing meaningful survives the budget.
 */
- (NSString * _Nullable)truncateTextContentText:(NSString * _Nullable)text limit:(int32_t)limit __attribute__((swift_name("truncateTextContent(text:limit:)")));
@property (readonly) int32_t MAX_DOCUMENT_RECORD_BYTES __attribute__((swift_name("MAX_DOCUMENT_RECORD_BYTES")));

/**
 * Budget for a document record's portable `textContent`.
 *
 * `textContent` is an indexing/search convenience, not the document's
 * canonical content: when authored content spills into a format's
 * blob-backed representation (markpub `textBlob`, Leaflet `blobPages`)
 * the plaintext copy must not be the thing keeping the record oversized.
 * Capping it keeps the field useful — the opening of a document is what
 * search reads — without letting it dominate the record.
 */
@property (readonly) int32_t MAX_INLINE_TEXT_CONTENT_BYTES __attribute__((swift_name("MAX_INLINE_TEXT_CONTENT_BYTES")));

/** Marks a truncated `textContent` so consumers don't read it as complete. */
@property (readonly) NSString *TEXT_CONTENT_TRUNCATION_SUFFIX __attribute__((swift_name("TEXT_CONTENT_TRUNCATION_SUFFIX")));
@end


/** Field-level validation shared by the Standard.site writers. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StandardSiteValidation")))
@interface InkwellSharedStandardSiteValidation : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/** Field-level validation shared by the Standard.site writers. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)standardSiteValidation __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedStandardSiteValidation *shared __attribute__((swift_name("shared")));
- (NSArray<InkwellSharedStandardSiteValidationError *> *)validateDocumentInput:(InkwellSharedStandardSiteValidationDocumentInput *)input __attribute__((swift_name("validateDocument(input:)")));

/**
 * Validates the document's optional metadata layer.
 *
 * Kept separate from [validateDocument] so a Writer can surface a bad tag or
 * contributor against the field the user was editing rather than failing the
 * whole publish with one message. Limits come from the Lexicon: tags 128
 * graphemes / 1,280 bytes, contributor role and displayName 100 graphemes /
 * 1,000 bytes.
 */
- (NSArray<InkwellSharedStandardSiteValidationError *> *)validateMetadataMetadata:(InkwellSharedDocumentMetadata *)metadata __attribute__((swift_name("validateMetadata(metadata:)")));
- (NSArray<InkwellSharedStandardSiteValidationError *> *)validatePublicationUrl:(NSString *)url name:(NSString *)name description:(NSString * _Nullable)description __attribute__((swift_name("validatePublication(url:name:description:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StandardSiteValidation.DocumentInput")))
@interface InkwellSharedStandardSiteValidationDocumentInput : InkwellSharedBase
- (instancetype)initWithSite:(NSString *)site title:(NSString *)title description:(NSString * _Nullable)description tags:(NSArray<NSString *> * _Nullable)tags path:(NSString * _Nullable)path publishedAt:(NSString *)publishedAt __attribute__((swift_name("init(site:title:description:tags:path:publishedAt:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedStandardSiteValidationDocumentInput *)doCopySite:(NSString *)site title:(NSString *)title description:(NSString * _Nullable)description tags:(NSArray<NSString *> * _Nullable)tags path:(NSString * _Nullable)path publishedAt:(NSString *)publishedAt __attribute__((swift_name("doCopy(site:title:description:tags:path:publishedAt:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSString * _Nullable path __attribute__((swift_name("path")));
@property (readonly) NSString *publishedAt __attribute__((swift_name("publishedAt")));
@property (readonly) NSString *site __attribute__((swift_name("site")));
@property (readonly) NSArray<NSString *> * _Nullable tags __attribute__((swift_name("tags")));
@property (readonly) NSString *title __attribute__((swift_name("title")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StandardSiteValidation.Error")))
@interface InkwellSharedStandardSiteValidationError : InkwellSharedBase
- (instancetype)initWithField:(NSString *)field message:(NSString *)message __attribute__((swift_name("init(field:message:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedStandardSiteValidationError *)doCopyField:(NSString *)field message:(NSString *)message __attribute__((swift_name("doCopy(field:message:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *field __attribute__((swift_name("field")));
@property (readonly) NSString *message __attribute__((swift_name("message")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DocumentLinkScanner")))
@interface InkwellSharedDocumentLinkScanner : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)documentLinkScanner __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedDocumentLinkScanner *shared __attribute__((swift_name("shared")));

/**
 * Regex-based `<link>` search, tolerant of either attribute order and quote style.
 * Mirrors the iOS and Android implementations' approach rather than pulling in
 * an HTML parser.
 */
- (BOOL)containsDocumentLinkHtml:(NSString *)html documentURI:(NSString *)documentURI __attribute__((swift_name("containsDocumentLink(html:documentURI:)")));
@end


/**
 * Why a publication or document failed verification.
 * Kept as distinct, diagnosable cases so the UI and logs can say
 * why a record is untrusted.
 */
__attribute__((swift_name("VerificationFailure")))
@interface InkwellSharedVerificationFailure : InkwellSharedBase
@property (readonly) NSString *reason __attribute__((swift_name("reason")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.DocumentLinkMissing")))
@interface InkwellSharedVerificationFailureDocumentLinkMissing : InkwellSharedVerificationFailure
- (instancetype)initWithExpected:(NSString *)expected __attribute__((swift_name("init(expected:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureDocumentLinkMissing *)doCopyExpected:(NSString *)expected __attribute__((swift_name("doCopy(expected:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *expected __attribute__((swift_name("expected")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.EndpointUnreachable")))
@interface InkwellSharedVerificationFailureEndpointUnreachable : InkwellSharedVerificationFailure
- (instancetype)initWithStatusCode:(InkwellSharedInt * _Nullable)statusCode __attribute__((swift_name("init(statusCode:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureEndpointUnreachable *)doCopyStatusCode:(InkwellSharedInt * _Nullable)statusCode __attribute__((swift_name("doCopy(statusCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedInt * _Nullable statusCode __attribute__((swift_name("statusCode")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.InvalidDocumentURL")))
@interface InkwellSharedVerificationFailureInvalidDocumentURL : InkwellSharedVerificationFailure
- (instancetype)initWithUrl:(NSString *)url __attribute__((swift_name("init(url:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureInvalidDocumentURL *)doCopyUrl:(NSString *)url __attribute__((swift_name("doCopy(url:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.InvalidPublicationURL")))
@interface InkwellSharedVerificationFailureInvalidPublicationURL : InkwellSharedVerificationFailure
- (instancetype)initWithUrl:(NSString *)url __attribute__((swift_name("init(url:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureInvalidPublicationURL *)doCopyUrl:(NSString *)url __attribute__((swift_name("doCopy(url:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.MalformedResponse")))
@interface InkwellSharedVerificationFailureMalformedResponse : InkwellSharedVerificationFailure
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)malformedResponse __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedVerificationFailureMalformedResponse *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.MismatchedURI")))
@interface InkwellSharedVerificationFailureMismatchedURI : InkwellSharedVerificationFailure
- (instancetype)initWithExpected:(NSString *)expected found:(NSString *)found __attribute__((swift_name("init(expected:found:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureMismatchedURI *)doCopyExpected:(NSString *)expected found:(NSString *)found __attribute__((swift_name("doCopy(expected:found:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *expected __attribute__((swift_name("expected")));
@property (readonly) NSString *found __attribute__((swift_name("found")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationFailure.Unexpected")))
@interface InkwellSharedVerificationFailureUnexpected : InkwellSharedVerificationFailure
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationFailureUnexpected *)doCopyMessage:(NSString * _Nullable)message __attribute__((swift_name("doCopy(message:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
@end

__attribute__((swift_name("VerificationResult")))
@interface InkwellSharedVerificationResult : InkwellSharedBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationResult.Failed")))
@interface InkwellSharedVerificationResultFailed : InkwellSharedVerificationResult
- (instancetype)initWithFailure:(InkwellSharedVerificationFailure *)failure __attribute__((swift_name("init(failure:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedVerificationResultFailed *)doCopyFailure:(InkwellSharedVerificationFailure *)failure __attribute__((swift_name("doCopy(failure:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedVerificationFailure *failure __attribute__((swift_name("failure")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationResult.Verified")))
@interface InkwellSharedVerificationResultVerified : InkwellSharedVerificationResult
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)verified __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedVerificationResultVerified *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerificationUrls")))
@interface InkwellSharedVerificationUrls : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)verificationUrls __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedVerificationUrls *shared __attribute__((swift_name("shared")));

/**
 * Builds the `<link>` discovery tag a document page must serve in its
 * `<head>` to point back at its AT-URI record.
 */
- (NSString *)discoveryLinkTagRecordURI:(NSString *)recordURI relation:(NSString *)relation __attribute__((swift_name("discoveryLinkTag(recordURI:relation:)")));

/**
 * Builds the canonical web URL for a document per standard.site's `site` + `path`
 * rules. A resolved publication URL is required when `documentSite` is an AT-URI
 * (i.e. the document belongs to a publication) rather than a direct `https://` URL.
 */
- (NSString * _Nullable)documentCanonicalUrlDocumentSite:(NSString *)documentSite documentPath:(NSString * _Nullable)documentPath publicationUrl:(NSString * _Nullable)publicationUrl __attribute__((swift_name("documentCanonicalUrl(documentSite:documentPath:publicationUrl:)")));

/**
 * Builds the `.well-known` verification endpoint for a publication, including the
 * publication's own path for non-root publications — e.g. a publication living at
 * `https://example.com/writing` verifies at
 * `https://example.com/.well-known/site.standard.publication/writing`.
 */
- (NSString * _Nullable)publicationVerificationUrlPublicationUrl:(NSString *)publicationUrl __attribute__((swift_name("publicationVerificationUrl(publicationUrl:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("XrpcEndpoints")))
@interface InkwellSharedXrpcEndpoints : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)xrpcEndpoints __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedXrpcEndpoints *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *ACTOR_GET_PROFILE __attribute__((swift_name("ACTOR_GET_PROFILE")));
@property (readonly) NSString *CONSTELLATION_API __attribute__((swift_name("CONSTELLATION_API")));
@property (readonly) NSString *FEED_GET_POSTS __attribute__((swift_name("FEED_GET_POSTS")));
@property (readonly) NSString *GRAPH_GET_BLOCKS __attribute__((swift_name("GRAPH_GET_BLOCKS")));
@property (readonly) NSString *GRAPH_GET_LIST __attribute__((swift_name("GRAPH_GET_LIST")));
@property (readonly) NSString *GRAPH_GET_MUTES __attribute__((swift_name("GRAPH_GET_MUTES")));
@property (readonly) NSString *GRAPH_MUTE_ACTOR __attribute__((swift_name("GRAPH_MUTE_ACTOR")));
@property (readonly) NSString *GRAPH_UNMUTE_ACTOR __attribute__((swift_name("GRAPH_UNMUTE_ACTOR")));
@property (readonly) NSString *IDENTITY_RESOLVE_HANDLE __attribute__((swift_name("IDENTITY_RESOLVE_HANDLE")));
@property (readonly) NSString *MICROCOSM_GET_BACKLINKS __attribute__((swift_name("MICROCOSM_GET_BACKLINKS")));
@property (readonly) NSString *MODERATION_CREATE_REPORT __attribute__((swift_name("MODERATION_CREATE_REPORT")));
@property (readonly) NSString *PUBLIC_BSKY_API __attribute__((swift_name("PUBLIC_BSKY_API")));
@property (readonly) NSString *REPO_CREATE_RECORD __attribute__((swift_name("REPO_CREATE_RECORD")));
@property (readonly) NSString *REPO_DELETE_RECORD __attribute__((swift_name("REPO_DELETE_RECORD")));
@property (readonly) NSString *REPO_GET_RECORD __attribute__((swift_name("REPO_GET_RECORD")));
@property (readonly) NSString *REPO_LIST_RECORDS __attribute__((swift_name("REPO_LIST_RECORDS")));
@property (readonly) NSString *REPO_PUT_RECORD __attribute__((swift_name("REPO_PUT_RECORD")));
@property (readonly) NSString *REPO_UPLOAD_BLOB __attribute__((swift_name("REPO_UPLOAD_BLOB")));
@property (readonly) NSString *SERVER_GET_SESSION __attribute__((swift_name("SERVER_GET_SESSION")));
@property (readonly) NSString *SYNC_GET_BLOB __attribute__((swift_name("SYNC_GET_BLOB")));
@end

@interface InkwellSharedJetstreamPayload (Extensions)

/**
 * Parses a Jetstream commit payload (for `site.standard.document`
 * records) into a [CachedFeedItem] suitable for cache storage.
 *
 * Returns `null` if the payload is not a document commit or if
 * required fields are missing.
 */
- (InkwellSharedCachedFeedItem * _Nullable)toCachedFeedItem __attribute__((swift_name("toCachedFeedItem()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("JetstreamEventKt")))
@interface InkwellSharedJetstreamEventKt : InkwellSharedBase

/** Independent cap for untrusted WebSocket text frames before JSON decoding. */
@property (class, readonly) int32_t MAX_JETSTREAM_FRAME_BYTES __attribute__((swift_name("MAX_JETSTREAM_FRAME_BYTES")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CreateFeedCache_iosKt")))
@interface InkwellSharedCreateFeedCache_iosKt : InkwellSharedBase

/**
 * iOS factory — creates a [FeedCache] backed by a JSON file.
 *
 * @param cacheDirPath Absolute path to the app's caches directory.
 */
+ (id<InkwellSharedFeedCache>)createFeedCacheCacheDirPath:(NSString *)cacheDirPath __attribute__((swift_name("createFeedCache(cacheDirPath:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CreateJetstreamClient_iosKt")))
@interface InkwellSharedCreateJetstreamClient_iosKt : InkwellSharedBase

/**
 * iOS factory — creates a [JetstreamClient] backed by Ktor + Darwin.
 */
+ (id<InkwellSharedJetstreamClient>)createJetstreamClient __attribute__((swift_name("createJetstreamClient()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CreateOfflineContentCache_iosKt")))
@interface InkwellSharedCreateOfflineContentCache_iosKt : InkwellSharedBase
+ (id<InkwellSharedOfflineContentCache>)createOfflineContentCacheCacheDirPath:(NSString *)cacheDirPath __attribute__((swift_name("createOfflineContentCache(cacheDirPath:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CreateOfflineSyncQueue_iosKt")))
@interface InkwellSharedCreateOfflineSyncQueue_iosKt : InkwellSharedBase
+ (id<InkwellSharedOfflineSyncQueue>)createOfflineSyncQueueDurableDirPath:(NSString *)durableDirPath legacyCacheDirPath:(NSString *)legacyCacheDirPath __attribute__((swift_name("createOfflineSyncQueue(durableDirPath:legacyCacheDirPath:)")));
@end


/**
 * Serialization strategy defines the serial form of a type [T], including its structural description,
 * declared by the [descriptor] and the actual serialization process, defined by the implementation
 * of the [serialize] method.
 *
 * [serialize] method takes an instance of [T] and transforms it into its serial form (a sequence of primitives),
 * calling the corresponding [Encoder] methods.
 *
 * A serial form of the type is a transformation of the concrete instance into a sequence of primitive values
 * and vice versa. The serial form is not required to completely mimic the structure of the class, for example,
 * a specific implementation may represent multiple integer values as a single string, omit or add some
 * values that are present in the type, but not in the instance.
 *
 * For a more detailed explanation of the serialization process, please refer to [KSerializer] documentation.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializationStrategy")))
@protocol InkwellSharedKotlinx_serialization_coreSerializationStrategy
@required

/**
 * Serializes the [value] of type [T] using the format that is represented by the given [encoder].
 * [serialize] method is format-agnostic and operates with a high-level structured [Encoder] API.
 * Throws [SerializationException] if value cannot be serialized.
 *
 * Example of serialize method:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * fun serialize(encoder: Encoder, value: MyData): Unit = encoder.encodeStructure(descriptor) {
 *     // encodeStructure encodes beginning and end of the structure
 *     // encode 'int' property as Int
 *     encodeIntElement(descriptor, index = 0, value.int)
 *     // encode 'stringList' property as List<String>
 *     encodeSerializableElement(descriptor, index = 1, serializer<List<String>>, value.stringList)
 *     // don't encode 'alwaysZero' property because we decided to do so
 * } // end of the structure
 * ```
 *
 * @throws SerializationException in case of any serialization-specific error
 * @throws IllegalArgumentException if the supplied input does not comply encoder's specification
 * @see KSerializer for additional information about general contracts and exception specifics
 */
- (void)serializeEncoder:(id<InkwellSharedKotlinx_serialization_coreEncoder>)encoder value:(id _Nullable)value __attribute__((swift_name("serialize(encoder:value:)")));

/**
 * Describes the structure of the serializable representation of [T], produced
 * by this serializer.
 */
@property (readonly) id<InkwellSharedKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end


/**
 * Deserialization strategy defines the serial form of a type [T], including its structural description,
 * declared by the [descriptor] and the actual deserialization process, defined by the implementation
 * of the [deserialize] method.
 *
 * [deserialize] method takes an instance of [Decoder], and, knowing the serial form of the [T],
 * invokes primitive retrieval methods on the decoder and then transforms the received primitives
 * to an instance of [T].
 *
 * A serial form of the type is a transformation of the concrete instance into a sequence of primitive values
 * and vice versa. The serial form is not required to completely mimic the structure of the class, for example,
 * a specific implementation may represent multiple integer values as a single string, omit or add some
 * values that are present in the type, but not in the instance.
 *
 * For a more detailed explanation of the serialization process, please refer to [KSerializer] documentation.
 */
__attribute__((swift_name("Kotlinx_serialization_coreDeserializationStrategy")))
@protocol InkwellSharedKotlinx_serialization_coreDeserializationStrategy
@required

/**
 * Deserializes the value of type [T] using the format that is represented by the given [decoder].
 * [deserialize] method is format-agnostic and operates with a high-level structured [Decoder] API.
 * As long as most of the formats imply an arbitrary order of properties, deserializer should be able
 * to decode these properties in an arbitrary order and in a format-agnostic way.
 * For that purposes, [CompositeDecoder.decodeElementIndex]-based loop is used: decoder firstly
 * signals property at which index it is ready to decode and then expects caller to decode
 * property with the given index.
 *
 * Throws [SerializationException] if value cannot be deserialized.
 *
 * Example of deserialize method:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * fun deserialize(decoder: Decoder): MyData = decoder.decodeStructure(descriptor) {
 *     // decodeStructure decodes beginning and end of the structure
 *     var int: Int? = null
 *     var list: List<String>? = null
 *     loop@ while (true) {
 *         when (val index = decodeElementIndex(descriptor)) {
 *             DECODE_DONE -> break@loop
 *             0 -> {
 *                 // Decode 'int' property as Int
 *                 int = decodeIntElement(descriptor, index = 0)
 *             }
 *             1 -> {
 *                 // Decode 'stringList' property as List<String>
 *                 list = decodeSerializableElement(descriptor, index = 1, serializer<List<String>>())
 *             }
 *             else -> throw SerializationException("Unexpected index $index")
 *         }
 *      }
 *     if (int == null || list == null) throwMissingFieldException()
 *     // Always use 0 as a value for alwaysZero property because we decided to do so.
 *     return MyData(int, list, alwaysZero = 0L)
 * }
 * ```
 *
 * @throws MissingFieldException if non-optional fields were not found during deserialization
 * @throws SerializationException in case of any deserialization-specific error
 * @throws IllegalArgumentException if the decoded input is not a valid instance of [T]
 * @see KSerializer for additional information about general contracts and exception specifics
 */
- (id _Nullable)deserializeDecoder:(id<InkwellSharedKotlinx_serialization_coreDecoder>)decoder __attribute__((swift_name("deserialize(decoder:)")));

/**
 * Describes the structure of the serializable representation of [T], that current
 * deserializer is able to deserialize.
 */
@property (readonly) id<InkwellSharedKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end


/**
 * KSerializer is responsible for the representation of a serial form of a type [T]
 * in terms of [encoders][Encoder] and [decoders][Decoder] and for constructing and deconstructing [T]
 * from/to a sequence of encoding primitives. For classes marked with [@Serializable][Serializable], can be
 * obtained from generated companion extension `.serializer()` or from [serializer<T>()][serializer] function.
 *
 * Serialization is decoupled from the encoding process to make it completely format-agnostic.
 * Serialization represents a type as its serial form and is abstracted from the actual
 * format (whether its JSON, ProtoBuf or a hashing) and unaware of the underlying storage
 * (whether it is a string builder, byte array or a network socket), while
 * encoding/decoding is abstracted from a particular type and its serial form and is responsible
 * for transforming primitives ("here in an int property 'foo'" call from a serializer) into a particular
 * format-specific representation ("for a given int, append a property name in quotation marks,
 * then append a colon, then append an actual value" for JSON) and how to retrieve a primitive
 * ("give me an int that is 'foo' property") from the underlying representation ("expect the next string to be 'foo',
 * parse it, then parse colon, then parse a string until the next comma as an int and return it).
 *
 * Serial form consists of a structural description, declared by the [descriptor] and
 * actual serialization and deserialization processes, defined by the corresponding
 * [serialize] and [deserialize] methods implementation.
 *
 * Structural description specifies how the [T] is represented in the serial form:
 * its [kind][SerialKind] (e.g. whether it is represented as a primitive, a list or a class),
 * its [elements][SerialDescriptor.elementNames] and their [positional names][SerialDescriptor.getElementName].
 *
 * Serialization process is defined as a sequence of calls to an [Encoder], and transforms a type [T]
 * into a stream of format-agnostic primitives that represent [T], such as "here is an int, here is a double
 * and here is another nested object". It can be demonstrated by the example:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * // .. serialize method of a corresponding serializer
 * fun serialize(encoder: Encoder, value: MyData): Unit = encoder.encodeStructure(descriptor) {
 *     // encodeStructure encodes beginning and end of the structure
 *     // encode 'int' property as Int
 *     encodeIntElement(descriptor, index = 0, value.int)
 *     // encode 'stringList' property as List<String>
 *     encodeSerializableElement(descriptor, index = 1, serializer<List<String>>, value.stringList)
 *     // don't encode 'alwaysZero' property because we decided to do so
 * } // end of the structure
 * ```
 *
 * Deserialization process is symmetric and uses [Decoder].
 *
 * ### Exception types for `KSerializer` implementation
 *
 * Implementations of [serialize] and [deserialize] methods are allowed to throw
 * any subtype of [IllegalArgumentException] in order to indicate serialization
 * and deserialization errors.
 *
 * For serializer implementations, it is recommended to throw subclasses of [SerializationException] for
 * any serialization-specific errors related to invalid or unsupported format of the data
 * and [IllegalStateException] for errors during validation of the data.
 */
__attribute__((swift_name("Kotlinx_serialization_coreKSerializer")))
@protocol InkwellSharedKotlinx_serialization_coreKSerializer <InkwellSharedKotlinx_serialization_coreSerializationStrategy, InkwellSharedKotlinx_serialization_coreDeserializationStrategy>
@required
@end

__attribute__((swift_name("KotlinThrowable")))
@interface InkwellSharedKotlinThrowable : InkwellSharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));

/**
 * @note annotations
 *   kotlin.experimental.ExperimentalNativeApi
*/
- (InkwellSharedKotlinArray<NSString *> *)getStackTrace __attribute__((swift_name("getStackTrace()")));
- (void)printStackTrace __attribute__((swift_name("printStackTrace()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) InkwellSharedKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
- (NSError *)asError __attribute__((swift_name("asError()")));
@end

__attribute__((swift_name("KotlinException")))
@interface InkwellSharedKotlinException : InkwellSharedKotlinThrowable
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinRuntimeException")))
@interface InkwellSharedKotlinRuntimeException : InkwellSharedKotlinException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinIllegalStateException")))
@interface InkwellSharedKotlinIllegalStateException : InkwellSharedKotlinRuntimeException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.4")
*/
__attribute__((swift_name("KotlinCancellationException")))
@interface InkwellSharedKotlinCancellationException : InkwellSharedKotlinIllegalStateException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(InkwellSharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinFunction")))
@protocol InkwellSharedKotlinFunction
@required
@end

__attribute__((swift_name("KotlinSuspendFunction2")))
@protocol InkwellSharedKotlinSuspendFunction2 <InkwellSharedKotlinFunction>
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)invokeP1:(id _Nullable)p1 p2:(id _Nullable)p2 completionHandler:(void (^)(id _Nullable_result, NSError * _Nullable))completionHandler __attribute__((swift_name("invoke(p1:p2:completionHandler:)")));
@end


/**
 * Class representing single JSON element.
 * Can be [JsonPrimitive], [JsonArray] or [JsonObject].
 *
 * [JsonElement.toString] properly prints JSON tree as valid JSON, taking into account quoted values and primitives.
 * Whole hierarchy is serializable, but only when used with [Json] as [JsonElement] is purely JSON-specific structure
 * which has a meaningful schemaless semantics only for JSON.
 *
 * The whole hierarchy is [serializable][Serializable] only by [Json] format.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable(with=NormalClass(value=kotlinx/serialization/json/JsonElementSerializer))
*/
__attribute__((swift_name("Kotlinx_serialization_jsonJsonElement")))
@interface InkwellSharedKotlinx_serialization_jsonJsonElement : InkwellSharedBase
@property (class, readonly, getter=companion) InkwellSharedKotlinx_serialization_jsonJsonElementCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinUnit")))
@interface InkwellSharedKotlinUnit : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unit __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedKotlinUnit *shared __attribute__((swift_name("shared")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinNothing")))
@interface InkwellSharedKotlinNothing : InkwellSharedBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface InkwellSharedKotlinEnumCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface InkwellSharedKotlinArray<T> : InkwellSharedBase
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(InkwellSharedInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<InkwellSharedKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinPair")))
@interface InkwellSharedKotlinPair<__covariant A, __covariant B> : InkwellSharedBase
- (instancetype)initWithFirst:(A _Nullable)first second:(B _Nullable)second __attribute__((swift_name("init(first:second:)"))) __attribute__((objc_designated_initializer));
- (InkwellSharedKotlinPair<A, B> *)doCopyFirst:(A _Nullable)first second:(B _Nullable)second __attribute__((swift_name("doCopy(first:second:)")));
- (BOOL)equalsOther:(id _Nullable)other __attribute__((swift_name("equals(other:)")));
- (int32_t)hashCode __attribute__((swift_name("hashCode()")));
- (NSString *)toString __attribute__((swift_name("toString()")));
@property (readonly) A _Nullable first __attribute__((swift_name("first")));
@property (readonly) B _Nullable second __attribute__((swift_name("second")));
@end


/**
 * An asynchronous data stream that sequentially emits values and completes normally or with an exception.
 *
 * _Intermediate operators_ on the flow such as [map], [filter], [take], [zip], etc are functions that are
 * applied to the _upstream_ flow or flows and return a _downstream_ flow where further operators can be applied to.
 * Intermediate operations do not execute any code in the flow and are not suspending functions themselves.
 * They only set up a chain of operations for future execution and quickly return.
 * This is known as a _cold flow_ property.
 *
 * _Terminal operators_ on the flow are either suspending functions such as [collect], [single], [reduce], [toList], etc.
 * or [launchIn] operator that starts collection of the flow in the given scope.
 * They are applied to the upstream flow and trigger execution of all operations.
 * Execution of the flow is also called _collecting the flow_  and is always performed in a suspending manner
 * without actual blocking. Terminal operators complete normally or exceptionally depending on successful or failed
 * execution of all the flow operations in the upstream. The most basic terminal operator is [collect], for example:
 *
 * ```
 * try {
 *     flow.collect { value ->
 *         println("Received $value")
 *     }
 * } catch (e: Exception) {
 *     println("The flow has thrown an exception: $e")
 * }
 * ```
 *
 * By default, flows are _sequential_ and all flow operations are executed sequentially in the same coroutine,
 * with an exception for a few operations specifically designed to introduce concurrency into flow
 * execution such as [buffer] and [flatMapMerge]. See their documentation for details.
 *
 * The `Flow` interface does not carry information whether a flow is a _cold_ stream that can be collected repeatedly and
 * triggers execution of the same code every time it is collected, or if it is a _hot_ stream that emits different
 * values from the same running source on each collection. Usually flows represent _cold_ streams, but
 * there is a [SharedFlow] subtype that represents _hot_ streams. In addition to that, any flow can be turned
 * into a _hot_ one by the [stateIn] and [shareIn] operators, or by converting the flow into a hot channel
 * via the [produceIn] operator.
 *
 * ### Flow builders
 *
 * There are the following basic ways to create a flow:
 *
 * - [flowOf(...)][flowOf] functions to create a flow from a fixed set of values.
 * - [asFlow()][asFlow] extension functions on various types to convert them into flows.
 * - [flow { ... }][flow] builder function to construct arbitrary flows from
 *   sequential calls to [emit][FlowCollector.emit] function.
 * - [channelFlow { ... }][channelFlow] builder function to construct arbitrary flows from
 *   potentially concurrent calls to the [send][kotlinx.coroutines.channels.SendChannel.send] function.
 * - [MutableStateFlow] and [MutableSharedFlow] define the corresponding constructor functions to create
 *   a _hot_ flow that can be directly updated.
 *
 * ### Flow constraints
 *
 * All implementations of the `Flow` interface must adhere to two key properties described in detail below:
 *
 * - Context preservation.
 * - Exception transparency.
 *
 * These properties ensure the ability to perform local reasoning about the code with flows and modularize the code
 * in such a way that upstream flow emitters can be developed separately from downstream flow collectors.
 * A user of a flow does not need to be aware of implementation details of the upstream flows it uses.
 *
 * ### Context preservation
 *
 * The flow has a context preservation property: it encapsulates its own execution context and never propagates or leaks
 * it downstream, thus making reasoning about the execution context of particular transformations or terminal
 * operations trivial.
 *
 * There is only one way to change the context of a flow: the [flowOn][Flow.flowOn] operator
 * that changes the upstream context ("everything above the `flowOn` operator").
 * For additional information refer to its documentation.
 *
 * This reasoning can be demonstrated in practice:
 *
 * ```
 * val flowA = flowOf(1, 2, 3)
 *     .map { it + 1 } // Will be executed in ctxA
 *     .flowOn(ctxA) // Changes the upstream context: flowOf and map
 *
 * // Now we have a context-preserving flow: it is executed somewhere but this information is encapsulated in the flow itself
 *
 * val filtered = flowA // ctxA is encapsulated in flowA
 *    .filter { it == 3 } // Pure operator without a context yet
 *
 * withContext(Dispatchers.Main) {
 *     // All non-encapsulated operators will be executed in Main: filter and single
 *     val result = filtered.single()
 *     myUi.text = result
 * }
 * ```
 *
 * From the implementation point of view, it means that all flow implementations should
 * only emit from the same coroutine context.
 * This constraint is efficiently enforced by the default [flow] builder.
 * The [flow] builder should be used if the flow implementation does not start any coroutines.
 * Its implementation prevents most of the development mistakes:
 *
 * ```
 * val myFlow = flow {
 *     // GlobalScope.launch { // is prohibited
 *     // launch(Dispatchers.IO) { // is prohibited
 *     // withContext(CoroutineName("myFlow")) { // is prohibited
 *     emit(1) // OK
 *     coroutineScope {
 *         emit(2) // OK -- still the same coroutine
 *     }
 * }
 * ```
 *
 * Use [channelFlow] if the collection and emission of a flow are to be separated into multiple coroutines.
 * It encapsulates all the context preservation work and allows you to focus on your
 * domain-specific problem, rather than invariant implementation details.
 * It is possible to use any combination of coroutine builders from within [channelFlow].
 *
 * If you are looking for performance and are sure that no concurrent emits and context jumps will happen,
 * the [flow] builder can be used alongside a [coroutineScope] or [supervisorScope] instead:
 * - Scoped primitive should be used to provide a [CoroutineScope].
 * - Changing the context of emission is prohibited, no matter whether it is `withContext(ctx)` or
 *   a builder argument (e.g. `launch(ctx)`).
 * - Collecting another flow from a separate context is allowed, but it has the same effect as
 *   applying the [flowOn] operator to that flow, which is more efficient.
 *
 * ### Exception transparency
 *
 * When `emit` or `emitAll` throws, the Flow implementations must immediately stop emitting new values and finish with an exception.
 * For diagnostics or application-specific purposes, the exception may be different from the one thrown by the emit operation,
 * suppressing the original exception as discussed below.
 * If there is a need to emit values after the downstream failed, please use the [catch][Flow.catch] operator.
 *
 * The [catch][Flow.catch] operator only catches upstream exceptions, but passes
 * all downstream exceptions. Similarly, terminal operators like [collect][Flow.collect]
 * throw any unhandled exceptions that occur in their code or in upstream flows, for example:
 *
 * ```
 * flow { emitData() }
 *     .map { computeOne(it) }
 *     .catch { ... } // catches exceptions in emitData and computeOne
 *     .map { computeTwo(it) }
 *     .collect { process(it) } // throws exceptions from process and computeTwo
 * ```
 * The same reasoning can be applied to the [onCompletion] operator that is a declarative replacement for the `finally` block.
 *
 * All exception-handling Flow operators follow the principle of exception suppression:
 *
 * If the upstream flow throws an exception during its completion when the downstream exception has been thrown,
 * the downstream exception becomes superseded and suppressed by the upstream exception, being a semantic
 * equivalent of throwing from `finally` block. However, this doesn't affect the operation of the exception-handling operators,
 * which consider the downstream exception to be the root cause and behave as if the upstream didn't throw anything.
 *
 * Failure to adhere to the exception transparency requirement can lead to strange behaviors which make
 * it hard to reason about the code because an exception in the `collect { ... }` could be somehow "caught"
 * by an upstream flow, limiting the ability of local reasoning about the code.
 *
 * Flow machinery enforces exception transparency at runtime and throws [IllegalStateException] on any attempt to emit a value,
 * if an exception has been thrown on previous attempt.
 *
 * ### Reactive streams
 *
 * Flow is [Reactive Streams](http://www.reactive-streams.org/) compliant, you can safely interop it with
 * reactive streams using `Flow.asPublisher` and `Publisher.asFlow` from `kotlinx-coroutines-reactive` module.
 *
 * ### Not stable for inheritance
 *
 * **The `Flow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 *
 * Use the `flow { ... }` builder function to create an implementation, or extend [AbstractFlow].
 * These implementations ensure that the context preservation property is not violated, and prevent most
 * of the developer mistakes related to concurrency, inconsistent flow dispatchers, and cancellation.
 */
__attribute__((swift_name("Kotlinx_coroutines_coreFlow")))
@protocol InkwellSharedKotlinx_coroutines_coreFlow
@required

/**
 * Accepts the given [collector] and [emits][FlowCollector.emit] values into it.
 *
 * This method can be used along with SAM-conversion of [FlowCollector]:
 * ```
 * myFlow.collect { value -> println("Collected $value") }
 * ```
 *
 * ### Method inheritance
 *
 * To ensure the context preservation property, it is not recommended implementing this method directly.
 * Instead, [AbstractFlow] can be used as the base type to properly ensure flow's properties.
 *
 * All default flow implementations ensure context preservation and exception transparency properties on a best-effort basis
 * and throw [IllegalStateException] if a violation was detected.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<InkwellSharedKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((swift_name("KotlinIterable")))
@protocol InkwellSharedKotlinIterable
@required
- (id<InkwellSharedKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
@end

__attribute__((swift_name("KotlinIntProgression")))
@interface InkwellSharedKotlinIntProgression : InkwellSharedBase <InkwellSharedKotlinIterable>
@property (class, readonly, getter=companion) InkwellSharedKotlinIntProgressionCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (InkwellSharedKotlinIntIterator *)iterator __attribute__((swift_name("iterator()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t first __attribute__((swift_name("first")));
@property (readonly) int32_t last __attribute__((swift_name("last")));
@property (readonly) int32_t step __attribute__((swift_name("step")));
@end

__attribute__((swift_name("KotlinClosedRange")))
@protocol InkwellSharedKotlinClosedRange
@required
- (BOOL)containsValue:(id)value __attribute__((swift_name("contains(value:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
@property (readonly) id endInclusive __attribute__((swift_name("endInclusive")));
@property (readonly) id start __attribute__((swift_name("start")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
__attribute__((swift_name("KotlinOpenEndRange")))
@protocol InkwellSharedKotlinOpenEndRange
@required
- (BOOL)containsValue_:(id)value __attribute__((swift_name("contains(value_:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
@property (readonly) id endExclusive __attribute__((swift_name("endExclusive")));
@property (readonly) id start __attribute__((swift_name("start")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntRange")))
@interface InkwellSharedKotlinIntRange : InkwellSharedKotlinIntProgression <InkwellSharedKotlinClosedRange, InkwellSharedKotlinOpenEndRange>
- (instancetype)initWithStart:(int32_t)start endInclusive:(int32_t)endInclusive __attribute__((swift_name("init(start:endInclusive:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) InkwellSharedKotlinIntRangeCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)containsValue:(InkwellSharedInt *)value __attribute__((swift_name("contains(value:)")));
- (BOOL)containsValue_:(InkwellSharedInt *)value __attribute__((swift_name("contains(value_:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
@property (readonly) InkwellSharedInt *endExclusive __attribute__((swift_name("endExclusive"))) __attribute__((deprecated("Can throw an exception when it's impossible to represent the value with Int type, for example, when the range includes MAX_VALUE. It's recommended to use 'endInclusive' property that doesn't throw.")));
@property (readonly) InkwellSharedInt *endInclusive __attribute__((swift_name("endInclusive")));
@property (readonly) InkwellSharedInt *start __attribute__((swift_name("start")));
@end


/**
 * Encoder is a core serialization primitive that encapsulates the knowledge of the underlying
 * format and its storage, exposing only structural methods to the serializer, making it completely
 * format-agnostic. Serialization process transforms a single value into the sequence of its
 * primitive elements, also called its serial form, while encoding transforms these primitive elements into an actual
 * format representation: JSON string, ProtoBuf ByteArray, in-memory map representation etc.
 *
 * Encoder provides high-level API that operates with basic primitive types, collections
 * and nested structures. Internally, encoder represents output storage and operates with its state
 * and lower level format-specific details.
 *
 * To be more specific, serialization transforms a value into a sequence of "here is an int, here is
 * a double, here a list of strings and here is another object that is a nested int", while encoding
 * transforms this sequence into a format-specific commands such as "insert opening curly bracket
 * for a nested object start, insert a name of the value, and the value separated with colon for an int etc."
 *
 * The symmetric interface for the deserialization process is [Decoder].
 *
 * ### Serialization. Primitives
 *
 * If a class is represented as a single [primitive][PrimitiveKind] value in its serialized form,
 * then one of the `encode*` methods (e.g. [encodeInt]) can be used directly.
 *
 * ### Serialization. Structured types.
 *
 * If a class is represented as a structure or has multiple values in its serialized form,
 * `encode*` methods are not that helpful, because they do not allow working with collection types or establish structure boundaries.
 * All these capabilities are delegated to the [CompositeEncoder] interface with a more specific API surface.
 * To denote a structure start, [beginStructure] should be used.
 * ```
 * // Denote the structure start,
 * val composite = encoder.beginStructure(descriptor)
 * // Encoding all elements within the structure using 'composite'
 * ...
 * // Denote the structure end
 * composite.endStructure(descriptor)
 * ```
 *
 * E.g. if the encoder belongs to JSON format, then [beginStructure] will write an opening bracket
 * (`{` or `[`, depending on the descriptor kind), returning the [CompositeEncoder] that is aware of colon separator,
 * that should be appended between each key-value pair, whilst [CompositeEncoder.endStructure] will write a closing bracket.
 *
 * ### Exception guarantees
 *
 * For the regular exceptions, such as invalid input, conflicting serial names,
 * [SerializationException] can be thrown by any encoder methods.
 * It is recommended to declare a format-specific subclass of [SerializationException] and throw it.
 *
 * ### Exception safety
 *
 * In general, catching [SerializationException] from any of `encode*` methods is not allowed and produces unspecified behaviour.
 * After thrown exception, the current encoder is left in an arbitrary state, no longer suitable for further encoding.
 *
 * ### Format encapsulation
 *
 * For example, for the following serializer:
 * ```
 * class StringHolder(val stringValue: String)
 *
 * object StringPairDeserializer : SerializationStrategy<StringHolder> {
 *    override val descriptor = ...
 *
 *    override fun serializer(encoder: Encoder, value: StringHolder) {
 *        // Denotes start of the structure, StringHolder is not a "plain" data type
 *        val composite = encoder.beginStructure(descriptor)
 *        // Encode the nested string value
 *        composite.encodeStringElement(descriptor, index = 0)
 *        // Denotes end of the structure
 *        composite.endStructure(descriptor)
 *    }
 * }
 * ```
 *
 * This serializer does not know anything about the underlying storage and will work with any properly-implemented encoder.
 * JSON, for example, writes an opening bracket `{` during the `beginStructure` call, writes `stringValue` key along
 * with its value in `encodeStringElement` and writes the closing bracket `}` during the `endStructure`.
 * XML would do roughly the same, but with different separators and structures, while ProtoBuf
 * machinery could be completely different.
 * In any case, all these parsing details are encapsulated by an encoder.
 *
 * ### Encoder implementation.
 *
 * While being strictly typed, an underlying format can transform actual types in the way it wants.
 * For example, a format can support only string types and encode/decode all primitives in a string form:
 * ```
 * StringFormatEncoder : Encoder {
 *
 *     ...
 *     override fun encodeDouble(value: Double) = encodeString(value.toString())
 *     override fun encodeInt(value: Int) = encodeString(value.toString())
 *     ...
 * }
 * ```
 *
 * ### Not stable for inheritance
 *
 * `Encoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreEncoder")))
@protocol InkwellSharedKotlinx_serialization_coreEncoder
@required

/**
 * Encodes the beginning of the collection with size [collectionSize] and the given serializer of its type parameters.
 * This method has to be implemented only if you need to know collection size in advance, otherwise, [beginStructure] can be used.
 */
- (id<InkwellSharedKotlinx_serialization_coreCompositeEncoder>)beginCollectionDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor collectionSize:(int32_t)collectionSize __attribute__((swift_name("beginCollection(descriptor:collectionSize:)")));

/**
 * Encodes the beginning of the nested structure in a serialized form
 * and returns [CompositeDecoder] responsible for encoding this very structure.
 * E.g the hierarchy:
 * ```
 * class StringHolder(val stringValue: String)
 * class Holder(val stringHolder: StringHolder)
 * ```
 *
 * with the following serialized form in JSON:
 * ```
 * {
 *   "stringHolder" : { "stringValue": "value" }
 * }
 * ```
 *
 * will be roughly represented as the following sequence of calls:
 * ```
 * // Holder serializer
 * fun serialize(encoder: Encoder, value: Holder) {
 *     val composite = encoder.beginStructure(descriptor) // the very first opening bracket '{'
 *     composite.encodeSerializableElement(descriptor, 0, value.stringHolder) // Serialize nested StringHolder
 *     composite.endStructure(descriptor) // The very last closing bracket
 * }
 *
 * // StringHolder serializer
 * fun serialize(encoder: Encoder, value: StringHolder) {
 *     val composite = encoder.beginStructure(descriptor) // One more '{' when the key "stringHolder" is already written
 *     composite.encodeStringElement(descriptor, 0, value.stringValue) // Serialize actual value
 *     composite.endStructure(descriptor) // Closing bracket
 * }
 * ```
 */
- (id<InkwellSharedKotlinx_serialization_coreCompositeEncoder>)beginStructureDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));

/**
 * Encodes a boolean value.
 * Corresponding kind is [PrimitiveKind.BOOLEAN].
 */
- (void)encodeBooleanValue:(BOOL)value __attribute__((swift_name("encodeBoolean(value:)")));

/**
 * Encodes a single byte value.
 * Corresponding kind is [PrimitiveKind.BYTE].
 */
- (void)encodeByteValue:(int8_t)value __attribute__((swift_name("encodeByte(value:)")));

/**
 * Encodes a 16-bit unicode character value.
 * Corresponding kind is [PrimitiveKind.CHAR].
 */
- (void)encodeCharValue:(unichar)value __attribute__((swift_name("encodeChar(value:)")));

/**
 * Encodes a 64-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.DOUBLE].
 */
- (void)encodeDoubleValue:(double)value __attribute__((swift_name("encodeDouble(value:)")));

/**
 * Encodes a enum value that is stored at the [index] in [enumDescriptor] elements collection.
 * Corresponding kind is [SerialKind.ENUM].
 *
 * E.g. for the enum `enum class Letters { A, B, C, D }` and
 * serializable value "C", [encodeEnum] method should be called with `2` as am index.
 *
 * This method does not imply any restrictions on the output format,
 * the format is free to store the enum by its name, index, ordinal or any other
 */
- (void)encodeEnumEnumDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)enumDescriptor index:(int32_t)index __attribute__((swift_name("encodeEnum(enumDescriptor:index:)")));

/**
 * Encodes a 32-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.FLOAT].
 */
- (void)encodeFloatValue:(float)value __attribute__((swift_name("encodeFloat(value:)")));

/**
 * Returns [Encoder] for encoding an underlying type of a value class in an inline manner.
 * [descriptor] describes a serializable value class.
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * the following sequence is used:
 * ```
 * thisEncoder.encodeInline(MyInt.serializer().descriptor).encodeInt(my)
 * ```
 *
 * Current encoder may return any other instance of [Encoder] class, depending on the provided [descriptor].
 * For example, when this function is called on Json encoder with `UInt.serializer().descriptor`, the returned encoder is able
 * to encode unsigned integers.
 *
 * Note that this function returns [Encoder] instead of the [CompositeEncoder]
 * because value classes always have the single property.
 * Calling [Encoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 */
- (id<InkwellSharedKotlinx_serialization_coreEncoder>)encodeInlineDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("encodeInline(descriptor:)")));

/**
 * Encodes a 32-bit integer value.
 * Corresponding kind is [PrimitiveKind.INT].
 */
- (void)encodeIntValue:(int32_t)value __attribute__((swift_name("encodeInt(value:)")));

/**
 * Encodes a 64-bit integer value.
 * Corresponding kind is [PrimitiveKind.LONG].
 */
- (void)encodeLongValue:(int64_t)value __attribute__((swift_name("encodeLong(value:)")));

/**
 * Notifies the encoder that value of a nullable type that is
 * being serialized is not null. It should be called before writing a non-null value
 * of nullable type:
 * ```
 * // Could be String? serialize method
 * if (value != null) {
 *     encoder.encodeNotNullMark()
 *     encoder.encodeStringValue(value)
 * } else {
 *     encoder.encodeNull()
 * }
 * ```
 *
 * This method has a use in highly-performant binary formats and can
 * be safely ignore by most of the regular formats.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNotNullMark __attribute__((swift_name("encodeNotNullMark()")));

/**
 * Encodes `null` value.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNull __attribute__((swift_name("encodeNull()")));

/**
 * Encodes the nullable [value] of type [T] by delegating the encoding process to the given [serializer].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableValueSerializer:(id<InkwellSharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableValue(serializer:value:)")));

/**
 * Encodes the [value] of type [T] by delegating the encoding process to the given [serializer].
 * For example, `encodeInt` call is equivalent to delegating integer encoding to [Int.serializer][Int.Companion.serializer]:
 * `encodeSerializableValue(Int.serializer())`
 */
- (void)encodeSerializableValueSerializer:(id<InkwellSharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableValue(serializer:value:)")));

/**
 * Encodes a 16-bit short value.
 * Corresponding kind is [PrimitiveKind.SHORT].
 */
- (void)encodeShortValue:(int16_t)value __attribute__((swift_name("encodeShort(value:)")));

/**
 * Encodes a string value.
 * Corresponding kind is [PrimitiveKind.STRING].
 */
- (void)encodeStringValue:(NSString *)value __attribute__((swift_name("encodeString(value:)")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) InkwellSharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * Serial descriptor is an inherent property of [KSerializer] that describes the structure of the serializable type.
 * The structure of the serializable type is not only the characteristic of the type itself, but also of the serializer as well,
 * meaning that one type can have multiple descriptors that have completely different structures.
 *
 * For example, the class `class Color(val rgb: Int)` can have multiple serializable representations,
 * such as `{"rgb": 255}`, `"#0000FF"`, `[0, 0, 255]` and `{"red": 0, "green": 0, "blue": 255}`.
 * Representations are determined by serializers, and each such serializer has its own descriptor that identifies
 * each structure in a distinguishable and format-agnostic manner.
 *
 * ### Structure
 * Serial descriptor is identified by its [name][serialName] and consists of a kind, potentially empty set of
 * children elements, and additional metadata.
 *
 * * [serialName] uniquely identifies the descriptor (and the corresponding serializer) for non-generic types.
 *   For generic types, the actual type substitution is omitted from the string representation, and the name
 *   identifies the family of the serializers without type substitutions. However, type substitution is accounted for
 *   in [equals] and [hashCode] operations, meaning that descriptors of generic classes with the same name but different type
 *   arguments are not equal to each other.
 *   [serialName] is typically used to specify the type of the target class during serialization of polymorphic and sealed
 *   classes, for observability and diagnostics.
 * * [Kind][SerialKind] defines what this descriptor represents: primitive, enum, object, collection, etc.
 * * Children elements are represented as serial descriptors as well and define the structure of the type's elements.
 * * Metadata carries additional information, such as [nullability][nullable], [optionality][isElementOptional]
 *   and [serial annotations][getElementAnnotations].
 *
 * ### Usages
 * There are two general usages of the descriptors: THE serialization process and serialization introspection.
 *
 * #### Serialization
 * Serial descriptor is used as a bridge between decoders/encoders and serializers.
 * When asking for a next element, the serializer provides an expected descriptor to the decoder, and,
 * based on the descriptor content, the decoder decides how to parse its input.
 * In JSON, for example, when the encoder is asked to encode the next element and this element
 * is a subtype of [List], the encoder receives a descriptor with [StructureKind.LIST] and, based on that,
 * first writes an opening square bracket before writing the content of the list.
 *
 * Serial descriptor _encapsulates_ the structure of the data, so serializers can be free from
 * format-specific details. `ListSerializer` knows nothing about JSON and square brackets, providing
 * only the structure of the data and delegating encoding decision to the format itself.
 *
 * #### Introspection
 * Another usage of a serial descriptor is type introspection without its serialization.
 * Introspection can be used to check whether the given serializable class complies the
 * corresponding scheme and to generate JSON or ProtoBuf schema from the given class.
 *
 * ### Indices
 * Serial descriptor API operates with children indices.
 * For the fixed-size structures, such as regular classes, index is represented by a value in
 * the range from zero to [elementsCount] and represent and index of the property in this class.
 * Consequently, primitives do not have children and their element count is zero.
 *
 * For collections and maps indices do not have a fixed bound. Regular collections descriptors usually
 * have one element (`T`, maps have two, one for keys and one for values), but potentially unlimited
 * number of actual children values. Valid indices range is not known statically,
 * and implementations of such a descriptor should provide consistent and unbounded names and indices.
 *
 * In practice, for regular classes it is allowed to invoke `getElement*(index)` methods
 * with an index from `0` to [elementsCount] range and the element at the particular index corresponds to the
 * serializable property at the given position.
 * For collections and maps, index parameter for `getElement*(index)` methods should be non-negative and is effectively bounded
 * by the maximal number of collection/map elements.
 *
 * ### Thread-safety and mutability
 * Serial descriptor implementation should be immutable and, thus, thread-safe.
 *
 * ### Equality and caching
 * Serial descriptor can be used as a unique identifier for format-specific data or schemas and
 * this implies the following restrictions on its `equals` and `hashCode`:
 *
 * An [equals] implementation should use both [serialName] and elements structure.
 * Comparing [elementDescriptors] directly is discouraged,
 * because it may cause a stack overflow error, e.g., if a serializable class `T` contains elements of type `T`.
 * To avoid it, a serial descriptor implementation should compare only descriptors
 * of class' type parameters, in a way that `serializer<Box<Int>>().descriptor != serializer<Box<String>>().descriptor`.
 * If type parameters are equal, descriptor structure should be compared by using children elements
 * descriptors' [serialName]s, which correspond to class names
 * (do not confuse with elements' own names, which correspond to properties' names); and/or other [SerialDescriptor]
 * properties, such as [kind].
 * An example of [equals] implementation:
 * ```
 * if (this === other) return true
 * if (other::class != this::class) return false
 * if (serialName != other.serialName) return false
 * if (!typeParametersAreEqual(other)) return false
 * if (this.elementDescriptors().map { it.serialName } != other.elementDescriptors().map { it.serialName }) return false
 * return true
 * ```
 *
 * [hashCode] implementation should use the same properties for computing the result.
 *
 * ### User-defined serial descriptors
 * The best way to define a custom descriptor is to use [buildClassSerialDescriptor] builder function, where
 * for each serializable property the corresponding element is declared.
 *
 * Example:
 * ```
 * // Class with custom serializer and custom serial descriptor
 * class Data(
 *     val intField: Int, // This field is ignored by custom serializer
 *     val longField: Long, // This field is written as long, but in serialized form is named as "_longField"
 *     val stringList: List<String> // This field is written as regular list of strings
 * )
 *
 * // Descriptor for such class:
 * buildClassSerialDescriptor("my.package.Data") {
 *     // intField is deliberately ignored by serializer -- not present in the descriptor as well
 *     element<Long>("_longField") // longField is named as _longField
 *     element("stringField", listSerialDescriptor<String>())
 * }
 *
 * // Example of 'serialize' function for such descriptor
 * override fun serialize(encoder: Encoder, value: Data) {
 *     encoder.encodeStructure(descriptor) {
 *         encodeLongElement(descriptor, 0, value.longField) // Will be written as "_longField" because descriptor's child at index 0 says so
 *         encodeSerializableElement(descriptor, 1, ListSerializer(String.serializer()), value.stringList)
 *     }
 * }
 * ```
 *
 * For classes that are represented as a single primitive value, [PrimitiveSerialDescriptor] builder function can be used instead.
 *
 * ### Consistency violations
 * An implementation of [SerialDescriptor] should be consistent with the implementation of the corresponding [KSerializer].
 * Yet it is not type-checked statically, thus making it possible to declare a non-consistent implementation of descriptor and serializer.
 * In such cases, the behavior of an underlying format is unspecified and may lead to both runtime errors and encoding of
 * corrupted data that is impossible to decode back.
 *
 * ### Not for implementation
 *
 * `SerialDescriptor` interface should not be implemented in 3rd party libraries, as new methods
 * might be added to this interface when kotlinx.serialization adds support for new Kotlin features.
 * This interface is safe to use and construct via [buildClassSerialDescriptor], [PrimitiveSerialDescriptor], and `SerialDescriptor` factory function.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/serialization/SealedSerializationApi)])
*/
__attribute__((swift_name("Kotlinx_serialization_coreSerialDescriptor")))
@protocol InkwellSharedKotlinx_serialization_coreSerialDescriptor
@required

/**
 * Returns serial annotations of the child element at the given [index].
 * This method differs from `getElementDescriptor(index).annotations` by reporting only
 * element-specific annotations:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(@OnPropertySerialAnnotation val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementAnnotations(0) // Returns [@OnPropertySerialAnnotation]
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 * Only annotations marked with [SerialInfo] are added to the resulting list.
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (NSArray<id<InkwellSharedKotlinAnnotation>> *)getElementAnnotationsIndex:(int32_t)index __attribute__((swift_name("getElementAnnotations(index:)")));

/**
 * Retrieves the descriptor of the child element for the given [index].
 * For the property of type `T` on the position `i`, `getElementDescriptor(i)` yields the same result
 * as for `T.serializer().descriptor`, if the serializer for this property is not explicitly overridden
 * with `@Serializable(with = ...`)`, [Polymorphic] or [Contextual].
 * This method can be used to completely introspect the type that the current descriptor describes.
 *
 * Example:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementDescriptor(0).serialName // Returns "Nested"
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 *
 * @throws IndexOutOfBoundsException for illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)getElementDescriptorIndex:(int32_t)index __attribute__((swift_name("getElementDescriptor(index:)")));

/**
 * Returns an index in the children list of the given element by its name or [CompositeDecoder.UNKNOWN_NAME]
 * if there is no such element.
 * The resulting index, if it is not [CompositeDecoder.UNKNOWN_NAME], is guaranteed to be usable with [getElementName].
 *
 * Example:
 *
 * ```
 * @Serializable
 * class User(val name: String, val alias: String?)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.getElementIndex("name") // Returns 0
 * userDescriptor.getElementIndex("alias") // Returns 1
 * userDescriptor.getElementIndex("lastName") // Returns CompositeDecoder.UNKNOWN_NAME = -3
 * ```
 *
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive)
 */
- (int32_t)getElementIndexName:(NSString *)name __attribute__((swift_name("getElementIndex(name:)")));

/**
 * Returns a positional name of the child at the given [index].
 * Positional name represents a corresponding property name in the class, associated with
 * the current descriptor.
 *
 * Do not confuse with [serialName], which returns class name:
 *
 * ```
 * package my.app
 *
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.serialName // Returns "my.app.User"
 * userDescriptor.getElementName(0) // Returns "name"
 * ```
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive)
 */
- (NSString *)getElementNameIndex:(int32_t)index __attribute__((swift_name("getElementName(index:)")));

/**
 * Whether the element at the given [index] is optional (can be absent in serialized form).
 * For generated descriptors, all elements that have a corresponding default parameter value are
 * marked as optional. Custom serializers can treat optional values in a serialization-specific manner
 * without a default parameters constraint.
 *
 * Example of optionality:
 * ```
 * @Serializable
 * class Holder(
 *     val a: Int, // isElementOptional(0) == false
 *     val b: Int?, // isElementOptional(1) == false
 *     val c: Int? = null, // isElementOptional(2) == true
 *     val d: List<Int>, // isElementOptional(3) == false
 *     val e: List<Int> = listOf(1), // isElementOptional(4) == true
 * )
 * ```
 * Returns `false` for valid indices of collections, maps, and enums.
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (BOOL)isElementOptionalIndex:(int32_t)index __attribute__((swift_name("isElementOptional(index:)")));

/**
 * Returns serial annotations of the associated class.
 * Serial annotations can be used to specify additional metadata that may be used during serialization.
 * Only annotations marked with [SerialInfo] are added to the resulting list.
 *
 * Do not confuse with [getElementAnnotations]:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(@OnPropertySerialAnnotation val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementAnnotations(0) // Returns [@OnPropertySerialAnnotation]
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 */
@property (readonly) NSArray<id<InkwellSharedKotlinAnnotation>> *annotations __attribute__((swift_name("annotations")));

/**
 * The number of elements this descriptor describes, besides from the class itself.
 * [elementsCount] describes the number of **semantic** elements, not the number
 * of actual fields/properties in the serialized form, even though they frequently match.
 *
 * For example, for the following class
 * `class Complex(val real: Long, val imaginary: Long)` the corresponding descriptor
 * and the serialized form both have two elements, while for `List<Int>`
 * the corresponding descriptor has a single element (`IntDescriptor`, the type of list element),
 * but from zero up to `Int.MAX_VALUE` values in the serialized form:
 *
 * ```
 * @Serializable
 * class Complex(val real: Long, val imaginary: Long)
 *
 * Complex.serializer().descriptor.elementsCount // Returns 2
 *
 * @Serializable
 * class OuterList(val list: List<Int>)
 *
 * OuterList.serializer().descriptor.getElementDescriptor(0).elementsCount // Returns 1
 * ```
 */
@property (readonly) int32_t elementsCount __attribute__((swift_name("elementsCount")));

/**
 * Returns `true` if this descriptor describes a serializable value class which underlying value
 * is serialized directly.
 *
 * This property is true for serializable `@JvmInline value` classes:
 * ```
 * @Serializable
 * class User(val name: Name)
 *
 * @Serializable
 * @JvmInline
 * value class Name(val value: String)
 *
 * User.serializer().descriptor.isInline // false
 * User.serializer().descriptor.getElementDescriptor(0).isInline // true
 * Name.serializer().descriptor.isInline // true
 * ```
 */
@property (readonly) BOOL isInline __attribute__((swift_name("isInline")));

/**
 * Whether the descriptor describes a nullable type.
 * Returns `true` if associated serializer can serialize/deserialize nullable elements of the described type.
 *
 * Example:
 *
 * ```
 * @Serializable
 * class User(val name: String, val alias: String?)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.isNullable // Returns false
 * userDescriptor.getElementDescriptor(0).isNullable // Returns false
 * userDescriptor.getElementDescriptor(1).isNullable // Returns true
 * ```
 */
@property (readonly) BOOL isNullable __attribute__((swift_name("isNullable")));

/**
 * The kind of the serialized form that determines **the shape** of the serialized data.
 * Formats use serial kind to add and parse serializer-agnostic metadata to the result.
 *
 * For example, JSON format wraps [classes][StructureKind.CLASS] and [StructureKind.MAP] into
 * brackets, while ProtoBuf just serialize these types in separate ways.
 *
 * Kind should be consistent with the implementation, for example, if it is a [primitive][PrimitiveKind],
 * then its element count should be zero and vice versa.
 *
 * Example of introspecting kinds:
 *
 * ```
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.kind // Returns StructureKind.CLASS
 * userDescriptor.getElementDescriptor(0).kind // Returns PrimitiveKind.STRING
 * ```
 */
@property (readonly) InkwellSharedKotlinx_serialization_coreSerialKind *kind __attribute__((swift_name("kind")));

/**
 * Serial name of the descriptor that identifies a pair of the associated serializer and target class.
 *
 * For generated and default serializers, the serial name is equal to the corresponding class's fully qualified name
 * or, if overridden, [SerialName].
 * Custom serializers should provide a unique serial name that identifies both the serializable class and
 * the serializer itself, ignoring type arguments if they are present, for example: `my.package.LongAsTrimmedString`.
 *
 * Do not confuse with [getElementName], which returns property name:
 *
 * ```
 * package my.app
 *
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.serialName // Returns "my.app.User"
 * userDescriptor.getElementName(0) // Returns "name"
 * ```
 */
@property (readonly) NSString *serialName __attribute__((swift_name("serialName")));
@end


/**
 * Decoder is a core deserialization primitive that encapsulates the knowledge of the underlying
 * format and an underlying storage, exposing only structural methods to the deserializer, making it completely
 * format-agnostic. Deserialization process takes a decoder and asks him for a sequence of primitive elements,
 * defined by a deserializer serial form, while decoder knows how to retrieve these primitive elements from an actual format
 * representations.
 *
 * Decoder provides high-level API that operates with basic primitive types, collections
 * and nested structures. Internally, the decoder represents input storage, and operates with its state
 * and lower level format-specific details.
 *
 * To be more specific, serialization asks a decoder for a sequence of "give me an int, give me
 * a double, give me a list of strings and give me another object that is a nested int", while decoding
 * transforms this sequence into a format-specific commands such as "parse the part of the string until the next quotation mark
 * as an int to retrieve an int, parse everything within the next curly braces to retrieve elements of a nested object etc."
 *
 * The symmetric interface for the serialization process is [Encoder].
 *
 * ### Deserialization. Primitives
 *
 * If a class is represented as a single [primitive][PrimitiveKind] value in its serialized form,
 * then one of the `decode*` methods (e.g. [decodeInt]) can be used directly.
 *
 * ### Deserialization. Structured types
 *
 * If a class is represented as a structure or has multiple values in its serialized form,
 * `decode*` methods are not that helpful, because format may not require a strict order of data
 * (e.g. JSON or XML), do not allow working with collection types or establish structure boundaries.
 * All these capabilities are delegated to the [CompositeDecoder] interface with a more specific API surface.
 * To denote a structure start, [beginStructure] should be used.
 * ```
 * // Denote the structure start,
 * val composite = decoder.beginStructure(descriptor)
 * // Decode all elements within the structure using 'composite'
 * ...
 * // Denote the structure end
 * composite.endStructure(descriptor)
 * ```
 *
 * E.g. if the decoder belongs to JSON format, then [beginStructure] will parse an opening bracket
 * (`{` or `[`, depending on the descriptor kind), returning the [CompositeDecoder] that is aware of colon separator,
 * that should be read after each key-value pair, whilst [CompositeDecoder.endStructure] will parse a closing bracket.
 *
 * ### Exception guarantees
 *
 * For the regular exceptions, such as invalid input, missing control symbols or attributes, and unknown symbols,
 * [SerializationException] can be thrown by any decoder methods. It is recommended to declare a format-specific
 * subclass of [SerializationException] and throw it.
 *
 * ### Exception safety
 *
 * In general, catching [SerializationException] from any of `decode*` methods is not allowed and produces unspecified behavior.
 * After thrown exception, the current decoder is left in an arbitrary state, no longer suitable for further decoding.
 *
 * ### Format encapsulation
 *
 * For example, for the following deserializer:
 * ```
 * class StringHolder(val stringValue: String)
 *
 * object StringPairDeserializer : DeserializationStrategy<StringHolder> {
 *    override val descriptor = ...
 *
 *    override fun deserializer(decoder: Decoder): StringHolder {
 *        // Denotes start of the structure, StringHolder is not a "plain" data type
 *        val composite = decoder.beginStructure(descriptor)
 *        if (composite.decodeElementIndex(descriptor) != 0)
 *            throw MissingFieldException("Field 'stringValue' is missing")
 *        // Decode the nested string value
 *        val value = composite.decodeStringElement(descriptor, index = 0)
 *        // Denotes end of the structure
 *        composite.endStructure(descriptor)
 *    }
 * }
 * ```
 *
 * This deserializer does not know anything about the underlying data and will work with any properly-implemented decoder.
 * JSON, for example, parses an opening bracket `{` during the `beginStructure` call, checks that the next key
 * after this bracket is `stringValue` (using the descriptor), returns the value after the colon as string value
 * and parses closing bracket `}` during the `endStructure`.
 * XML would do roughly the same, but with different separators and parsing structures, while ProtoBuf
 * machinery could be completely different.
 * In any case, all these parsing details are encapsulated by a decoder.
 *
 * ### Decoder implementation
 *
 * While being strictly typed, an underlying format can transform actual types in the way it wants.
 * For example, a format can support only string types and encode/decode all primitives in a string form:
 * ```
 * StringFormatDecoder : Decoder {
 *
 *     ...
 *     override fun decodeDouble(): Double = decodeString().toDouble()
 *     override fun decodeInt(): Int = decodeString().toInt()
 *     ...
 * }
 * ```
 *
 * ### Not stable for inheritance
 *
 * `Decoder` interface is not stable for inheritance in 3rd-party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreDecoder")))
@protocol InkwellSharedKotlinx_serialization_coreDecoder
@required

/**
 * Decodes the beginning of the nested structure in a serialized form
 * and returns [CompositeDecoder] responsible for decoding this very structure.
 *
 * Typically, classes, collections and maps are represented as a nested structure in a serialized form.
 * E.g. the following JSON
 * ```
 * {
 *     "a": 2,
 *     "b": { "nested": "c" }
 *     "c": [1, 2, 3],
 *     "d": null
 * }
 * ```
 * has three nested structures: the very beginning of the data, "b" value and "c" value.
 */
- (id<InkwellSharedKotlinx_serialization_coreCompositeDecoder>)beginStructureDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));

/**
 * Decodes a boolean value.
 * Corresponding kind is [PrimitiveKind.BOOLEAN].
 */
- (BOOL)decodeBoolean __attribute__((swift_name("decodeBoolean()")));

/**
 * Decodes a single byte value.
 * Corresponding kind is [PrimitiveKind.BYTE].
 */
- (int8_t)decodeByte __attribute__((swift_name("decodeByte()")));

/**
 * Decodes a 16-bit unicode character value.
 * Corresponding kind is [PrimitiveKind.CHAR].
 */
- (unichar)decodeChar __attribute__((swift_name("decodeChar()")));

/**
 * Decodes a 64-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.DOUBLE].
 */
- (double)decodeDouble __attribute__((swift_name("decodeDouble()")));

/**
 * Decodes a enum value and returns its index in [enumDescriptor] elements collection.
 * Corresponding kind is [SerialKind.ENUM].
 *
 * E.g. for the enum `enum class Letters { A, B, C, D }` and
 * underlying input "C", [decodeEnum] method should return `2` as a result.
 *
 * This method does not imply any restrictions on the input format,
 * the format is free to store the enum by its name, index, ordinal or any other enum representation.
 */
- (int32_t)decodeEnumEnumDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)enumDescriptor __attribute__((swift_name("decodeEnum(enumDescriptor:)")));

/**
 * Decodes a 32-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.FLOAT].
 */
- (float)decodeFloat __attribute__((swift_name("decodeFloat()")));

/**
 * Returns [Decoder] for decoding an underlying type of a value class in an inline manner.
 * [descriptor] describes a target value class.
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`, the following sequence is used:
 * ```
 * thisDecoder.decodeInline(MyInt.serializer().descriptor).decodeInt()
 * ```
 *
 * Current decoder may return any other instance of [Decoder] class, depending on the provided [descriptor].
 * For example, when this function is called on `Json` decoder with
 * `UInt.serializer().descriptor`, the returned decoder is able to decode unsigned integers.
 *
 * Note that this function returns [Decoder] instead of the [CompositeDecoder]
 * because value classes always have the single property.
 *
 * Calling [Decoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 */
- (id<InkwellSharedKotlinx_serialization_coreDecoder>)decodeInlineDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeInline(descriptor:)")));

/**
 * Decodes a 32-bit integer value.
 * Corresponding kind is [PrimitiveKind.INT].
 */
- (int32_t)decodeInt __attribute__((swift_name("decodeInt()")));

/**
 * Decodes a 64-bit integer value.
 * Corresponding kind is [PrimitiveKind.LONG].
 */
- (int64_t)decodeLong __attribute__((swift_name("decodeLong()")));

/**
 * Returns `true` if the current value in decoder is not null, false otherwise.
 * This method is usually used to decode potentially nullable data:
 * ```
 * // Could be String? deserialize() method
 * public fun deserialize(decoder: Decoder): String? {
 *     if (decoder.decodeNotNullMark()) {
 *         return decoder.decodeString()
 *     } else {
 *         return decoder.decodeNull()
 *     }
 * }
 * ```
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeNotNullMark __attribute__((swift_name("decodeNotNullMark()")));

/**
 * Decodes the `null` value and returns it.
 *
 * It is expected that `decodeNotNullMark` was called
 * prior to `decodeNull` invocation and the case when it returned `true` was handled.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (InkwellSharedKotlinNothing * _Nullable)decodeNull __attribute__((swift_name("decodeNull()")));

/**
 * Decodes the nullable value of type [T] by delegating the decoding process to the given [deserializer].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableValueDeserializer:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeNullableSerializableValue(deserializer:)")));

/**
 * Decodes the value of type [T] by delegating the decoding process to the given [deserializer].
 * For example, `decodeInt` call is equivalent to delegating integer decoding to [Int.serializer][Int.Companion.serializer]:
 * `decodeSerializableValue(Int.serializer())`
 */
- (id _Nullable)decodeSerializableValueDeserializer:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeSerializableValue(deserializer:)")));

/**
 * Decodes a 16-bit short value.
 * Corresponding kind is [PrimitiveKind.SHORT].
 */
- (int16_t)decodeShort __attribute__((swift_name("decodeShort()")));

/**
 * Decodes a string value.
 * Corresponding kind is [PrimitiveKind.STRING].
 */
- (NSString *)decodeString __attribute__((swift_name("decodeString()")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) InkwellSharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * Class representing single JSON element.
 * Can be [JsonPrimitive], [JsonArray] or [JsonObject].
 *
 * [JsonElement.toString] properly prints JSON tree as valid JSON, taking into account quoted values and primitives.
 * Whole hierarchy is serializable, but only when used with [Json] as [JsonElement] is purely JSON-specific structure
 * which has a meaningful schemaless semantics only for JSON.
 *
 * The whole hierarchy is [serializable][Serializable] only by [Json] format.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_jsonJsonElement.Companion")))
@interface InkwellSharedKotlinx_serialization_jsonJsonElementCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Class representing single JSON element.
 * Can be [JsonPrimitive], [JsonArray] or [JsonObject].
 *
 * [JsonElement.toString] properly prints JSON tree as valid JSON, taking into account quoted values and primitives.
 * Whole hierarchy is serializable, but only when used with [Json] as [JsonElement] is purely JSON-specific structure
 * which has a meaningful schemaless semantics only for JSON.
 *
 * The whole hierarchy is [serializable][Serializable] only by [Json] format.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedKotlinx_serialization_jsonJsonElementCompanion *shared __attribute__((swift_name("shared")));

/**
 * Class representing single JSON element.
 * Can be [JsonPrimitive], [JsonArray] or [JsonObject].
 *
 * [JsonElement.toString] properly prints JSON tree as valid JSON, taking into account quoted values and primitives.
 * Whole hierarchy is serializable, but only when used with [Json] as [JsonElement] is purely JSON-specific structure
 * which has a meaningful schemaless semantics only for JSON.
 *
 * The whole hierarchy is [serializable][Serializable] only by [Json] format.
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((swift_name("KotlinIterator")))
@protocol InkwellSharedKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end


/**
 * [FlowCollector] is used as an intermediate or a terminal collector of the flow and represents
 * an entity that accepts values emitted by the [Flow].
 *
 * This interface should usually not be implemented directly, but rather used as a receiver in a [flow] builder when implementing a custom operator,
 * or with SAM-conversion.
 * Implementations of this interface are not thread-safe.
 *
 * Example of usage:
 *
 * ```
 * val flow = getMyEvents()
 * try {
 *     flow.collect { value ->
 *         println("Received $value")
 *     }
 *     println("My events are consumed successfully")
 * } catch (e: Throwable) {
 *     println("Exception from the flow: $e")
 * }
 * ```
 */
__attribute__((swift_name("Kotlinx_coroutines_coreFlowCollector")))
@protocol InkwellSharedKotlinx_coroutines_coreFlowCollector
@required

/**
 * Collects the value emitted by the upstream.
 * This method is not thread-safe and should not be invoked concurrently.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(id _Nullable)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntProgression.Companion")))
@interface InkwellSharedKotlinIntProgressionCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedKotlinIntProgressionCompanion *shared __attribute__((swift_name("shared")));
- (InkwellSharedKotlinIntProgression *)fromClosedRangeRangeStart:(int32_t)rangeStart rangeEnd:(int32_t)rangeEnd step:(int32_t)step __attribute__((swift_name("fromClosedRange(rangeStart:rangeEnd:step:)")));
@end

__attribute__((swift_name("KotlinIntIterator")))
@interface InkwellSharedKotlinIntIterator : InkwellSharedBase <InkwellSharedKotlinIterator>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (InkwellSharedInt *)next __attribute__((swift_name("next()")));
- (int32_t)nextInt __attribute__((swift_name("nextInt()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntRange.Companion")))
@interface InkwellSharedKotlinIntRangeCompanion : InkwellSharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) InkwellSharedKotlinIntRangeCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) InkwellSharedKotlinIntRange *EMPTY __attribute__((swift_name("EMPTY")));
@end


/**
 * [CompositeEncoder] is a part of encoding process that is bound to a particular structured part of
 * the serialized form, described by the serial descriptor passed to [Encoder.beginStructure].
 *
 * All `encode*` methods have `index` and `serialDescriptor` parameters with a strict semantics and constraints:
 *   * `descriptor` is always the same as one used in [Encoder.beginStructure]. While this parameter may seem redundant,
 *      it is required for efficient serialization process to avoid excessive field spilling.
 *      If you are writing your own format, you can safely ignore this parameter and use one used in `beginStructure`
 *      for simplicity.
 *   * `index` of the element being encoded. This element at this index in the descriptor should be associated with
 *      the one being written.
 *
 * The symmetric interface for the deserialization process is [CompositeDecoder].
 *
 * ### Not stable for inheritance
 *
 * `CompositeEncoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreCompositeEncoder")))
@protocol InkwellSharedKotlinx_serialization_coreCompositeEncoder
@required

/**
 * Encodes a boolean [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.BOOLEAN] kind.
 */
- (void)encodeBooleanElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(BOOL)value __attribute__((swift_name("encodeBooleanElement(descriptor:index:value:)")));

/**
 * Encodes a single byte [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.BYTE] kind.
 */
- (void)encodeByteElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int8_t)value __attribute__((swift_name("encodeByteElement(descriptor:index:value:)")));

/**
 * Encodes a 16-bit unicode character [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.CHAR] kind.
 */
- (void)encodeCharElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(unichar)value __attribute__((swift_name("encodeCharElement(descriptor:index:value:)")));

/**
 * Encodes a 64-bit IEEE 754 floating point [value] associated with an element
 * at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.DOUBLE] kind.
 */
- (void)encodeDoubleElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(double)value __attribute__((swift_name("encodeDoubleElement(descriptor:index:value:)")));

/**
 * Encodes a 32-bit IEEE 754 floating point [value] associated with an element
 * at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.FLOAT] kind.
 */
- (void)encodeFloatElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(float)value __attribute__((swift_name("encodeFloatElement(descriptor:index:value:)")));

/**
 * Returns [Encoder] for decoding an underlying type of a value class in an inline manner.
 * Serializable value class is described by the [child descriptor][SerialDescriptor.getElementDescriptor]
 * of given [descriptor] at [index].
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * and `@Serializable class MyData(val myInt: MyInt)` the following sequence is used:
 * ```
 * thisEncoder.encodeInlineElement(MyData.serializer.descriptor, 0).encodeInt(my)
 * ```
 *
 * This method provides an opportunity for the optimization to avoid boxing of a carried value
 * and its invocation should be equivalent to the following:
 * ```
 * thisEncoder.encodeSerializableElement(MyData.serializer.descriptor, 0, MyInt.serializer(), myInt)
 * ```
 *
 * Current encoder may return any other instance of [Encoder] class, depending on provided descriptor.
 * For example, when this function is called on Json encoder with descriptor that has
 * `UInt.serializer().descriptor` at the given [index], the returned encoder is able
 * to encode unsigned integers.
 *
 * Note that this function returns [Encoder] instead of the [CompositeEncoder]
 * because value classes always have the single property.
 * Calling [Encoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 *
 * @see Encoder.encodeInline
 * @see SerialDescriptor.getElementDescriptor
 */
- (id<InkwellSharedKotlinx_serialization_coreEncoder>)encodeInlineElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("encodeInlineElement(descriptor:index:)")));

/**
 * Encodes a 32-bit integer [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.INT] kind.
 */
- (void)encodeIntElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int32_t)value __attribute__((swift_name("encodeIntElement(descriptor:index:value:)")));

/**
 * Encodes a 64-bit integer [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.LONG] kind.
 */
- (void)encodeLongElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int64_t)value __attribute__((swift_name("encodeLongElement(descriptor:index:value:)")));

/**
 * Delegates nullable [value] encoding of the type [T] to the given [serializer].
 * [value] is associated with an element at the given [index] in [serial descriptor][descriptor].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<InkwellSharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableElement(descriptor:index:serializer:value:)")));

/**
 * Delegates [value] encoding of the type [T] to the given [serializer].
 * [value] is associated with an element at the given [index] in [serial descriptor][descriptor].
 */
- (void)encodeSerializableElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<InkwellSharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableElement(descriptor:index:serializer:value:)")));

/**
 * Encodes a 16-bit short [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.SHORT] kind.
 */
- (void)encodeShortElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int16_t)value __attribute__((swift_name("encodeShortElement(descriptor:index:value:)")));

/**
 * Encodes a string [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.STRING] kind.
 */
- (void)encodeStringElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(NSString *)value __attribute__((swift_name("encodeStringElement(descriptor:index:value:)")));

/**
 * Denotes the end of the structure associated with current encoder.
 * For example, composite encoder of JSON format will write
 * a closing bracket in the underlying input and reduce the number of nesting for pretty printing.
 */
- (void)endStructureDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * Whether the format should encode values that are equal to the default values.
 * This method is used by plugin-generated serializers for properties with default values:
 * ```
 * @Serializable
 * class WithDefault(val int: Int = 42)
 * // serialize method
 * if (value.int != 42 || output.shouldEncodeElementDefault(serialDesc, 0)) {
 *    encoder.encodeIntElement(serialDesc, 0, value.int);
 * }
 * ```
 *
 * This method is never invoked for properties annotated with [EncodeDefault].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)shouldEncodeElementDefaultDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("shouldEncodeElementDefault(descriptor:index:)")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) InkwellSharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * [SerializersModule] is a collection of serializers used by [ContextualSerializer] and [PolymorphicSerializer]
 * to override or provide serializers at the runtime, whereas at the compile-time they provided by the serialization plugin.
 * It can be considered as a map where serializers can be found using their statically known KClasses.
 *
 * To enable runtime serializers resolution, one of the special annotations must be used on target types
 * ([Polymorphic] or [Contextual]), and a serial module with serializers should be used during construction of [SerialFormat].
 *
 * Serializers module can be built with `SerializersModule {}` builder function.
 * Empty module can be obtained with `EmptySerializersModule()` factory function.
 *
 * @see Contextual
 * @see Polymorphic
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModule")))
@interface InkwellSharedKotlinx_serialization_coreSerializersModule : InkwellSharedBase

/**
 * Copies contents of this module to the given [collector].
 */
- (void)dumpToCollector:(id<InkwellSharedKotlinx_serialization_coreSerializersModuleCollector>)collector __attribute__((swift_name("dumpTo(collector:)")));

/**
 * Returns a contextual serializer associated with a given [kClass].
 * If given class has generic parameters and module has provider for [kClass],
 * [typeArgumentsSerializers] are used to create serializer.
 * This method is used in context-sensitive operations on a property marked with [Contextual] by a [ContextualSerializer].
 *
 * @see SerializersModuleBuilder.contextual
 */
- (id<InkwellSharedKotlinx_serialization_coreKSerializer> _Nullable)getContextualKClass:(id<InkwellSharedKotlinKClass>)kClass typeArgumentsSerializers:(NSArray<id<InkwellSharedKotlinx_serialization_coreKSerializer>> *)typeArgumentsSerializers __attribute__((swift_name("getContextual(kClass:typeArgumentsSerializers:)")));

/**
 * Returns a polymorphic serializer registered for a class of the given [value] in the scope of [baseClass].
 */
- (id<InkwellSharedKotlinx_serialization_coreSerializationStrategy> _Nullable)getPolymorphicBaseClass:(id<InkwellSharedKotlinKClass>)baseClass value:(id)value __attribute__((swift_name("getPolymorphic(baseClass:value:)")));

/**
 * Returns a polymorphic deserializer registered for a [serializedClassName] in the scope of [baseClass]
 * or default value constructed from [serializedClassName] if a default serializer provider was registered.
 */
- (id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy> _Nullable)getPolymorphicBaseClass:(id<InkwellSharedKotlinKClass>)baseClass serializedClassName:(NSString * _Nullable)serializedClassName __attribute__((swift_name("getPolymorphic(baseClass:serializedClassName:)")));
@end

__attribute__((swift_name("KotlinAnnotation")))
@protocol InkwellSharedKotlinAnnotation
@required
@end


/**
 * Serial kind is an intrinsic property of [SerialDescriptor] that indicates how
 * the corresponding type is structurally represented by its serializer.
 *
 * Kind is used by serialization formats to determine how exactly the given type
 * should be serialized. For example, JSON format detects the kind of the value and,
 * depending on that, may write it as a plain value for primitive kinds, open a
 * curly brace '{' for class-like structures and square bracket '[' for list- and array- like structures.
 *
 * Kinds are used both during serialization, to serialize a value properly and statically, and
 * to introspect the type structure or build serialization schema.
 *
 * Kind should match the structure of the serialized form, not the structure of the corresponding Kotlin class.
 * Meaning that if serializable class `class IntPair(val left: Int, val right: Int)` is represented by the serializer
 * as a single `Long` value, its descriptor should have [PrimitiveKind.LONG] without nested elements even though the class itself
 * represents a structure with two primitive fields.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerialKind")))
@interface InkwellSharedKotlinx_serialization_coreSerialKind : InkwellSharedBase
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * [CompositeDecoder] is a part of decoding process that is bound to a particular structured part of
 * the serialized form, described by the serial descriptor passed to [Decoder.beginStructure].
 *
 * Typically, for unordered data, [CompositeDecoder] is used by a serializer withing a [decodeElementIndex]-based
 * loop that decodes all the required data one-by-one in any order and then terminates by calling [endStructure].
 * Please refer to [decodeElementIndex] for example of such loop.
 *
 * All `decode*` methods have `index` and `serialDescriptor` parameters with a strict semantics and constraints:
 *   * `descriptor` argument is always the same as one used in [Decoder.beginStructure].
 *   * `index` of the element being decoded. For [sequential][decodeSequentially] decoding, it is always a monotonic
 *      sequence from `0` to `descriptor.elementsCount` and for indexing-loop it is always an index that [decodeElementIndex]
 *      has returned from the last call.
 *
 * The symmetric interface for the serialization process is [CompositeEncoder].
 *
 * ### Not stable for inheritance
 *
 * `CompositeDecoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreCompositeDecoder")))
@protocol InkwellSharedKotlinx_serialization_coreCompositeDecoder
@required

/**
 * Decodes a boolean value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.BOOLEAN] kind.
 */
- (BOOL)decodeBooleanElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeBooleanElement(descriptor:index:)")));

/**
 * Decodes a single byte value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.BYTE] kind.
 */
- (int8_t)decodeByteElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeByteElement(descriptor:index:)")));

/**
 * Decodes a 16-bit unicode character value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.CHAR] kind.
 */
- (unichar)decodeCharElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeCharElement(descriptor:index:)")));

/**
 * Method to decode collection size that may be called before the collection decoding.
 * Collection type includes [Collection], [Map] and [Array] (including primitive arrays).
 * Method can return `-1` if the size is not known in advance, though for [sequential decoding][decodeSequentially]
 * knowing precise size is a mandatory requirement.
 */
- (int32_t)decodeCollectionSizeDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeCollectionSize(descriptor:)")));

/**
 * Decodes a 64-bit IEEE 754 floating point value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.DOUBLE] kind.
 */
- (double)decodeDoubleElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeDoubleElement(descriptor:index:)")));

/**
 *  Decodes the index of the next element to be decoded.
 *  Index represents a position of the current element in the serial descriptor element that can be found
 *  with [SerialDescriptor.getElementIndex].
 *
 *  If this method returns non-negative index, the caller should call one of the `decode*Element` methods
 *  with a resulting index.
 *  Apart from positive values, this method can return [DECODE_DONE] to indicate that no more elements
 *  are left or [UNKNOWN_NAME] to indicate that symbol with an unknown name was encountered.
 *
 * Example of usage:
 * ```
 * class MyPair(i: Int, d: Double)
 *
 * object MyPairSerializer : KSerializer<MyPair> {
 *     // ... other methods omitted
 *
 *    fun deserialize(decoder: Decoder): MyPair {
 *        val composite = decoder.beginStructure(descriptor)
 *        var i: Int? = null
 *        var d: Double? = null
 *        while (true) {
 *            when (val index = composite.decodeElementIndex(descriptor)) {
 *                0 -> i = composite.decodeIntElement(descriptor, 0)
 *                1 -> d = composite.decodeDoubleElement(descriptor, 1)
 *                DECODE_DONE -> break // Input is over
 *                else -> error("Unexpected index: $index)
 *            }
 *        }
 *        composite.endStructure(descriptor)
 *        require(i != null && d != null)
 *        return MyPair(i, d)
 *    }
 * }
 * ```
 * This example is a rough equivalent of what serialization plugin generates for serializable pair class.
 *
 * The need in such a loop comes from unstructured nature of most serialization formats.
 * For example, JSON for the following input `{"d": 2.0, "i": 1}`, will first read `d` key with index `1`
 * and only after `i` with the index `0`.
 *
 * A potential implementation of this method for JSON format can be the following:
 * ```
 * fun decodeElementIndex(descriptor: SerialDescriptor): Int {
 *     // Ignore arrays
 *     val nextKey: String? = myStringJsonParser.nextKey()
 *     if (nextKey == null) return DECODE_DONE
 *     return descriptor.getElementIndex(nextKey) // getElementIndex can return UNKNOWN_NAME
 * }
 * ```
 *
 * If [decodeSequentially] returns `true`, the caller might skip calling this method.
 */
- (int32_t)decodeElementIndexDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeElementIndex(descriptor:)")));

/**
 * Decodes a 32-bit IEEE 754 floating point value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.FLOAT] kind.
 */
- (float)decodeFloatElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeFloatElement(descriptor:index:)")));

/**
 * Returns [Decoder] for decoding an underlying type of a value class in an inline manner.
 * Serializable value class is described by the [child descriptor][SerialDescriptor.getElementDescriptor]
 * of given [descriptor] at [index].
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * and `@Serializable class MyData(val myInt: MyInt)` the following sequence is used:
 * ```
 * thisDecoder.decodeInlineElement(MyData.serializer().descriptor, 0).decodeInt()
 * ```
 *
 * This method provides an opportunity for the optimization to avoid boxing of a carried value
 * and its invocation should be equivalent to the following:
 * ```
 * thisDecoder.decodeSerializableElement(MyData.serializer.descriptor, 0, MyInt.serializer())
 * ```
 *
 * Current decoder may return any other instance of [Decoder] class, depending on the provided descriptor.
 * For example, when this function is called on `Json` decoder with descriptor that has
 * `UInt.serializer().descriptor` at the given [index], the returned decoder is able
 * to decode unsigned integers.
 *
 * Note that this function returns [Decoder] instead of the [CompositeDecoder]
 * because value classes always have the single property.
 * Calling [Decoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 *
 * @see Decoder.decodeInline
 * @see SerialDescriptor.getElementDescriptor
 */
- (id<InkwellSharedKotlinx_serialization_coreDecoder>)decodeInlineElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeInlineElement(descriptor:index:)")));

/**
 * Decodes a 32-bit integer value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.INT] kind.
 */
- (int32_t)decodeIntElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeIntElement(descriptor:index:)")));

/**
 * Decodes a 64-bit integer value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.LONG] kind.
 */
- (int64_t)decodeLongElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeLongElement(descriptor:index:)")));

/**
 * Decodes nullable value of the type [T] with the given [deserializer].
 *
 * If value at given [index] was already decoded with previous [decodeSerializableElement] call with the same index,
 * [previousValue] would contain a previously decoded value.
 * This parameter can be used to aggregate multiple values of the given property to the only one.
 * Implementation can safely ignore it and return a new value, efficiently using 'the last one wins' strategy,
 * or apply format-specific aggregating strategies, e.g. appending scattered Protobuf lists to a single one.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeNullableSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * Checks whether the current decoder supports strictly ordered decoding of the data
 * without calling to [decodeElementIndex].
 * If the method returns `true`, the caller might skip [decodeElementIndex] calls
 * and start invoking `decode*Element` directly, incrementing the index of the element one by one.
 * This method can be called by serializers (either generated or user-defined) as a performance optimization,
 * but there is no guarantee that the method will be ever called. Practically, it means that implementations
 * that may benefit from sequential decoding should also support a regular [decodeElementIndex]-based decoding as well.
 *
 * Example of usage:
 * ```
 * class MyPair(i: Int, d: Double)
 *
 * object MyPairSerializer : KSerializer<MyPair> {
 *     // ... other methods omitted
 *
 *    fun deserialize(decoder: Decoder): MyPair {
 *        val composite = decoder.beginStructure(descriptor)
 *        if (composite.decodeSequentially()) {
 *            val i = composite.decodeIntElement(descriptor, index = 0) // Mind the sequential indexing
 *            val d = composite.decodeIntElement(descriptor, index = 1)
 *            composite.endStructure(descriptor)
 *            return MyPair(i, d)
 *        } else {
 *            // Fallback to `decodeElementIndex` loop, refer to its documentation for details
 *        }
 *    }
 * }
 * ```
 * This example is a rough equivalent of what serialization plugin generates for serializable pair class.
 *
 * Sequential decoding is a performance optimization for formats with strictly ordered schema,
 * usually binary ones. Regular formats such as JSON or ProtoBuf cannot use this optimization,
 * because e.g. in the latter example, the same data can be represented both as
 * `{"i": 1, "d": 1.0}` and `{"d": 1.0, "i": 1}` (thus, unordered).
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeSequentially __attribute__((swift_name("decodeSequentially()")));

/**
 * Decodes value of the type [T] with the given [deserializer].
 *
 * Implementations of [CompositeDecoder] may use their format-specific deserializers
 * for particular data types, e.g. handle [ByteArray] specifically if format is binary.
 *
 * If value at given [index] was already decoded with previous [decodeSerializableElement] call with the same index,
 * [previousValue] would contain a previously decoded value.
 * This parameter can be used to aggregate multiple values of the given property to the only one.
 * Implementation can safely ignore it and return a new value, effectively using 'the last one wins' strategy,
 * or apply format-specific aggregating strategies, e.g. appending scattered Protobuf lists to a single one.
 */
- (id _Nullable)decodeSerializableElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * Decodes a 16-bit short value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.SHORT] kind.
 */
- (int16_t)decodeShortElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeShortElement(descriptor:index:)")));

/**
 * Decodes a string value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.STRING] kind.
 */
- (NSString *)decodeStringElementDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeStringElement(descriptor:index:)")));

/**
 * Denotes the end of the structure associated with current decoder.
 * For example, composite decoder of JSON format will expect (and parse)
 * a closing bracket in the underlying input.
 */
- (void)endStructureDescriptor:(id<InkwellSharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * Context of the current decoding process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) InkwellSharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * [SerializersModuleCollector] can introspect and accumulate content of any [SerializersModule] via [SerializersModule.dumpTo],
 * using a visitor-like pattern: [contextual] and [polymorphic] functions are invoked for each registered serializer.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModuleCollector")))
@protocol InkwellSharedKotlinx_serialization_coreSerializersModuleCollector
@required

/**
 * Accept a provider, associated with generic [kClass] for contextual serialization.
 */
- (void)contextualKClass:(id<InkwellSharedKotlinKClass>)kClass provider:(id<InkwellSharedKotlinx_serialization_coreKSerializer> (^)(NSArray<id<InkwellSharedKotlinx_serialization_coreKSerializer>> *))provider __attribute__((swift_name("contextual(kClass:provider:)")));

/**
 * Accept a serializer, associated with [kClass] for contextual serialization.
 */
- (void)contextualKClass:(id<InkwellSharedKotlinKClass>)kClass serializer:(id<InkwellSharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("contextual(kClass:serializer:)")));

/**
 * Accept a serializer, associated with [actualClass] for polymorphic serialization.
 */
- (void)polymorphicBaseClass:(id<InkwellSharedKotlinKClass>)baseClass actualClass:(id<InkwellSharedKotlinKClass>)actualClass actualSerializer:(id<InkwellSharedKotlinx_serialization_coreKSerializer>)actualSerializer __attribute__((swift_name("polymorphic(baseClass:actualClass:actualSerializer:)")));

/**
 * Accept a default deserializer provider, associated with the [baseClass] for polymorphic deserialization.
 *
 * This function affect only deserialization process. To avoid confusion, it was deprecated and replaced with [polymorphicDefaultDeserializer].
 * To affect serialization process, use [SerializersModuleCollector.polymorphicDefaultSerializer].
 *
 * [defaultDeserializerProvider] is invoked when no polymorphic serializers associated with the `className`
 * in the scope of [baseClass] were found. `className` could be `null` for formats that support nullable class discriminators
 * (currently only `Json` with `useArrayPolymorphism` set to `false`).
 *
 * [defaultDeserializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 *
 * @see SerializersModuleCollector.polymorphicDefaultDeserializer
 * @see SerializersModuleCollector.polymorphicDefaultSerializer
 */
- (void)polymorphicDefaultBaseClass:(id<InkwellSharedKotlinKClass>)baseClass defaultDeserializerProvider:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefault(baseClass:defaultDeserializerProvider:)"))) __attribute__((deprecated("Deprecated in favor of function with more precise name: polymorphicDefaultDeserializer")));

/**
 * Accept a default deserializer provider, associated with the [baseClass] for polymorphic deserialization.
 * [defaultDeserializerProvider] is invoked when no polymorphic serializers associated with the `className`
 * in the scope of [baseClass] were found. `className` could be `null` for formats that support nullable class discriminators
 * (currently only `Json` with `useArrayPolymorphism` set to `false`).
 *
 * Default deserializers provider affects only deserialization process. Serializers are accepted in the
 * [SerializersModuleCollector.polymorphicDefaultSerializer] method.
 *
 * [defaultDeserializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 */
- (void)polymorphicDefaultDeserializerBaseClass:(id<InkwellSharedKotlinKClass>)baseClass defaultDeserializerProvider:(id<InkwellSharedKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefaultDeserializer(baseClass:defaultDeserializerProvider:)")));

/**
 * Accept a default serializer provider, associated with the [baseClass] for polymorphic serialization.
 * [defaultSerializerProvider] is invoked when no polymorphic serializers for `value` in the scope of [baseClass] were found.
 *
 * Default serializers provider affects only serialization process. Deserializers are accepted in the
 * [SerializersModuleCollector.polymorphicDefaultDeserializer] method.
 *
 * [defaultSerializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 */
- (void)polymorphicDefaultSerializerBaseClass:(id<InkwellSharedKotlinKClass>)baseClass defaultSerializerProvider:(id<InkwellSharedKotlinx_serialization_coreSerializationStrategy> _Nullable (^)(id))defaultSerializerProvider __attribute__((swift_name("polymorphicDefaultSerializer(baseClass:defaultSerializerProvider:)")));
@end

__attribute__((swift_name("KotlinKDeclarationContainer")))
@protocol InkwellSharedKotlinKDeclarationContainer
@required
@end

__attribute__((swift_name("KotlinKAnnotatedElement")))
@protocol InkwellSharedKotlinKAnnotatedElement
@required
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
__attribute__((swift_name("KotlinKClassifier")))
@protocol InkwellSharedKotlinKClassifier
@required
@end

__attribute__((swift_name("KotlinKClass")))
@protocol InkwellSharedKotlinKClass <InkwellSharedKotlinKDeclarationContainer, InkwellSharedKotlinKAnnotatedElement, InkwellSharedKotlinKClassifier>
@required

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
- (BOOL)isInstanceValue:(id _Nullable)value __attribute__((swift_name("isInstance(value:)")));
@property (readonly) NSString * _Nullable qualifiedName __attribute__((swift_name("qualifiedName")));
@property (readonly) NSString * _Nullable simpleName __attribute__((swift_name("simpleName")));
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
