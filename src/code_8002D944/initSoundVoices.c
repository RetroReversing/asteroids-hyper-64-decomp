#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Voice {
    u8 pad0[0x3C];
    s32 f3C;
    s32 f40;
    s32 f44;
    u8 pad48[0x14];
    s32 f5C;
    u8 pad60[6];
    s16 f66;
    u8 pad68[4];
    u8 f6C;
    u8 pad6D[2];
    u8 f6F;
    u8 pad70[0xC];
    u8 f7C;
    u8 f7D;
    u8 f7E;
    u8 pad7F;
    s32 f80;
} Voice;

void initEdgeParticlePosition(Voice *);
void spawnLevelObjects(void);
Voice *allocEntity(void);
void func_80058E20(s32);
extern s32 D_8006DF60;
extern u32 D_8006DF64;
extern s32 D_800728A4;
extern u32 D_80075E10;
extern s8 D_80075E24;
extern struct { u8 value; } sEnemyCounts;
extern s32 sLevelIndex;

/* Allocates the sound voices for the current sound mode and initialises their envelopes and volumes. */ void initSoundVoices(void) {
    Voice *voice;
    u16 voiceIndex;

    func_80058E20(sLevelIndex + 1);
    D_80075E24 = 0;
    if (D_8006DF60 != 0) {
        D_8006DF64 = 4;
        for (voiceIndex = 0; voiceIndex < D_8006DF64; voiceIndex++) {
            voice = allocEntity();
            if (voice != NULL) {
                voice->f80 = 0x12C;
                initEdgeParticlePosition(voice);
                voice->f6F = voiceIndex;
                sEnemyCounts.value++;
            }
        }
        voice = allocEntity();
        if (voice != NULL) {
            voice->f80 = 0x190;
            voice->f66 = 0x4B0;
            voice->f3C = 0;
            voice->f7C = 0;
            voice->f7D = 0;
            voice->f7E = 0;
            voice->f40 = 0;
            voice->f44 = 1;
            voice->f6C = 0;
            voice->f5C = 0;
        }
    } else if (D_800728A4 != 0) {
        D_80075E10 = 1;
        for (voiceIndex = 0; voiceIndex < D_80075E10; voiceIndex++) {
            voice = allocEntity();
            if (voice != NULL) {
                voice->f80 = 0x12C;
                initEdgeParticlePosition(voice);
                sEnemyCounts.value++;
            }
        }
    } else {
        spawnLevelObjects();
    }
}

