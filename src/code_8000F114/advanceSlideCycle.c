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

s32 playSoundEffect(s16); /* matched callee */
s32 stopSoundEffect(s16); /* matched callee */
extern s32 D_8006E9D0;
extern s32 sSlideReverse;
extern s32 D_8006E9E4;

/* Moves an object's slide position 12 units per call toward the end of its range (0..0x800); at an end it plays the slide sounds, sets the object's at-end flag and reverses direction. */ void advanceSlideCycle(void *slide) {
    s32 posReverse;
    s32 posForward;
    s32 atEnd;

    atEnd = 1;
    if (sSlideReverse == 0) {
        posForward = M2C_FIELD(slide, s32 *, 0x18);
        if (posForward < 0x800) {
            M2C_FIELD(slide, s32 *, 0x18) = (s32) (posForward + 0xC);
            goto block_5;
        }
    } else {
        posReverse = M2C_FIELD(slide, s32 *, 0x18);
        if (posReverse > 0) {
            M2C_FIELD(slide, s32 *, 0x18) = (s32) (posReverse - 0xC);
block_5:
            atEnd = 0;
        }
    }
    if (atEnd != 0) {
        D_8006E9D0 = 0;
        D_8006E9E4 = 0;
        playSoundEffect(0x1B);
        stopSoundEffect(0x96);
        M2C_FIELD(slide, s8 *, 0x78) = 1;
        if (sSlideReverse == 0) {
            sSlideReverse = 1;
        } else {
            sSlideReverse = 0;
        }
    }
}


