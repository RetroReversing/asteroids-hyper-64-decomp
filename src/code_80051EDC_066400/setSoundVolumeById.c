#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007D71C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009617C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceVolumeById in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 soundId;
    u8 pad48[0xCB - 0x48];
    u8 volume;
    u8 panOrFlags;
    u8 padCD[0x13C - 0xCD];
} Rec;

extern s32 gAudioVoiceCount;
extern Rec *gAudioVoices;

/* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */
s32 setSoundVolumeById(s32 soundId, s32 volume) {
    s32 i;
    s32 matchCount;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matchCount = 0;
    channel = gAudioVoices;
    for (i = 0; i < gAudioVoiceCount; i++, channel++) {
        if (channel->soundId == soundId) {
            matchCount++;
            channel->volume = volume;
            channel->panOrFlags = 0xFF;
        }
    }
    return matchCount;
}
