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

M2C_UNK scAppendList(void *, s32);                /* extern */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 scheduleTask(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scYield(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

typedef struct { unsigned char pad[636]; int value; } __repair_field_27C;
/* Retrace handler for the scheduler: counts the frame, drains pending messages, runs or yields the current task, then notifies each registered client. */ void __scHandleRetrace(void *sched) {
    s32 msg;
    s32 cmd;
    s32 cmdArg;
    s32 taskFlags;
    void *msgQueue;
    void *client;

    cmd = 0;
    cmdArg = 0;
    ((__repair_field_27C *)sched)->value = (s32) (((__repair_field_27C *)sched)->value + 1);
    while (osRecvMesg((msgQueue = sched + 0x78), &msg, 0) != -1) {
        scAppendList(sched, msg);
        msgQueue = sched + 0x78;
    }
    if (M2C_FIELD(sched, s32 *, 0x280) != 0) {
        if (M2C_FIELD(sched, s32 *, 0x274) != 0) {
            __scYield(sched);
        } else {
            goto block_7;
        }
    } else {
block_7:
        taskFlags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(sched, s32 *, 0x278) == 0) {
            taskFlags |= 1;
        }
        if (scheduleTask(sched, &cmd, &cmdArg, taskFlags) != taskFlags) {
            __scExec(sched, cmd, cmdArg);
        }
    }
    client = M2C_FIELD(sched, void **, 0x260);
    if (client != NULL) {
        do {
            osSendMesg(M2C_FIELD(client, s32 *, 4), sched, 0);
            client = M2C_FIELD(client, void **, 0);
        } while (client != NULL);
    }
}

