#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in osCreateScheduler in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #64424513041 in project #15; rechecked locally. */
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

s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osCreateViManager();
s32 osSetEventMesg();
s32 osStartThread();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char D_80082300[];
extern s32 __scMain;

typedef struct { short field_0; unsigned char pad_2[30]; short field_20; unsigned char pad_22[574]; int field_260; int field_264; int field_268; int field_26C; int field_270; int field_274; int field_278; int field_27C; } __repair_record_arg0;
/* Sets up the scheduler at sched: clears its state, creates the message queues, sets the video mode, and starts the scheduler thread. */ void osCreateScheduler(void *sched, s32 stackTop, s32 priority, u8 viMode, u8 retraceCount) {
    void *thread;
    void *cmdQueue;

    cmdQueue = sched + 0x40;
    ((__repair_record_arg0*)sched)->field_0 = 1;
    ((__repair_record_arg0*)sched)->field_274 = 0;
    ((__repair_record_arg0*)sched)->field_278 = 0;
    ((__repair_record_arg0*)sched)->field_260 = 0;
    ((__repair_record_arg0*)sched)->field_27C = 0;
    ((__repair_record_arg0*)sched)->field_264 = 0;
    ((__repair_record_arg0*)sched)->field_268 = 0;
    ((__repair_record_arg0*)sched)->field_26C = 0;
    ((__repair_record_arg0*)sched)->field_270 = 0;
    ((__repair_record_arg0*)sched)->field_20 = 4;
    osCreateMesgQueue(cmdQueue, sched + 0x58, 8);
    osCreateMesgQueue(sched + 0x78, sched + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((viMode * 0x50) + D_80082300);
    osViBlack(1);
    osSetEventMesg(4, cmdQueue, 0x29B);
    osSetEventMesg(9, cmdQueue, 0x29C);
    osSetEventMesg(0xE, cmdQueue, 0x29D);
    osViSetEvent(cmdQueue, 0x29A, retraceCount);
    thread = sched + 0xB0;
    osCreateThread(thread, 4, &__scMain, sched, stackTop, priority);
    osStartThread(thread);
}

