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

s32 startRumbleThread();
extern s32 D_800F9040;
extern s32 sRumbleCmdState;

/* Starts the rumble thread, then clears the per-pad rumble flags and command state for all four controller slots. */ void initRumbleState(void) {
    char *flagPtr;
    char *cmdStatePtr;
    u32 slot;

    slot = 0;
    startRumbleThread();
    flagPtr = &D_800F9040;
    cmdStatePtr = &sRumbleCmdState;
    do {
        *(s32 *)cmdStatePtr = 0;
        *(s32 *)flagPtr = 0;
        flagPtr += 4;
        slot += 1;
        cmdStatePtr += 4;
    } while (slot < 4U);
}

