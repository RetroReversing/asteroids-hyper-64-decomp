#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800876E4 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D444 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095EA4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsForOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D618 {
    s32 flags;
    u8 pad4[0xC];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
    u8 pad20[0x24];
    s32 f44;
    u8 pad48[0x13C - 0x48];
} E8D618;
extern s32 gAudioVoiceCount;
extern E8D618 *gAudioVoices;

/* Walks the voice channels. For each one owned by owner (f44) that is idle
 * (f10 == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level v (arg1, or 1 when arg1 is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
/* Stops or updates every idle audio voice owned by owner; returns how many voices were touched. */ s32 stopOwnerVoices(s32 owner, s32 newStatus) {
    E8D618 *channel;
    s32 voiceIdx;
    s32 touched;
    s32 volume;

    if (owner == 0) {
        return 0;
    }
    volume = newStatus;
    if (newStatus == 0) {
        volume = 1;
    }
    voiceIdx = 0;
    touched = 0;
    channel = gAudioVoices;
    for (; voiceIdx < gAudioVoiceCount; voiceIdx++, channel++) {
        if (channel->f44 == owner && channel->f10 == -1) {
            if (channel->flags & 1) {
                channel->f1C = 1;
                channel->f10 = 0;
                channel->flags &= ~1;
            } else {
                channel->f1C = volume;
                channel->f10 = newStatus;
            }
            touched++;
        }
    }
    return touched;
}
