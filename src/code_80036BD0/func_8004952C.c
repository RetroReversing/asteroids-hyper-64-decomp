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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *sParticleCursor;

/* Advances the cursor particle's 16-bit x and y positions by its velocity (fixed point, >> 8), stored at +8 and +0xC. */ void func_8004952C(void) {
    void *particle = sParticleCursor;
    M2C_FIELD(particle, u16 *, 0) = (u16) (M2C_FIELD(particle, u16 *, 0) + ((s32) M2C_FIELD(particle, s32 *, 8) >> 8));
    M2C_FIELD(particle, u16 *, 2) = (u16) (M2C_FIELD(particle, u16 *, 2) + ((s32) M2C_FIELD(particle, s32 *, 0xC) >> 8));
}

