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

s32 getDifficultyLevel(void); /* matched callee */
s32 nextRandom(void); /* matched callee */

extern u8 D_8007F8B0[];
extern s32 gSelectedWeapon[];
extern s32 gWeaponCount[];
extern s32 D_8007F90C[];
extern s32 playerScores[];
extern u8 D_8007FB04[];
extern u8 D_8007FBA0[];
extern u8 sTwoPlayerMode;

typedef struct PickupPart {
    u8 pad0[0xC];
    s16 scaleX;
    s16 scaleY;
    u16 scaleZ;
    u8 pad12[0xA];
    s32 angle;
    u8 pad20[0x51];
    u8 red;
    u8 green;
    u8 blue;
} PickupPart;

typedef struct Pickup {
    u16 x;
    u16 y;
    u8 pad4[0x38];
    s32 kind;
    u8 pad40[8];
    PickupPart *glow;
    u8 pad4C[4];
    u16 *anchor;
    u8 pad54[0x1A];
    u8 player;
    u8 pad6F;
    u8 state;
    u8 red;
    u8 green;
    u8 blue;
    u8 pad74[4];
    u8 expired;
} Pickup;

/* Updates a pickup each frame: spins and tints its glow, and once collected applies the weapon, ammo, life or score reward for its kind to the player. */ /* Updates a pickup each frame: spins and tints its glow, and once collected applies the weapon, ammo, life or score reward for its kind to the player. */ void updateKillScore(Pickup *self) {
    PickupPart *glow;
    s32 type;
    s32 difficulty;
    s32 tintIndex;

    difficulty = getDifficultyLevel();
    if ((self->state == 0) && (difficulty == 0)) {
        self->state = 1;
    }
    glow = self->glow;
    if (glow != NULL) {
        self->x = self->anchor[0];
        self->y = self->anchor[1];
        self->glow->angle += 0x199;
        self->glow->scaleX = self->glow->scaleY = self->glow->scaleZ -= 0x66;
        tintIndex = (self->kind & 0x7F) * 3;
        glow->red = self->red = D_8007F8B0[tintIndex];
        glow->green = self->green = D_8007F8B0[tintIndex + 1];
        glow->blue = self->blue = D_8007F8B0[tintIndex + 2];
        if (((self->glow->scaleX < 0x800) && (self->state != 1)) || (self->state == 1)) {
            if (self->state < 2) {
                type = (self->kind & 0x7F) + 1;
                if (type == 0x11) {
                    type = (nextRandom() * 0x11) >> 0xF;
                }
                switch (type) {
                case 3:
                    gWeaponCount[self->player] = 6;
                    break;
                case 4:
                    gWeaponCount[self->player] = 4;
                    break;
                case 1:
                case 6:
                    gWeaponCount[self->player] = 1;
                    break;
                case 7:
                case 8:
                    gWeaponCount[self->player] = 3;
                    break;
                case 5:
                case 9:
                    gWeaponCount[self->player] = 2;
                    break;
                case 2:
                case 10:
                case 11:
                    gWeaponCount[self->player] = 5;
                    break;
                case 12:
                    gWeaponCount[self->player] = 0xA;
                    break;
                case 13:
                    gWeaponCount[self->player] = 0x32;
                    D_8007FBA0[self->player] = 1;
                    break;
                case 14:
                    D_8007F90C[self->player] += 1;
                    break;
                case 15:
                    if (sTwoPlayerMode != 0) {
                        playerScores[self->player] += 1000;
                    } else {
                        playerScores[self->player] += 5000;
                    }
                    break;
                case 16:
                    if (sTwoPlayerMode != 0) {
                        playerScores[self->player] += 100;
                    }
                    D_8007FB04[self->player] = 1;
                    break;
                }
                if ((type != 14) && (type != 16) && (type != 15)) {
                    gSelectedWeapon[self->player] = type;
                    if (type != 13) {
                        D_8007FBA0[self->player] = 0;
                    }
                }
            }
            if (self->state == 1) {
                self->state = 2;
            } else {
                self->expired = 3;
            }
        }
    } else {
        self->expired = 3;
    }
}

