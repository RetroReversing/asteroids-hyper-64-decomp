#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in updateChannelVolumePan in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *gAudioSynVoiceBase;
extern s32 gAudioFrameUsec;
extern u16 D_800FD89C;
extern u16 D_800FD89E;
extern u8 gAudioSynth[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
/* Recomputes one voice's volume and pan from its channel and master levels, and sends each to the synth only when it has changed. */ void updateVoiceVolumePan(u8 *channel, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (channel[0xBC] * channel[0xC4] * channel[0xBB] * *(s16 *) (channel + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (channel + 0x78) == 0) {
        masterVol = D_800FD89E;
    } else {
        masterVol = D_800FD89C;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (channel + 0x10) != -1) {
        volume = (volume * *(s32 *) (channel + 0x10)) / *(u32 *) (channel + 0x1C);
    }
    if (volume != *(u16 *) (channel + 0xA0)) {
        *(u16 *) (channel + 0xA0) = volume;
        alSynSetVol(gAudioSynth, gAudioSynVoiceBase + voiceIndex * 0x1C, volume, gAudioFrameUsec);
    }
    volume = ((channel[0xBD] * *(s16 *) (channel + 0xB0)) >> 7) & 0x7F;
    if (volume != channel[0xBE]) {
        channel[0xBE] = volume;
        alSynSetPan(gAudioSynth, gAudioSynVoiceBase + voiceIndex * 0x1C, volume);
    }
}

