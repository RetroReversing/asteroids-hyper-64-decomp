#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void osSetThreadPri(void *, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
extern M2C_UNK sGfxThread;
extern M2C_UNK sGfxThreadStack;
extern M2C_UNK sPiMsgQueue;
extern M2C_UNK gfxMessageThread;
extern M2C_UNK sBootThreadStack;

/* Boot thread: starts the PI manager, creates and starts the graphics message thread at priority 6,
   then drops its own priority to 0 and idles forever. */
void bootThreadMain(s32 arg0) {
    osCreatePiManager(0x96, &sPiMsgQueue, &sBootThreadStack, 0xC8);
    osCreateThread(&sGfxThread, 6, &gfxMessageThread, arg0, &sGfxThreadStack, 0xA);
    osStartThread(&sGfxThread);
    osSetThreadPri(NULL, 0);
loop_1:
    goto loop_1;
}
