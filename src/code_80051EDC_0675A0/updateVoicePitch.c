#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void alSynSetPitch(void *, void *, f32); /* matched callee */
f32 approxExp(f32); /* matched callee */
extern f64 D_80009250;
extern f64 D_80009258;
extern s32 gAudioSynVoiceBase;
extern M2C_UNK gAudioSynth;

/* Advances a voice's pitch, gliding toward its target over the glide length, then sets the synth voice pitch from the exponential of the result. */ void updateVoicePitch(void *voice, s32 voiceIndex, f32 pitchDelta) {
    f32 glideStart;
    f32 pitch;
    s32 glideTicks;
    f64 expArg;
    u16 glideLength;
    u8 glideTimer;

    glideTimer = M2C_FIELD(voice, u8 *, 0xB8);
    pitch = M2C_FIELD(voice, f32 *, 0x2C);
    glideTicks = glideTimer & 0xFF;
    if (glideTicks != 0) {
        glideLength = M2C_FIELD(voice, u16 *, 0xAA);
        if (glideTimer >= glideLength) {
            glideStart = M2C_FIELD(voice, f32 *, 0x4C);
            pitch = glideStart + (((pitch - glideStart) / (f32) glideTicks) * (f32) glideLength);
        }
        M2C_FIELD(voice, f32 *, 0x50) = pitch;
    }
    pitch += (pitchDelta + M2C_FIELD(voice, f32 *, 0x24));
    if (pitch != M2C_FIELD(voice, f32 *, 0x28)) {
        expArg = (f64) pitch * D_80009250;
        M2C_FIELD(voice, f32 *, 0x28) = pitch;
        pitch = approxExp((f32) expArg);
        if (D_80009258 < (f64) pitch) {
            pitch = 2.0f;
            M2C_FIELD(voice, s8 *, 0xBB) = 0;
        }
        alSynSetPitch(&gAudioSynth, gAudioSynVoiceBase + (voiceIndex * 0x1C), pitch);
    }
}

