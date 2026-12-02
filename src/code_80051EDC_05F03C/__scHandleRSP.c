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

M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 scheduleTask(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK scTaskComplete(void *, void *);           /* extern */
M2C_UNK doNothingCallbackBA(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 osSpTaskYielded(void *);                        /* extern */
extern M2C_UNK D_80009110;
extern M2C_UNK D_80009114;

typedef struct { unsigned char pad[628]; void * value; } __repair_field_274;
/* Handles the RSP task-done interrupt: completes or re-queues the finished task, then schedules the next one and executes it */ void __scHandleRSP(void *scheduler) {
    s32 execArg1;
    s32 execArg2;
    s32 schedFlags;
    void *task;

    execArg1 = 0;
    execArg2 = 0;
    if (((__repair_field_274 *)scheduler)->value == NULL) {
        doNothingCallbackBA(&D_80009110, &D_80009114, 0x110);
    }
    task = ((__repair_field_274 *)scheduler)->value;
    ((__repair_field_274 *)scheduler)->value = NULL;
    if (M2C_FIELD(task, s32 *, 4) & 0x10) {
        if (osSpTaskYielded(task + 0x10) == 0) {
            goto block_9;
        }
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x20);
        if ((M2C_FIELD(task, s32 *, 8) & 7) == 3) {
            M2C_FIELD(task, void **, 0) = (void *) M2C_FIELD(scheduler, void **, 0x268);
            M2C_FIELD(scheduler, void **, 0x268) = task;
            if (M2C_FIELD(scheduler, void **, 0x270) == NULL) {
                M2C_FIELD(scheduler, void **, 0x270) = task;
            }
        }
    } else {
block_9:
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~2);
        scTaskComplete(scheduler, task);
    }
    schedFlags = (((__repair_field_274 *)scheduler)->value == NULL) * 2;
    if (M2C_FIELD(scheduler, s32 *, 0x278) == 0) {
        schedFlags |= 1;
    }
    if (scheduleTask(scheduler, &execArg1, &execArg2, schedFlags) != schedFlags) {
        __scExec(scheduler, execArg1, execArg2);
    }
}

