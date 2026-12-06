#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s32 val; u8 pad18[8]; s32 alt; } Inner65D4C;
typedef struct {
    u8 pad0[0x44];
    s32 id;
    u8 pad48[0x74 - 0x48];
    Inner65D4C *a;
    Inner65D4C *b;
    u8 pad7C[0x13C - 0x7C];
} Ent65D4C;
extern s32 gAudioVoiceCount;
extern Ent65D4C *gAudioVoices;

/* Finds the audio voice with the given id and returns its level: the alt value of its first sub-channel if present, otherwise the value of the second. Returns 0 if no voice matches. */
s32 getAudioVoiceLevel(s32 voiceId) {
    s32 index;
    Ent65D4C *voice;

    if (voiceId == 0) {
        return 0;
    }
    voice = gAudioVoices;
    for (index = 0; index < gAudioVoiceCount; index++, voice++) {
        if (voice->id == voiceId) {
            if (voice->a != 0) {
                return voice->a->alt;
            }
            return voice->b->val;
        }
    }
    return 0;
}

