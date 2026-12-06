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

M2C_UNK moveParticle();                            /* extern */
M2C_UNK clearParticle(void);                     /* extern */
extern void *sParticleCursor;

/* Fades the current particle's three color bytes (0x14-0x16) by 2 each step, clears it once the first byte drops below 16, then runs the particle update. */ void updateFastFadeParticle(void) {
    void **particleCursorRef;
    particleCursorRef = &sParticleCursor;
    M2C_FIELD(sParticleCursor, u8 *, 0x14) = (u8) (M2C_FIELD(sParticleCursor, u8 *, 0x14) - 2);
    M2C_FIELD(sParticleCursor, u8 *, 0x15) = (u8) (M2C_FIELD(sParticleCursor, u8 *, 0x15) - 2);
    M2C_FIELD(sParticleCursor, u8 *, 0x16) = (u8) (M2C_FIELD(sParticleCursor, u8 *, 0x16) - 2);
    if ((u8) M2C_FIELD(sParticleCursor, u8 *, 0x14) < 0x10U) {
        clearParticle();
    }
    moveParticle();
}

