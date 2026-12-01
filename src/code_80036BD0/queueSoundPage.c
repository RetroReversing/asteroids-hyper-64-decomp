#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } SoundPageEntry;
typedef struct { s32 ids[36]; } SoundIdTable;
typedef struct { u16 a; u16 b; } SoundVolumePair;
extern SoundPageEntry sSoundPageEntries[];
extern SoundIdTable sSoundIdTable;
extern s32 sSoundPage;
extern SoundVolumePair sSoundVolumes;
void queueSound(s32);

/* Copies the current page (six ids, 1-based sSoundPage) into sSoundPageEntries with the volume, then queues each id. */
void queueSoundPage(void) {
    SoundIdTable ids = sSoundIdTable;
    u16 i;

    for (i = (sSoundPage - 1) * 6; i < (sSoundPage - 1) * 6 + 6; i++) {
        { SoundPageEntry *table = sSoundPageEntries; SoundPageEntry *entry = &table[i - (sSoundPage - 1) * 6]; s32 id = ids.ids[i]; u16 volume = sSoundVolumes.b; entry->key = id; entry->value = volume; }
        queueSound(ids.ids[i]);
    }
}
