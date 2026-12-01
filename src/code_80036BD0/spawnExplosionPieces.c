#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    u16 x;
    u16 y;
    u8 pad4[8];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad12[10];
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x22];
    u16 unk6A;
    u8 pad6C[4];
    u8 unk70;
    u8 pad71[3];
    u8 unk74;
    u8 unk75;
    u8 pad76[2];
    u8 unk78;
    u8 pad79;
    u8 unk7A;
    u8 pad7B[4];
    u8 unk7F;
    s32 unk80;
    u8 unk84;
} Obj;

u16 lookupActorIndex();
Obj *allocEntity();
s32 nextRandom();

/* Puts an exploding object into its burst state and spawns a center flash plus 8 debris pieces. */ void spawnExplosionPieces(Obj *parent) {
    Obj *piece;
    u16 pieceIdx;

    parent->unk44 = 0;
    parent->unk40 = 0;
    parent->unk3C = 0;
    parent->unk38 = 0;
    parent->unk34 = 0;
    if (parent->unk80 == 0x3F7) {
        parent->unk6A = lookupActorIndex(parent) + 1;
        parent->unk38 = parent->unk6A;
    } else {
        parent->unk6A = 8;
        parent->unk38 = 8;
    }
    parent->unk7A = 2;
    parent->unk74 = 2;
    parent->unk78 = 1;
    parent->unk7F = 1;
    parent->unk75 = 0;
    parent->unk84 = 1;
    if (parent->unk70 == 0) {
        piece = allocEntity();
        if (piece != 0) {
            piece->x = parent->x;
            piece->y = parent->y;
            piece->unk80 = 0x3F7;
            piece->unk78 = 2;
            piece->unk6A = lookupActorIndex(parent) + 3;
            piece->unk7A = 2;
            piece->unk74 = 2;
            piece->scaleZ = 0x400;
            piece->scaleY = 0x400;
            piece->scaleX = 0x400;
            piece->unk84 = 2;
        }
        for (pieceIdx = 0; pieceIdx < 8; pieceIdx++) {
            piece = allocEntity();
            if (piece != 0) {
                piece->x = parent->x;
                piece->y = parent->y;
                piece->unk80 = 0x3F7;
                piece->unk78 = 3;
                piece->unk6A = lookupActorIndex(parent);
                piece->unk7A = 2;
                piece->unk74 = 2;
                piece->scaleZ = 0x400;
                piece->scaleY = 0x400;
                piece->scaleX = 0x400;
                piece->unk44 = (nextRandom() >> 8) + 0x40;
                piece->unk1C = nextRandom();
            }
        }
    }
}

