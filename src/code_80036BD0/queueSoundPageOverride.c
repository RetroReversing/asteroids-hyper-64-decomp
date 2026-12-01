#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry461D0;
typedef struct { s32 ids[36]; } Sounds461D0;
typedef struct { u16 a; u16 b; } Vol461D0;
extern Entry461D0 sSoundPageOverrideEntries[];
extern Sounds461D0 sSoundIdTableOverride;
extern s32 sSoundPage;
extern Vol461D0 sSoundVolumes;
extern s32 sSoundOverrideMode;
void queueSound(s32);

/* Queues the current sound page from the override id table, swapping in the override ids when sSoundOverrideMode is 1. */ void queueSoundPageOverride(void) {
    Sounds461D0 sounds = sSoundIdTableOverride;
    u16 index;
    if (sSoundOverrideMode == 1) {
        sounds.ids[4] = 0x416;
        sounds.ids[5] = 0x417;
        sounds.ids[9] = 0x416;
        sounds.ids[11] = 0x417;
        sounds.ids[15] = 0x416;
        sounds.ids[17] = 0x417;
        sounds.ids[22] = 0x416;
        sounds.ids[23] = 0x417;
    }

    for (index = (sSoundPage - 1) * 6; index < (sSoundPage - 1) * 6 + 6; index++) {
        { Entry461D0 *pageEntries = sSoundPageOverrideEntries; Entry461D0 *pageEntry = &pageEntries[index - (sSoundPage - 1) * 6]; s32 soundId = sounds.ids[index]; u16 soundVolume = sSoundVolumes.b; pageEntry->key = soundId; pageEntry->value = soundVolume; }
        queueSound(sounds.ids[index]);
    }
}

