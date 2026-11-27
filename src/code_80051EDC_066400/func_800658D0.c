#include "common_local_source_103079216144.h"

typedef struct {
    u8 pad0[0x30];
    f32 f30;
    u8 pad34[0x10];
    s32 f44;
    u8 pad48[0x48];
    f32 f90;
    u8 pad94[0x13C - 0x94];
} Chan658D0;
extern s32 gAudioVoiceCount;
extern Chan658D0 *gAudioVoices;

s32 func_800658D0(s32 owner, f32 value) {
    Chan658D0 *channel;
    s32 index;
    s32 matchCount;

    if (owner == 0) {
        return 0;
    }
    index = 0;
    matchCount = 0;
    channel = gAudioVoices;
    for (; index < gAudioVoiceCount; index++, channel++) {
        if (channel->f44 == owner) {
            channel->f30 = value + channel->f90;
            matchCount++;
        }
    }
    return matchCount;
}
