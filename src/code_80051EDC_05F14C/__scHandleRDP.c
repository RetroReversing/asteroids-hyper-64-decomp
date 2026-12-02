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
extern M2C_UNK D_80009110;
extern M2C_UNK D_80009114;

typedef struct { unsigned char pad[632]; void * value; } __repair_field_278;
/* RDP-done handler from the scheduler: completes the finished task, then schedules the next one or restarts execution. */ void __scHandleRDP(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 flags;
    void *task;

    sp10 = 0;
    sp14 = 0;
    if (((__repair_field_278 *)arg0)->value == NULL) {
        doNothingCallbackBA(&D_80009110, &D_80009114, 0x13D);
    }
    if (M2C_FIELD(((__repair_field_278 *)arg0)->value, s32 *, 0x10) != 1) {
        doNothingCallbackBA(&D_80009110, &D_80009114, 0x13E);
    }
    task = ((__repair_field_278 *)arg0)->value;
    ((__repair_field_278 *)arg0)->value = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~1);
    scTaskComplete(arg0, task);
    flags = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
    if (((__repair_field_278 *)arg0)->value == NULL) {
        flags |= 1;
    }
    if (scheduleTask(arg0, &sp10, &sp14, flags) != flags) {
        __scExec(arg0, sp10, sp14);
    }
}

