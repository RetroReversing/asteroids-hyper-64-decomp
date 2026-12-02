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

M2C_UNK doNothingCallbackBA(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80009110;
extern M2C_UNK D_80009114;

/* Adds a scheduler task to the end of its pending list (type 2 uses the first list and sets the pending flag at 0x280; other types use the second), then clears the task's link and copies its state flags. */ /* Adds a scheduler task to the end of its pending list (the graphics list for type 1, otherwise the audio list), then clears the task's link and copies its state flags. */ void __scAppendList(void *sched, M2C_UNK *task) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(task, s32 *, 0x10);
    if ((u32) (temp_s2 - 1) >= 2U) {
        doNothingCallbackBA(&D_80009110, &D_80009114, 0x19C);
    }
    if (temp_s2 == 2) {
        temp_v0 = M2C_FIELD(sched, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(sched, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(sched, M2C_UNK **, 0x270);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}

