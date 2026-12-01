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

void updateSpinEffect(void *); /* matched callee */
/* Follows the tail of this object's link chain, copying its position and heading; resets when the target is 7. */ void updateChainFollower(void *obj) {
    s32 phase;
    s32 oldPhase;
    s8 brightness;
    void *tail;

    if (M2C_FIELD(obj, u16 *, 0x6A) == 7) {
        M2C_FIELD(obj, s32 *, 0x18) = 0;
        M2C_FIELD(obj, s32 *, 0x1C) = 0;
        M2C_FIELD(obj, s8 *, 0x7A) = 0;
        updateSpinEffect(obj);
        return;
    }
    M2C_FIELD(obj, s8 *, 0x74) = 2;
    if (M2C_FIELD(obj, s32 *, 0x44) != 1) {
        M2C_FIELD(obj, s8 *, 0x7A) = 2;
    }
    if (M2C_FIELD(obj, u16 *, 0x6A) != 0xFFFF) {
        M2C_FIELD(obj, s32 *, 0x34) = (s32) (M2C_FIELD(obj, s32 *, 0x34) + 1);
        oldPhase = M2C_FIELD(obj, s32 *, 0x38);
        phase = oldPhase + 1;
        M2C_FIELD(obj, s32 *, 0x38) = phase;
        if (M2C_FIELD(obj, s32 *, 0x44) == 1) {
            M2C_FIELD(obj, s8 *, 0x77) = (s8) (((s32) M2C_FIELD(obj, s32 *, 0x34) >> 1) % 5);
        } else {
            M2C_FIELD(obj, u16 *, 0x6A) = (u16) (M2C_FIELD(obj, u16 *, 0x42) + ((phase >> 1) % 7));
        }
        tail = M2C_FIELD(obj, M2C_UNK **, 0x4C);
        if (M2C_FIELD(tail, s32 *, 0x4C) != 0) {
            do {
                tail = M2C_FIELD(tail, M2C_UNK **, 0x4C);
            } while (M2C_FIELD(tail, s32 *, 0x4C) != 0);
        }
        if (M2C_FIELD(tail, s32 *, 0x80) == 0x259) {
            tail = M2C_FIELD(tail, M2C_UNK **, 0x48);
            M2C_FIELD(obj, u16 *, 6) = (u16) M2C_FIELD(tail, u16 *, 6);
            M2C_FIELD(obj, u16 *, 8) = (u16) M2C_FIELD(tail, u16 *, 8);
        }
        M2C_FIELD(obj, s32 *, 0x1C) = (s32) M2C_FIELD(tail, s32 *, 0x1C);
        brightness = -0x6A - (M2C_FIELD(obj, u8 *, 0x37) * 8);
        M2C_FIELD(obj, s8 *, 0x73) = brightness;
        M2C_FIELD(obj, s8 *, 0x72) = brightness;
        M2C_FIELD(obj, s8 *, 0x71) = brightness;
    }
    if (M2C_FIELD(obj, s32 *, 0x34) >= 0x11) {
        M2C_FIELD(obj, s32 *, 0x34) = 0;
        M2C_FIELD(obj, u16 *, 0x6A) = 0xFFFFU;
    }
}

