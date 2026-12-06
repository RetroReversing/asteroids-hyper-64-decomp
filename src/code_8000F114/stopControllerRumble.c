#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 unk0[0x68]; } PakRec;
s32 __osMotorAccess(void *, s32);
extern u8 D_800F0F0C[];
extern PakRec sPfsPaks[];
extern s32 sRumbleCmdState[];

/* Stops rumble on a controller slot's Pak: remaps the slot if another slot shares its controller, then sends motor-off to its Pak. */ void stopControllerRumble(s32 slot) {
    if (slot == 1) {
        if (D_800F0F0C[1] == 0) {
            if (D_800F0F0C[2] == slot) {
                slot = 2;
            } else if (D_800F0F0C[3] == slot) {
                slot = 3;
            }
        }
    } else if (slot == 2) {
        if (D_800F0F0C[2] == 0) {
            if (D_800F0F0C[3] == 1) {
                slot = 3;
            }
        }
    }
    __osMotorAccess(&sPfsPaks[slot], 0);
    __osMotorAccess(&sPfsPaks[slot], 0);
    __osMotorAccess(&sPfsPaks[slot], 0);
    sRumbleCmdState[slot] = 2;
}

