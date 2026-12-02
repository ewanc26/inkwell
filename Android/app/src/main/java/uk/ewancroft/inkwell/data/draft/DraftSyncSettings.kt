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
import javax.inject.Inject
import javax.inject.Singleton

private val Context.draftSyncDataStore: DataStore<Preferences> by preferencesDataStore(name = "inkwell_draft_sync")

/**
 * Per-account draft sync choices: whether it is on, and the `savedAt` of the
 * draft both sides last agreed on. Neither is secret.
 */
@Singleton
class DraftSyncSettings(private val dataStore: DataStore<Preferences>) {
    @Inject
    constructor(@ApplicationContext context: Context) : this(context.draftSyncDataStore)

    suspend fun isEnabled(did: String): Boolean = dataStore.data.first()[enabledKey(did)] == true

    suspend fun setEnabled(did: String, enabled: Boolean) {
        dataStore.edit {
            if (enabled) it[enabledKey(did)] = true else it.remove(enabledKey(did))
        }
    }

    suspend fun lastSynced(did: String): String? = dataStore.data.first()[syncedKey(did)]

    suspend fun setLastSynced(did: String, savedAt: String?) {
        dataStore.edit {
            if (savedAt == null) it.remove(syncedKey(did)) else it[syncedKey(did)] = savedAt
        }
    }

    private fun enabledKey(did: String) = booleanPreferencesKey("enabled:$did")
    private fun syncedKey(did: String) = stringPreferencesKey("synced:$did")
}
