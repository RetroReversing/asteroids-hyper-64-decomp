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

extern s32 sSlotBytes;
extern s32 D_8006DFFC;
extern s32 D_8006E000;
extern s32 sTextureCacheValid;
extern s32 sCachedTextureIndex;

/* Zeroes the pool usage counters (sSlotBytes and the D_8006DFFC/E000/E034/E038 counters). */ void resetPoolUsage(void) {
    sTextureCacheValid = 0;
    sCachedTextureIndex = 0;
    sSlotBytes = 0;
    D_8006DFFC = 0;
    D_8006E000 = 0;
}

