#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry46330;
typedef struct { s32 ids[36]; } Sounds46330;
typedef struct { u16 a; u16 b; } Vol46330;
extern Entry46330 sSoundTable[];
extern Sounds46330 D_80006624;
extern s32 sSoundPage;
extern Vol46330 sSoundVolumes;
void queueSound(s32);

/* Copies the six sound ids of the current page into the sound table and queues each one. */ /* Copies the six sound ids of the current page into the sound table and queues each one. */ void queueSoundPageEntries(void) {
    Sounds46330 sounds = D_80006624;
    u16 soundIndex;

    for (soundIndex = (sSoundPage - 1) * 6; soundIndex < (sSoundPage - 1) * 6 + 6; soundIndex++) {
        { Entry46330 *table = sSoundTable; Entry46330 *entry = &table[soundIndex - (sSoundPage - 1) * 6]; s32 id = sounds.ids[soundIndex]; u16 volume = sSoundVolumes.b; entry->key = id; entry->value = volume; }
        queueSound(sounds.ids[soundIndex]);
    }
}

