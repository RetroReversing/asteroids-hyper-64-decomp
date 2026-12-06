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

s32 getCop0Status();                                /* extern */
M2C_UNK setCop0Status(s32);                         /* extern */

/* Clears the interrupt-enable bit in the COP0 Status register and returns whether interrupts were enabled before. */ s32 disableInterrupts(void) {
    s32 oldStatus;

    oldStatus = getCop0Status();
    setCop0Status(oldStatus & ~1);
    return oldStatus & 1;
}

