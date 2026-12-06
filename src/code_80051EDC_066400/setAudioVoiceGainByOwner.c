#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct AudioVoice {
    u8 pad0[0x30];
    f32 gain;
    u8 pad34[0x10];
    s32 ownerId;
    u8 pad48[0x48];
    f32 gainOffset;
    u8 pad94[0x13C - 0x94];
} AudioVoice;
extern s32 gAudioVoiceCount;
extern AudioVoice *gAudioVoices;

/* Sets the gain of every audio voice owned by ownerId to value plus that voice's gain offset. Returns how many voices matched. */
s32 setAudioVoiceGainByOwner(s32 ownerId, f32 value) {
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
            voice->gain = value + voice->gainOffset;
            count++;
        }
    }
    return count;
}

