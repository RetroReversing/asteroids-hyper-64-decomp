#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80087AD8 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D838 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096298 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in lookupVoiceChannelId in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8DA30 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x7C - 0x48];
    s32 f7C;
    u8 pad80[0x13C - 0x80];
} E8DA30;
extern s32 gAudioVoiceCount;
extern E8DA30 *gAudioVoices;

/* Returns the id (f7C) of the audio voice whose key (f44) matches key; 0 if key is 0 or no voice matches. */ /* Returns the id (f7C) of the voice channel whose key (f44) matches key; 0 if key is 0 or no channel matches. */ s32 MusHandleGetPtrBank(s32 key) {
    E8DA30 *voice;
    s32 index;

    if (key == 0) {
        return 0;
    }
    index = 0;
    voice = gAudioVoices;
    for (; index < gAudioVoiceCount; index++, voice++) {
        if (voice->f44 == key) {
            return voice->f7C;
        }
    }
    return 0;
}

