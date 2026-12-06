#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 handle; s32 unk4; s32 voice; u8 playing; u8 paused; u8 pad[2]; } Sound12FD8;
extern Sound12FD8 sSoundSlots[];
extern s32 sSlotLocked;
void setNextSoundBank(s32);
s32 allocSoundBankVoice(s32);

/* Restarts a sound effect slot: stops its current voice, pauses it if playing, and allocates a fresh voice. Some ids still play while the global mute flag (sSlotLocked) is set. */ void retriggerSoundEffect(s16 soundId) {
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
        if (sSoundSlots[soundId].handle != 0 && (sSoundSlots[soundId].playing == 0 || sSoundSlots[soundId].paused == 0)) {
            if (sSoundSlots[soundId].playing != 0) {
                sSoundSlots[soundId].paused = 1;
            }
            setNextSoundBank(sSoundSlots[soundId].unk4);
            sSoundSlots[soundId].voice = allocSoundBankVoice(0);
        }
    }
}

