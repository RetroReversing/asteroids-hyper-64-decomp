#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 handle; s32 unk4; s32 voice; u8 playing; u8 paused; u8 pad[2]; } Sound12FD8;
extern Sound12FD8 sSoundSlots[];
extern s32 sSlotLocked;
void setAudioVoicesVolumeByOwner(s32, s32);

/* Sets the voice volume of a paused sound effect to 0 when muted or 0x80 otherwise. Some ids are exempt while the global flag (sSlotLocked) is set. */ void setSoundEffectMuted(s16 soundId, s32 muted) {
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
        if (sSoundSlots[soundId].handle != 0 && sSoundSlots[soundId].playing != 0 && sSoundSlots[soundId].paused != 0) {
            if (muted != 0) {
                setAudioVoicesVolumeByOwner(sSoundSlots[soundId].voice, 0);
            } else {
                setAudioVoicesVolumeByOwner(sSoundSlots[soundId].voice, 0x80);
            }
        }
    }
}

