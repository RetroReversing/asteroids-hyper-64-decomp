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

void releaseEntity();
s32 stopControllerRumble();
extern s32 sSlotLocked;
extern char sSpriteSlotUsed[];
extern char sSpriteScreenPos[];
typedef struct { u16 x, y, z; } P3;

/* Advances one sprite effect each frame: moves and scales its sprite, fades it out, and frees the slot when it finishes. */ void updateEffectSprite(void *effect) {
    s32 velY;
    s32 velX;
    u16 newPos;
    u16 newPosDown;
    void *sprite;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    M2C_FIELD(effect, s32 *, 0x34) += 1;
    sprite = M2C_FIELD(effect, s32 **, 0x48);
    M2C_FIELD(effect, s32 *, 0x1C) += 0x28;
    if (sprite != NULL) {
        if ((M2C_FIELD(effect, s32 *, 0x3C) == 0) || (sSlotLocked != 0)) {
            newPos = M2C_FIELD(sprite, u16 *, 0x10) + 0x80;
            M2C_FIELD(sprite, u16 *, 0x10) = newPos;
            M2C_FIELD(sprite, u16 *, 0xE) = newPos;
            M2C_FIELD(sprite, u16 *, 0xC) = newPos;
            temp_v1 = M2C_FIELD(effect, s32 **, 0x48);
            M2C_FIELD(temp_v1, s32 *, 0x1C) += 0x80;
            temp_v1_2 = M2C_FIELD(effect, s32 **, 0x48);
            if (((s16) M2C_FIELD(temp_v1_2, u16 *, 0xC) >= 0x1401) || (sSlotLocked != 0)) {
                M2C_FIELD(temp_v1_2, s32 *, 0x1C) = 0;
                temp_v1_3 = M2C_FIELD(effect, s32 **, 0x48);
                M2C_FIELD(temp_v1_3, u16 *, 0x10) = 0x1400U;
                M2C_FIELD(temp_v1_3, u16 *, 0xE) = 0x1400U;
                M2C_FIELD(temp_v1_3, u16 *, 0xC) = 0x1400U;
                M2C_FIELD(effect, s8 *, 0x78) = 7;
                stopControllerRumble(M2C_FIELD(effect, u8 *, 0x6E));
                M2C_FIELD(effect, s32 *, 0x34) = 0;
                *(M2C_FIELD(effect, u8 *, 0x6E) + sSpriteSlotUsed) = 0;
                M2C_FIELD(M2C_FIELD(effect, s32 **, 0x48), s32 *, 0x80) = 0xC8;
                M2C_FIELD(M2C_FIELD(effect, s32 **, 0x48), u8 *, 0x6E) = (u8) M2C_FIELD(effect, u8 *, 0x6E);
                M2C_FIELD(M2C_FIELD(effect, s32 **, 0x48), s32 *, 0x4C) = 0;
                M2C_FIELD(effect, s32 **, 0x48) = NULL;
                return;
            }
            goto block_20;
        }
        M2C_FIELD(sprite, s32 *, 0x20) += ((s32) M2C_FIELD(sprite, s32 *, 0x34) >> 1);
        temp_a0_2 = M2C_FIELD(effect, s32 **, 0x48);
        M2C_FIELD(temp_a0_2, s32 *, 0x24) += ((s32) M2C_FIELD(temp_a0_2, s32 *, 0x38) >> 1);
        temp_a0_3 = M2C_FIELD(effect, s32 **, 0x48);
        M2C_FIELD(temp_a0_3, u16 *, 6) += ((s32) M2C_FIELD(temp_a0_3, s32 *, 0x20) >> 8);
        temp_a0_4 = M2C_FIELD(effect, s32 **, 0x48);
        M2C_FIELD(temp_a0_4, u16 *, 8) += ((s32) M2C_FIELD(temp_a0_4, s32 *, 0x24) >> 8);
        temp_v1_4 = M2C_FIELD(effect, s32 **, 0x48);
        M2C_FIELD(temp_v1_4, s32 *, 0x1C) -= 0x80;
        temp_v1_5 = M2C_FIELD(effect, s32 **, 0x48);
        velX = M2C_FIELD(temp_v1_5, s32 *, 0x20);
        if (((velX > 0) && ((s16) M2C_FIELD(temp_v1_5, u16 *, 6) > 0)) || ((velX < 0) && ((s16) M2C_FIELD(temp_v1_5, u16 *, 6) < 0)) || ((velY = M2C_FIELD(temp_v1_5, s32 *, 0x24), (velY > 0)) && ((s16) M2C_FIELD(temp_v1_5, u16 *, 8) > 0)) || ((velY < 0) && ((s16) M2C_FIELD(temp_v1_5, u16 *, 8) < 0)) || ((velX == 0) && (velY == 0))) {
            temp_v0_2 = M2C_FIELD(effect, s32 **, 0x48);
            M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_v0_2, u16 *, 8) = 0U;
            M2C_FIELD(temp_v0_2, u16 *, 6) = 0U;
            M2C_FIELD(effect, s32 *, 0x38) = 1;
        }
        if (M2C_FIELD(effect, s32 *, 0x38) != 0) {
            temp_v1_6 = M2C_FIELD(effect, s32 **, 0x48);
            newPosDown = M2C_FIELD(temp_v1_6, u16 *, 0x10) - 0x80;
            M2C_FIELD(temp_v1_6, u16 *, 0x10) = newPosDown;
            M2C_FIELD(temp_v1_6, u16 *, 0xE) = newPosDown;
            M2C_FIELD(temp_v1_6, u16 *, 0xC) = newPosDown;
            temp_v1_7 = M2C_FIELD(effect, s32 **, 0x48);
            if ((s16) M2C_FIELD(temp_v1_7, u16 *, 0xC) < 0x400) {
                M2C_FIELD(temp_v1_7, s32 *, 0x1C) = 0;
                temp_v1_8 = M2C_FIELD(effect, s32 **, 0x48);
                M2C_FIELD(temp_v1_8, u16 *, 0x10) = 0x400U;
                M2C_FIELD(temp_v1_8, u16 *, 0xE) = 0x400U;
                M2C_FIELD(temp_v1_8, u16 *, 0xC) = 0x400U;
                M2C_FIELD(effect, s8 *, 0x78) = 7;
                stopControllerRumble(M2C_FIELD(M2C_FIELD(effect, s32 **, 0x48), u8 *, 0x6E), velX);
                M2C_FIELD(effect, s32 *, 0x34) = 0;
                releaseEntity(M2C_FIELD(effect, s32 **, 0x48));
                return;
            }
        }
block_20:
        temp_a1_2 = M2C_FIELD(effect, s32 **, 0x48);
        ((P3 *)sSpriteScreenPos)[M2C_FIELD(temp_a1_2, u8 *, 0x6E)].x = M2C_FIELD(temp_a1_2, u16 *, 6);
        temp_a1_3 = M2C_FIELD(effect, s32 **, 0x48);
        ((P3 *)sSpriteScreenPos)[M2C_FIELD(temp_a1_3, u8 *, 0x6E)].y = M2C_FIELD(temp_a1_3, u16 *, 8);
    }
}


