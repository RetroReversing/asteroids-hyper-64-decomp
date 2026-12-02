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

s32 osJamMesg(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);               /* extern */
extern s32 sPiMgrInitialized;

/* Starts a PI DMA transfer by filling in the I/O message and queuing it, jamming it to the front when its priority is high; returns -1 if the PI is not initialised. */ s32 osEPiStartDma(s32 devAddr, void *ioMesg, s32 direction) {
    s32 result;

    if (sPiMgrInitialized == 0) {
        return -1;
    }
    M2C_FIELD(ioMesg, s32 *, 0x14) = devAddr;
    if (direction == 0) {
        M2C_FIELD(ioMesg, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(ioMesg, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(ioMesg, u8 *, 2) == 1) {
        result = osJamMesg(osPiGetCmdQueue(), ioMesg, 0);
    } else {
        result = osSendMesg(osPiGetCmdQueue(), ioMesg, 0);
    }
    return result;
}

