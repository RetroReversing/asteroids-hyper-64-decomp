#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007FB34 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098594 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Voice {
    u8 pad0[0x74];
    s32 channel;   /* 0x74 */
    u8 pad78[0x9C - 0x78];
    s16 vol;       /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 base;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Voice;
extern s32 D_800FD894;
extern Voice *gAudioVoices;
extern s32 gAudioVoiceCount;

/* Sequence command that sets a track's volume from the next sequence byte and applies it to the track itself or to every voice on its channel; returns the advanced sequence pointer. */ /* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ u8 *seqCmdTrackVolume(u8 *track, u8 *seqPtr) {
    s32 trackVolume;
    s32 voiceVolume;
    s32 i;
    Voice *voice;

    trackVolume = (*seqPtr * 0x6000 / 120) / D_800FD894;
    voiceVolume = (trackVolume * *(s16 *) (track + 0x98)) >> 7;
    seqPtr++;
    if (*(s32 *) (track + 0x78) != 0) {
        *(s16 *) (track + 0x9C) = trackVolume;
    } else {
        voice = gAudioVoices;
        for (i = 0; i < gAudioVoiceCount; i++, voice++) {
            if (voice->channel == *(s32 *) (track + 0x74)) {
                voice->base = trackVolume;
                voice->vol = voiceVolume;
            }
        }
    }
    return seqPtr;
}

