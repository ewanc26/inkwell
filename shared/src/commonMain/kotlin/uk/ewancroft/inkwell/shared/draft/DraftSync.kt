package uk.ewancroft.inkwell.shared.draft

/** Whether a PDS serves Spaces, judged from an unauthenticated `listSpaces`. */
enum class SpacesSupport {
    SUPPORTED,
    UNSUPPORTED,

    /** The answer says neither, such as an outage. Ask again later. */
    UNKNOWN,
}

/** What to do with one draft so the device and the space agree. */
enum class DraftSyncAction {
    NONE,
    UPLOAD,
    DOWNLOAD,
    DELETE_LOCAL,
    DELETE_REMOTE,

    /** Both sides changed. The writer has to choose; neither is overwritten. */
    CONFLICT,
}

/** The rules of draft sync. Pure: the platforms make the requests. */
object DraftSync {
    /** Asked without credentials to find out whether a PDS has Spaces. */
    const val PROBE_METHOD = "com.atproto.space.listSpaces"

    /**
     * A PDS with Spaces asks for authentication. One without it does not know
     * the method.
     */
    fun support(probeStatus: Int): SpacesSupport = when (probeStatus) {
        200, 401 -> SpacesSupport.SUPPORTED
        404, 501 -> SpacesSupport.UNSUPPORTED
        else -> SpacesSupport.UNKNOWN
    }

    /**
     * @param local this device's draft, if it has one
     * @param remote the draft in the space, if there is one
     * @param lastSynced the `savedAt` both sides had when they last agreed, or
     *   null if this draft has never been synced from this device
     *
     * A deletion only wins over a side that has not changed since; otherwise
     * the changed draft is kept.
     */
    fun plan(local: WriterDraftSchema?, remote: DraftRecord?, lastSynced: String?): DraftSyncAction {
        if (local == null) {
            return when {
                remote == null -> DraftSyncAction.NONE
                remote.savedAt == lastSynced -> DraftSyncAction.DELETE_REMOTE
                else -> DraftSyncAction.DOWNLOAD
            }
        }
        if (remote == null) {
            return if (local.savedAt == lastSynced) DraftSyncAction.DELETE_LOCAL else DraftSyncAction.UPLOAD
        }
        val mine = DraftRecordCodec.fromDraft(local)
        if (mine.copy(savedAt = remote.savedAt) == remote) return DraftSyncAction.NONE
        val localChanged = local.savedAt != lastSynced
        val remoteChanged = remote.savedAt != lastSynced
        return when {
            localChanged && !remoteChanged -> DraftSyncAction.UPLOAD
            remoteChanged && !localChanged -> DraftSyncAction.DOWNLOAD
            // Different text under one timestamp is a conflict too.
            else -> DraftSyncAction.CONFLICT
        }
    }

    /** A synced draft that has not been typed into for this long is uploaded. */
    const val UPLOAD_DELAY_MS: Long = 60_000L

    private val blobCid = Regex("baf[a-z2-7]{50,}")

    /**
     * Image CIDs [markdown] refers to that this device did not upload. Images are
     * not synced, so a draft from another device may point at ones that do not
     * exist here; publishing it would leave them broken.
     */
    fun missingImages(markdown: String, knownBlobKeys: Collection<String>): Set<String> =
        blobCid.findAll(markdown).map { it.value }.filterNot { it in knownBlobKeys }.toSet()
}
