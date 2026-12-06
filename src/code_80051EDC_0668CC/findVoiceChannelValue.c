#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007DA38 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096498 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in findVoiceChannelValue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[8]; s32 val; } Inner;
typedef struct {
    u8 pad0[0x44];
    s32 id;             /* 0x44 */
    u8 pad48[0x74 - 0x48];
    Inner *a;           /* 0x74 */
    Inner *b;           /* 0x78 */
    u8 pad7C[0x13C - 0x7C];
} Ent;
extern s32 gAudioVoiceCount;
extern Ent *gAudioVoices;

/* Returns the value of the voice channel with the given id, taken from its primary source or its fallback when the primary is NULL; returns 0 if no channel matches. */ /* Returns the value of the voice channel with the given id, taken from its primary source or its fallback when the primary is NULL; returns 0 if no channel matches. */ /* Returns the value of the voice channel with the given id (primary source, or fallback if primary is NULL), or 0 if none matches. */ s32 findVoiceChannelValue(s32 id) {
    s32 index;
    Ent *channel;
    Inner *q;

    if (id != 0) {
        channel = gAudioVoices;
        for (index = 0; index < gAudioVoiceCount; index++, channel++) {
            if (channel->id == id) {
                if (channel->a == NULL) {
                    return channel->b->val;
                }
                return channel->a->val;
            }
        }
    }
    return 0;
}

