#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSoundEffect();
s32 stopSoundEffect();
void *allocEntity();
s32 releaseEntity();
s32 doNothingCallbackAZ();
extern u32 sBombTimer;
extern s32 D_80075F60;
extern s32 playerScores;

/* Advances a timed bomb's fuse and drift. When the fuse reaches 300 frames it spawns three explosion bursts, releases itself and awards 2000 points. */
void updateTimedBomb(void *bomb) {
    union { u32 * pointer; u32 value; } __repair_phase_storage;
    unsigned int timer;

    void *burstNorthWest;
    void *burstNorth;
    void *burstNorthEast;

    __repair_phase_storage.pointer = &sBombTimer;
    timer = (*__repair_phase_storage.pointer) + 1;
    (*__repair_phase_storage.pointer) = timer;
    if (0x12CU <= timer) {
        playSoundEffect(0xC);
        playSoundEffect(0x13);
        burstNorthWest = allocEntity();
        if (burstNorthWest != NULL) {
            (*(s32 *)((char *)(burstNorthWest) + 0x80)) = 0x418;
            (*(s16 *)((char *)(burstNorthWest) + 0)) = (s16) ((*(u16 *)((char *)(bomb) + 0)) - 0xBB8);
            { u16 temp_y = (*(u16 *)((char *)(bomb) + 2));
            (*(s8 *)((char *)(burstNorthWest) + 0x86)) = 1;
            (*(s16 *)((char *)(burstNorthWest) + 2)) = (s16) (temp_y - 0xBB8); }
        }
        burstNorth = allocEntity(burstNorthWest);
        if (burstNorth != NULL) {
            (*(s32 *)((char *)(burstNorth) + 0x80)) = 0x418;
            (*(u16 *)((char *)(burstNorth) + 0)) = (u16) (*(u16 *)((char *)(bomb) + 0));
            { u16 temp_y = (*(u16 *)((char *)(bomb) + 2));
            (*(s8 *)((char *)(burstNorth) + 0x86)) = 1;
            (*(u16 *)((char *)(burstNorth) + 2)) = temp_y; }
        }
        burstNorthEast = allocEntity(burstNorth);
        if (burstNorthEast != NULL) {
            (*(s32 *)((char *)(burstNorthEast) + 0x80)) = 0x418;
            (*(s16 *)((char *)(burstNorthEast) + 0)) = (s16) ((*(u16 *)((char *)(bomb) + 0)) + 0xBB8);
            { u16 temp_y = (*(u16 *)((char *)(bomb) + 2));
            (*(s8 *)((char *)(burstNorthEast) + 0x86)) = 1;
            (*(s16 *)((char *)(burstNorthEast) + 2)) = (s16) (temp_y + 0xBB8); }
        }
        (*__repair_phase_storage.pointer) = 0;
        stopSoundEffect(0x48);
        D_80075F60 = 0;
        doNothingCallbackAZ(3);
        releaseEntity(bomb);
        playerScores += 0x7D0;
        return;
    }
    __repair_phase_storage.value = timer >> 4;
    (*(s32 *)((char *)(bomb) + 0x14)) += (__repair_phase_storage.value * 8);
    (*(s32 *)((char *)(bomb) + 0x18)) += (__repair_phase_storage.value * 4);
}
