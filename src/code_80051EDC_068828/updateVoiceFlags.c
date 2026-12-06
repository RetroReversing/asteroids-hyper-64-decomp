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
extern void *gAudioVoices;

typedef struct { int value; } __repair_field_0;
/* For every audio voice whose id matches voiceId, sets flags to (flags & clearMask) | setBits. */ void updateVoiceFlags(s32 voiceId, s32 clearMask, s32 setBits) {
    s32 *voiceCountPtr;
    u8 __repair_frame[8];
    s32 voiceIndex;
    void *voice;

    voice = gAudioVoices;
    voiceIndex = 0;
    voiceCountPtr = &gAudioVoiceCount;
    if ((*voiceCountPtr) > 0) {
        do {
            voiceIndex += 1;
            if (M2C_FIELD(voice, s32 *, 0x44) == voiceId) {
                ((__repair_field_0 *)voice)->value = (s32) ((((__repair_field_0 *)voice)->value & clearMask) | setBits);
            }
            voice += 0x13C;
        } while (voiceIndex < (*(&gAudioVoiceCount)));
    }
}

