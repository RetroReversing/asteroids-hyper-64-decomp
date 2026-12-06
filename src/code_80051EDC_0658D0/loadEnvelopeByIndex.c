#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0x74 - 0x68];
    struct Bank64D80 *bank;
    u8 pad78[0xBF - 0x78];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} Env64D80;
struct Bank64D80 { u8 pad0[0x18]; u8 (*envelopes)[7]; };

static inline void readEnvelope64D80(Env64D80 *env, u8 *bytes) {
    u8 count;
    s32 level;

    count = *bytes++;
    if (count == 0) {
        count = 1;
    }
    env->divisor = count;
    env->stepTicks = 0x400 / count;
    env->level[0] = *bytes++;
    count = *bytes++;
    env->length[0] = count;
    level = *bytes++;
    env->level[1] = level;
    env->slope[0] = (1.0 / (f32)count) * (f32)(level - env->level[0]);
    count = *bytes++;
    env->length[1] = count;
    level = *bytes++;
    env->level[2] = level;
    env->slope[1] = (1.0 / (f32)count) * (f32)(level - env->level[1]);
    count = *bytes++;
    env->length[2] = count;
    env->slope[2] = 1.0 / (f32)count;
}

/* Reads an envelope index from the sequence stream (one byte, or two when the high bit is set), loads that envelope from the bank, and returns the advanced stream pointer. */
u8 *loadEnvelopeByIndex(Env64D80 *env, u8 *stream) {
    s32 index;

    index = *stream++;
    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *stream++;
    }
    readEnvelope64D80(env, env->bank->envelopes[index]);
    return stream;
}
