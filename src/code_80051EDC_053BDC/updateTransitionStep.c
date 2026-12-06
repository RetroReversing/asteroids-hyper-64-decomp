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

void doNothingCallbackAZ();
M2C_UNK requestSoundPageSlot(s32);                         /* extern */
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern s32 D_80075F60;
extern s32 sSoundPage;
extern s32 sLevelIndex;
extern u8 sTwoPlayerMode;

/* Advances a transition object one frame: moves it, steps its counters, and when the frame runs out, resets it and picks the next state. */ void updateTransitionStep(void *obj) {
    s8 unusedV0;
    u16 newPos;
    u8 frame;

    M2C_FIELD(obj, s32 *, 0x34) = (s32) (M2C_FIELD(obj, s32 *, 0x34) + 1);
    M2C_FIELD(obj, s32 *, 0x1C) = (s32) (M2C_FIELD(obj, s32 *, 0x1C) + 0x28);
    frame = M2C_FIELD(obj, u8 *, 0x73);
    newPos = M2C_FIELD(obj, u16 *, 0x10) + 0x40;
    M2C_FIELD(obj, u16 *, 0x10) = newPos;
    M2C_FIELD(obj, u16 *, 0xE) = newPos;
    M2C_FIELD(obj, u16 *, 0xC) = newPos;
    M2C_FIELD(obj, u8 *, 0x72) = frame;
    M2C_FIELD(obj, u8 *, 0x71) = frame;
    M2C_FIELD(obj, u8 *, 0x73) = (u8) (frame + 1);
    if (((frame & 0xFF) == 0x80) || (sSlotLocked != 0)) {
        M2C_FIELD(obj, s32 *, 0x34) = 0;
        M2C_FIELD(obj, u16 *, 0x10) = 0x1C00U;
        M2C_FIELD(obj, u16 *, 0xE) = 0x1C00U;
        M2C_FIELD(obj, u16 *, 0xC) = 0x1C00U;
        if (M2C_FIELD(obj, s32 *, 0x3C) == 0) {
            requestSoundPageSlot(sLevelIndex);
            if (sLevelIndex == 0 && sSoundPage == 1 && D_80075F60 == 0 && sTwoPlayerMode == 0 && D_8006DFA0 == 0) {
                M2C_FIELD(obj, s8 *, 0x78) = 4;
            } else {
                M2C_FIELD(obj, s8 *, 0x78) = 3;
            }
        } else {
            doNothingCallbackAZ(4);
            M2C_FIELD(obj, s8 *, 0x78) = 6;
        }
    }
}

