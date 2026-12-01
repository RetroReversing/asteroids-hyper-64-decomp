#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 ids[61]; } SoundIds45D10;
typedef struct { u8 counts[51]; } SoundCounts45D10;
extern SoundIds45D10 D_800063DC;
extern SoundCounts45D10 D_800064D0;
extern char *D_80078B34[];
void loadPsdSet(char *setName, u8 fileCount);

/* Loads the PSD set for a sound ID from the sound table, using the file count that goes with that sound; ID 10000 is the end marker and is ignored. */
void queueSound(s32 soundId) {
    SoundIds45D10 soundIds = D_800063DC;
    SoundCounts45D10 fileCounts = D_800064D0;
    u16 index = 0;

    if (soundId != 10000) {
        while (soundIds.ids[index] != soundId) {
            if (soundIds.ids[index] == 10000) {
                return;
            }
            index++;
        }
        if (soundIds.ids[index] >= 0x13A && soundIds.ids[index] <= 0x13C) {
            loadPsdSet(D_80078B34[index], 3);
        } else if (soundIds.ids[index] == 0x13D || soundIds.ids[index] == 0x13F || soundIds.ids[index] == 0x140) {
            loadPsdSet(D_80078B34[index], 3);
        } else if (soundIds.ids[index] == 0x13E) {
            loadPsdSet(D_80078B34[index], 5);
        } else if (soundIds.ids[index] == 0x412) {
            loadPsdSet(D_80078B34[index], 21);
        } else if (soundIds.ids[index] == 0x414) {
            loadPsdSet(D_80078B34[index], 26);
        } else if (soundIds.ids[index] == 0x19E) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x19F) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x1A0) {
            loadPsdSet(D_80078B34[index], 4);
        } else if (soundIds.ids[index] == 0x1A1) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x416) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x417) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x418) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x1A2) {
            loadPsdSet(D_80078B34[index], 9);
        } else if (soundIds.ids[index] == 0x1A3) {
            loadPsdSet(D_80078B34[index], 1);
        } else if (soundIds.ids[index] == 0x1C2) {
            loadPsdSet(D_80078B34[index], 60);
        } else {
            loadPsdSet(D_80078B34[index], fileCounts.counts[index]);
        }
    }
}

