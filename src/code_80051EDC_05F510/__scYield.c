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

M2C_UNK scRequestYield(void *);                      /* extern */

/* Yields the current task: if the task is in state 1, it sets the yield flag (0x10) and requests a yield. */ void __scYield(void *sched) {
    void *task;

    task = M2C_FIELD(sched, void **, 0x274);
    if (M2C_FIELD(task, s32 *, 0x10) == 1) {
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x10);
        scRequestYield(task);
    }
}

