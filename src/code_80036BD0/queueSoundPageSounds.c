#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry46590;
typedef struct { s32 ids[36]; } SoundsA46590;
typedef struct { s32 ids[30]; } SoundsB46590;
typedef struct { u16 a; u16 b; } Vol46590;
extern Entry46590 sSoundQueue[];
extern SoundsA46590 sPageSoundsOnePlayer;
extern SoundsB46590 sPageSoundsTwoPlayer;
extern s32 sSoundPage;
extern s32 sSoundOverrideMode;
extern u8 sTwoPlayerMode;
extern Vol46590 sSoundVolumes;
void queueSound(s32);
void queueSoundPage(void);
void queueSoundPageOverride(void);
void queueSoundPageEntries(void);
void queueTwoPlayerSoundPage(void);

/* Queues the sounds for the current sound page: the two-player table when sTwoPlayerMode is set, otherwise the one-player table, followed by the page sounds and overrides. */ void queueSoundPageSounds(void) {
    SoundsA46590 sounds = sPageSoundsOnePlayer;
    SoundsB46590 sounds2 = sPageSoundsTwoPlayer;
    u16 i;

    if (sSoundOverrideMode == 1) {
        sounds2.ids[0] = 0x12C;
        sounds2.ids[1] = 0x13A;
        sounds2.ids[2] = 0x13B;
        sounds2.ids[3] = 0x13C;
        sounds2.ids[4] = 0x13D;
        sounds2.ids[5] = 0x2710;
        sounds2.ids[6] = 0x12C;
        sounds2.ids[7] = 0x13A;
        sounds2.ids[8] = 0x13B;
        sounds2.ids[9] = 0x13C;
        sounds2.ids[10] = 0x13D;
        sounds2.ids[11] = 0x2710;
        sounds2.ids[12] = 0x12C;
        sounds2.ids[13] = 0x13A;
        sounds2.ids[14] = 0x13B;
        sounds2.ids[15] = 0x13C;
        sounds2.ids[16] = 0x13D;
        sounds2.ids[17] = 0x2710;
        sounds2.ids[18] = 0x12C;
        sounds2.ids[19] = 0x13A;
        sounds2.ids[20] = 0x13B;
        sounds2.ids[21] = 0x13C;
        sounds2.ids[22] = 0x13D;
        sounds2.ids[23] = 0x2710;
    }

    for (i = (sSoundPage - 1) * 6; i < (sSoundPage - 1) * 6 + 6; i++) {
        if (sTwoPlayerMode == 0) {
            { Entry46590 *table = sSoundQueue; Entry46590 *entry = &table[i - (sSoundPage - 1) * 6]; s32 id = sounds.ids[i]; u16 volume = sSoundVolumes.b; entry->key = id; entry->value = volume; }
            queueSound(sounds.ids[i]);
        } else {
            { Entry46590 *table = sSoundQueue; Entry46590 *entry = &table[i - (sSoundPage - 1) * 6]; s32 id = sounds2.ids[i]; u16 volume = sSoundVolumes.b; entry->key = id; entry->value = volume; }
            queueSound(sounds2.ids[i]);
        }
    }

    if (sTwoPlayerMode == 0) {
        queueSoundPage();
    }
    queueSoundPageOverride();
    if (sTwoPlayerMode == 0) {
        queueSoundPageEntries();
    } else {
        queueTwoPlayerSoundPage();
    }
}

