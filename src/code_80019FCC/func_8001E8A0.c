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

extern s32 sSlotLocked;
extern s32 sMenuPendingFlag;
extern s32 sSoundPage;

/* Returns 1 when audio can't take new work: sound page 2, a locked slot, or sMenuPendingFlag is set; otherwise 0. */ s32 func_8001E8A0(void) {
    if ((sSoundPage == 2) || (sSlotLocked != 0) || (sMenuPendingFlag != 0)) {
        return 1;
    }
    return 0;
}

