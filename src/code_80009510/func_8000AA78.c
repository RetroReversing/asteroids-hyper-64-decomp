#include "common_local_source_103079215132.h"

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

M2C_UNK func_8000A6D4(M2C_UNK);                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 D_8006DE24;
extern M2C_UNK D_80084D80;
extern M2C_UNK D_80084F50;

s32 func_8000AA78(void) {
    M2C_UNK sp10[8];
    M2C_UNK *mq;
    s32 sp30;

    D_8006DE24 = 2;
    func_8000A6D4(0xFF);
    mq = &D_80084F50;
    sp10[1] = 0;
    sp10[3] = 0x80000101;
    sp10[4] = 0;
    sp10[5] = 0;
    sp10[6] = 0;
    sp10[7] = (M2C_UNK)mq;
    osSendMesg(&D_80084D80, sp10, 1);
    osRecvMesg(mq, &sp30, 1);
    return sp30;
}
