package uk.ewancroft.inkwell.data.draft

import android.content.Context
import androidx.datastore.core.DataStore
import androidx.datastore.preferences.core.Preferences
import androidx.datastore.preferences.core.booleanPreferencesKey
import androidx.datastore.preferences.core.edit
import androidx.datastore.preferences.core.stringPreferencesKey
import androidx.datastore.preferences.preferencesDataStore
import dagger.hilt.android.qualifiers.ApplicationContext
import kotlinx.coroutines.flow.first
import uk.ewancroft.inkwell.shared.draft.DraftSyncPreferences
import javax.inject.Inject
import javax.inject.Singleton

private val Context.draftSyncDataStore: DataStore<Preferences> by preferencesDataStore(name = "inkwell_draft_sync")

/**
 * Per-account draft sync choices: whether it is on, and the `savedAt` of the
 * draft both sides last agreed on. Neither is secret.
 */
@Singleton
class DraftSyncSettings(private val dataStore: DataStore<Preferences>) : DraftSyncPreferences {
    @Inject
    constructor(@ApplicationContext context: Context) : this(context.draftSyncDataStore)

    override suspend fun isEnabled(accountDid: String): Boolean = dataStore.data.first()[enabledKey(accountDid)] == true

    override suspend fun setEnabled(accountDid: String, enabled: Boolean) {
        dataStore.edit {
            if (enabled) it[enabledKey(accountDid)] = true else it.remove(enabledKey(accountDid))
        }
    }

    override suspend fun lastSynced(accountDid: String): String? = dataStore.data.first()[syncedKey(accountDid)]

    override suspend fun setLastSynced(accountDid: String, savedAt: String?) {
        dataStore.edit {
            if (savedAt == null) it.remove(syncedKey(accountDid)) else it[syncedKey(accountDid)] = savedAt
        }
    }

    private fun enabledKey(accountDid: String) = booleanPreferencesKey("enabled:$accountDid")
    private fun syncedKey(accountDid: String) = stringPreferencesKey("synced:$accountDid")
}
