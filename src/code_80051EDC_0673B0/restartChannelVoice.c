#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK alSynStartVoice(M2C_UNK *, s32, s32);       /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, s32);             /* extern */
extern s32 gAudioSynVoiceBase;
extern M2C_UNK gAudioSynth;

/* Restarts a channel's synth voice: stops it if playing, marks it playing, then starts it on the pending sample and clears that sample. */ void restartChannelVoice(void *chan, s32 voiceIdx) {
    if (M2C_FIELD(chan, u8 *, 0xC9) != 0) {
        alSynStopVoice(&gAudioSynth, gAudioSynVoiceBase + (voiceIdx * 0x1C));
    }
    M2C_FIELD(chan, u8 *, 0xC9) = 1U;
    alSynStartVoice(&gAudioSynth, gAudioSynVoiceBase + (voiceIdx * 0x1C), M2C_FIELD(chan, s32 *, 8));
    M2C_FIELD(chan, s32 *, 8) = 0;
}

