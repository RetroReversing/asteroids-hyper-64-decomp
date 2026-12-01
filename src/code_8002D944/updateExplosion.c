#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    u16 x;
    u16 y;
    u8 pad4[2];
    u16 unk6;
    u16 unk8;
    u8 padA[2];
    u16 unkC;
    u16 unkE;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0xC];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    struct Obj *next;
    u8 pad4C[8];
    struct Obj *unk54;
    u8 pad58[0x12];
    u16 unk6A;
    u8 pad6C[5];
    u8 unk71;
    u8 unk72;
    u8 unk73;
    u8 unk74;
    u8 pad75[2];
    u8 unk77;
    u8 unk78;
    u8 pad79;
    u8 unk7A;
    u8 pad7B[5];
    s32 unk80;
    u8 pad84[2];
    u8 unk86;
} Obj;
s32 playSoundEffect();
Obj *allocEntity();
s32 releaseEntity();
s32 nextRandom();

/* Advances an explosion one frame: spawns sparks and debris while its counter runs,
 * releases fragments at its final step, and releases itself once its fade reaches zero. */
void updateExplosion(Obj *explosion) {
    Obj *fx;
    u16 index;
        u8 fade;

    explosion->unk34++;
    explosion->unk3C++;
    explosion->unk77 = (explosion->unk34 >> 1) % 16;
    if (explosion->unk44 > 0 && explosion->unk44 < 16 && !(explosion->unk34 & 3)) {
        if (explosion->unk44 % 2 == 1) {
            if (nextRandom() >= 0x4001) {
                playSoundEffect(0xD);
            } else {
                playSoundEffect(6);
            }
        }
        fx = allocEntity();
        if (fx != NULL) {
            explosion->unk6 += explosion->unk20 >> 4;
            explosion->unk8 += explosion->unk24 >> 4;
            fx->x = explosion->unk6;
            fx->y = explosion->unk8;
            fx->unk80 = explosion->unk80;
            fx->unk78 = 3;
            fx->unk6A = explosion->unk6A;
            fx->unk74 = 0;
            fx->unkC = fx->unkE = ((nextRandom() >> 3) + 0x1000) >> 1;
            fx->unk71 = fx->unk72 = (nextRandom() >> 9) + 0x60;
            fx->unk34 = nextRandom();
            explosion->unk44++;
            fx->unk86 = 4;
        }
    } else if (explosion->unk44 == 0x10) {
        explosion->unk54->unk20 = 0;
        explosion->unk54->unk24 = 0;
        fx = allocEntity();
        if (fx != NULL) {
            fx->x = explosion->unk54->x;
            fx->y = explosion->unk54->y;
            fx->unk80 = explosion->unk80;
            fx->unk78 = 4;
            {
            s32 baseType = explosion->unk54->unk6A;
            fx->unk71 = fx->unk72 = 0xAF;
            fx->unk7A = fx->unk74 = 2;
            fx->unkC = fx->unkE = 0x14CC;
            fx->unk38 = fx->unk6A = baseType + 3;
            }
            explosion->unk44 = 0;
            fx->unk54 = explosion->unk54;
        }
        fx = allocEntity();
        if (fx != NULL) {
            fx->x = explosion->unk54->x;
            fx->y = explosion->unk54->y;
            fx->unk80 = explosion->unk80;
            fx->unk78 = 5;
            {
            s32 baseType = explosion->unk54->unk6A;
            fx->unk71 = fx->unk72 = 0x40;
            fx->unk7A = fx->unk74 = 2;
            fx->unkC = fx->unkE = 0x1800;
            fx->unk38 = fx->unk6A = baseType + 0x12;
            }
            explosion->unk44 = 0;
        }
        for (index = 0; index < 12; index++) {
            fx = allocEntity();
            if (fx != NULL) {
                fx->x = explosion->unk54->x;
                fx->y = explosion->unk54->y;
                fx->unk80 = explosion->unk80;
                fx->unk78 = 6;
                {
                s32 baseType = explosion->unk54->unk6A;
                fx->unk71 = fx->unk72 = 0x10;
                fx->unk7A = fx->unk74 = 2;
                fx->unk38 = fx->unk6A = baseType + 0x23;
                }
                fx->unkC = fx->unkE = nextRandom() >> 3;
                fx->unk1C = nextRandom();
            }
        }
    }
    fade = explosion->unk73;
    explosion->unk72 = fade;
    explosion->unk71 = fade;
    explosion->unk73 = fade + 0xFF;
    if (fade < 5) {
        releaseEntity(explosion);
    }
}
