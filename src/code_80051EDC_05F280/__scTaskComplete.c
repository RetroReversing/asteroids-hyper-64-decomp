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

s32 doNothingCallbackBA();
s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern char D_80009110[];
extern char D_80009114[];
extern s32 D_8008227C;

/* Marks a scheduler task as finished: if it is not still pending, it notifies the task's done queue, and once the video mode is the one that needs it, it swaps the framebuffer for display. */ s32 __scTaskComplete(s32 unused, void *task) {

    if (!(M2C_FIELD(task, s32 *, 4) & 3)) {
        if (M2C_FIELD(task, s32 *, 0x50) == 0) {
            doNothingCallbackBA(D_80009110, D_80009114, 0x178);
        }
        osSendMesg(M2C_FIELD(task, s32 *, 0x50), M2C_FIELD(task, s32 *, 0x54), 1);
        if (M2C_FIELD(task, s32 *, 0x10) == 1) {
            if ((M2C_FIELD(task, s32 *, 8) & 0x60) == 0x60) {
                if (D_8008227C != 0) {
                    osViBlack(0);
                    D_8008227C = 0;
                }
                osViSwapBuffer(M2C_FIELD(task, s32 *, 0xC));
            }
        }
        return 1;
    }
    return 0;
}

