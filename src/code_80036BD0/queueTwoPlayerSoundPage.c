#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry46458;
typedef struct { s32 ids[30]; } Sounds46458;
typedef struct { u16 a; u16 b; } Vol46458;
extern Entry46458 sSoundTable[];
extern Sounds46458 D_800066B4;
extern s32 sSoundPage;
extern Vol46458 sSoundVolumes;
void queueSound(s32);

/* Copies the current six-sound page with its volume into the sound table, then queues each sound (two-player path). */ void queueTwoPlayerSoundPage(void) {
    Sounds46458 pageIds = D_800066B4;
    u16 i;

    for (i = (sSoundPage - 1) * 6; i < (sSoundPage - 1) * 6 + 6; i++) {
        { Entry46458 *entries = sSoundTable; Entry46458 *entryPtr = &entries[i - (sSoundPage - 1) * 6]; s32 soundId = pageIds.ids[i]; u16 vol = sSoundVolumes.b; entryPtr->key = soundId; entryPtr->value = vol; }
        queueSound(pageIds.ids[i]);
    }
}

