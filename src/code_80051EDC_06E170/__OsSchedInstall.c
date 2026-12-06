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

M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);           /* extern */
s32 musIntMemMalloc(M2C_UNK);                         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
extern s32 sSchedulerPtr;
extern s32 sSchedInstance;

/* Allocates the scheduler client block, sets up its two message queues and registers the client with the scheduler. */ void __OsSchedInstall(void) {
    s32 schedBlock;

    schedBlock = musIntMemMalloc(0x58);
    sSchedInstance = schedBlock;
    osCreateMesgQueue(schedBlock + 8, schedBlock + 0x20, 4);
    osCreateMesgQueue(sSchedInstance + 0x30, sSchedInstance + 0x48, 4);
    osScAddClient(sSchedulerPtr, sSchedInstance, sSchedInstance + 8);
}

