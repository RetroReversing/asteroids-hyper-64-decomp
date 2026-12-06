#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK sRumbleMsgQueue;
extern M2C_UNK sRumbleMsgBuf;
extern M2C_UNK sRumbleThread;
extern M2C_UNK sRumbleThreadStack;
void rumbleThreadMain(void);

/* Creates the rumble message queue and thread, then starts the thread. */
void startRumbleThread(void) {
    osCreateMesgQueue(&sRumbleMsgQueue, &sRumbleMsgBuf, 1);
    osCreateThread(&sRumbleThread, 8, rumbleThreadMain, 0, &sRumbleThreadStack, 0xF);
    osStartThread(&sRumbleThread);
}
