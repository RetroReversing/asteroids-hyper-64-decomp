#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8003F410 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 sPiAccessQueueReady;
extern M2C_UNK sPiAccessMsgBuf;
extern M2C_UNK sPiAccessQueue;

/* Marks the PI access queue ready and creates it with one slot, posting a token so the first PI access can proceed. */ void initPiAccessQueue(void) {
    sPiAccessQueueReady = 1;
    osCreateMesgQueue(&sPiAccessQueue, &sPiAccessMsgBuf, 1);
    osSendMesg(&sPiAccessQueue, 0, 0);
}

