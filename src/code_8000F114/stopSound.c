#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 handle; s32 unk4; s32 voice; u8 playing; u8 paused; u8 pad[2]; } Sound12F1C;
extern Sound12F1C sSoundSlots[];
extern s32 sSlotLocked;
void stopOwnerVoices(s32, s32);

/* Stops a sound effect's voice when it is playing; during restricted mode only a fixed set of sound ids may be stopped. */ void stopSound(s16 soundId) {
    if (soundId < 0xA3) {
        if (sSlotLocked != 0) {
            switch (soundId) {
            case 1:
            case 6:
            case 10:
            case 12:
            case 13:
            case 24:
            case 29:
            case 36:
            case 37:
            case 39:
            case 53:
                break;
            default:
                return;
            }
        }
        if (sSoundSlots[soundId].handle != 0) {
            if (sSoundSlots[soundId].playing != 0 && sSoundSlots[soundId].paused != 0) {
                sSoundSlots[soundId].paused = 0;
            }
            stopOwnerVoices(sSoundSlots[soundId].voice, 0);
        }
    }
}

