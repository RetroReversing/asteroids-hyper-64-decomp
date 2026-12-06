#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800877F0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D550 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095FB0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceParamByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct AudioVoice {
    u8 pad0[0x44];
    s32 owner;
    u8 pad48[0x56];
    s16 volume;
    u8 padA0[0x13C - 0xA0];
} AudioVoice;
extern s32 gAudioVoiceCount;
extern AudioVoice *gAudioVoices;

/* Sets the volume on every audio voice owned by owner and returns how many voices matched; owner 0 matches nothing. */
s32 setAudioVoicesVolumeByOwner(s32 owner, s16 volume) {
    AudioVoice *voice;
    s32 index;
    s32 matchCount;

    if (owner == 0) {
        return 0;
    }
    index = 0;
    matchCount = 0;
    voice = gAudioVoices;
    for (; index < gAudioVoiceCount; index++, voice++) {
        if (voice->owner == owner) {
            voice->volume = volume;
            matchCount++;
        }
    }
    return matchCount;
}

