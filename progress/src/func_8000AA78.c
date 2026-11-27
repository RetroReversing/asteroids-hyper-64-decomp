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

M2C_UNK initDriveThread(M2C_UNK);                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 sServiceState;
extern M2C_UNK sServiceMsgQueue;
extern M2C_UNK sServiceReplyQueue;

s32 func_8000AA78(void) {
    M2C_UNK sp10[8];
    M2C_UNK *mq;
    s32 sp30;

    sServiceState = 2;
    initDriveThread(0xFF);
    mq = &sServiceReplyQueue;
    sp10[1] = 0;
    sp10[3] = 0x80000101;
    sp10[4] = 0;
    sp10[5] = 0;
    sp10[6] = 0;
    sp10[7] = (M2C_UNK)mq;
    osSendMesg(&sServiceMsgQueue, sp10, 1);
    osRecvMesg(mq, &sp30, 1);
    return sp30;
}
