#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern char sParticlePool[];

/* Finds the first free slot in the 500-entry particle pool, sets the three bytes at +0x14 to 0x80, and returns it (NULL if the pool is full). */ /* Finds the first free slot in the 500-entry particle pool, sets its three colour bytes to 0x80, and returns it (NULL if the pool is full). */ s32 *allocParticle(void) {
    u8 *particle;
    s32 remaining;

    particle = sParticlePool;
    remaining = 0x1F4;
    if (particle != NULL) {
loop_1:
    if (M2C_FIELD(particle, s32 *, 0x18) != 0) {
        remaining -= 1;
        particle += 0x1C;
        if (remaining != 0) {
            goto loop_1;
        }
    }
        if (remaining != 0) {
            goto set;
        }
    }
    return NULL;
set:
    M2C_FIELD(particle, u8 *, 0x14) = 0x80;
    M2C_FIELD(particle, u8 *, 0x15) = 0x80;
    M2C_FIELD(particle, u8 *, 0x16) = 0x80;
    return particle;
}

