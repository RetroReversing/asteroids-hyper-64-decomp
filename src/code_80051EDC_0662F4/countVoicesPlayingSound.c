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

extern s32 gAudioVoiceCount;
extern u8 *gAudioVoices;

/* Counts the audio voices whose sound id (+0x44; voices are 316 bytes apart) equals soundId; returns 0 for soundId 0. */
s32 countVoicesPlayingSound(s32 soundId) {
    u8 *voice;
    s32 count;
    s32 i;

    if (soundId == 0) {
        return 0;
    }
    i = 0;
    voice = gAudioVoices;
    count = 0;
    for (; i < gAudioVoiceCount; i++) {
        if (*(s32 *)(voice + 68) == soundId) {
            count++;
        }
        voice += 316;
    }
    return count;
}

