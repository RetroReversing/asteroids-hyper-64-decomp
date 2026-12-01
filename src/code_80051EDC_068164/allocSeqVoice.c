#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 gAudioVoiceCount;
extern Voice *gAudioVoices;
extern Voice *gAudioDynVoices;

/* Chooses a synth voice for a sequence channel slot. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 allocSeqVoice(Owner *owner, s32 slot) {
    Voice *voice;
    s32 i;
    s32 bestVoice;
    s32 minPrio;

    if (slot < 0) {
        for (i = 0, voice = gAudioVoices; i < 4; i++, voice++) {
            if (voice->active == 0) {
                return i;
            }
        }
    }
    for (i = 4, voice = gAudioDynVoices; i < gAudioVoiceCount; i++, voice++) {
        if (voice->active == 0) {
            return i;
        }
    }
    i = 4;
    voice = gAudioDynVoices;
    minPrio = 0x7FFFFFFF;
    bestVoice = 3;
    for (; i < gAudioVoiceCount; i++, voice++) {
        if (voice->busy != 0 && voice->prio <= minPrio) {
            minPrio = voice->prio;
            bestVoice = i;
        }
    }
    if (bestVoice >= 4) {
        return bestVoice;
    }
    for (i = 4, voice = gAudioDynVoices; i < gAudioVoiceCount; i++) {
        if (voice->busy == 0 && voice->owner != owner) {
            return i;
        }
    }
    for (i = 4, voice = gAudioDynVoices; i < gAudioVoiceCount; i++, voice++) {
        if (voice->owner == owner && owner->ids[slot] == voice->id) {
            return i;
        }
    }
    return slot % (gAudioVoiceCount - 4) + 4;
}
