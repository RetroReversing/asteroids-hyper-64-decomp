#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007D690 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800960F0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x98 - 0x48];
    s16 h98;
    u8 pad9A[2];
    s16 h9C;
    u8 pad9E[0xA8 - 0x9E];
    u16 hA8;
    u8 padAA[0x13C - 0xAA];
} Rec;

extern s32 gAudioVoiceCount;
extern Rec *gAudioVoices;

/* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ /* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ s32 setSoundVoiceVolume(s32 soundId, s32 volume) {
    s32 voiceIndex;
    s32 matchCount;
    Rec *voice;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    matchCount = 0;
    voice = gAudioVoices;
    for (voiceIndex = 0; voiceIndex < gAudioVoiceCount; voiceIndex++, voice++) {
        if (voice->i44 == soundId) {
            matchCount++;
            voice->h98 = volume;
            voice->h9C = (voice->hA8 * volume) >> 7;
        }
    }
    return matchCount;
}

