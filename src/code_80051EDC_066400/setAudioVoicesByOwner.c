#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80087850 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D5B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096010 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct AudioVoice {
    u8 pad0[0x44];
    s32 ownerId;
    u8 pad48[0xB0 - 0x48];
    s16 volume;
    u8 padB2[0xBE - 0xB2];
    u8 dirty;
    u8 padBF[0x13C - 0xBF];
} AudioVoice;
extern s32 gAudioVoiceCount;
extern AudioVoice *gAudioVoices;

/* Sets the volume of every audio voice owned by ownerId and marks those voices dirty. Returns how many voices matched. */
s32 setAudioVoicesByOwner(s32 ownerId, s16 volume) {
    AudioVoice *voice;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    voice = gAudioVoices;
    for (; i < gAudioVoiceCount; i++, voice++) {
        if (voice->ownerId == ownerId) {
            count++;
            voice->volume = volume;
            voice->dirty = 0xFF;
        }
    }
    return count;
}

