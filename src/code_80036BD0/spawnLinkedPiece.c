#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    char pad0[0xC];
    u16 scaleX;
    u16 scaleY;
    u16 scaleZ;
    char pad12[2];
    s32 unk14;
    char pad18[4];
    s32 unk1C;
    char pad20[0x18];
    s32 unk38;
    char pad3C[0xC];
    struct Obj *child;
    struct Obj *parent;
    char pad50[0x1A];
    u16 unk6A;
    char pad6C[8];
    s8 unk74;
    s8 unk75;
    char pad76[2];
    s8 unk78;
    char pad79;
    s8 unk7A;
    char pad7B[4];
    s8 unk7F;
    s32 unk80;
} Obj;

u16 lookupSoundPageOverride(void *);
Obj *allocEntity(void);
void releaseEntity(void *);
s32 nextRandom(void);
extern s32 gActiveEffectCount;

/* Initialises a piece on its first call and spawns one linked child that copies its scale and kind; on later calls it releases the piece instead. */ void spawnLinkedPiece(Obj *obj) {
    Obj *child;
    u16 pageId;

    if (gActiveEffectCount != 0) {
        releaseEntity(obj);
        return;
    }
    pageId = lookupSoundPageOverride(obj);
    obj->unk6A = pageId;
    obj->unk38 = pageId;
    obj->unk7A = 2; obj->unk74 = 2;
    obj->unk78 = 1;
    obj->unk14 = 0x100;
    obj->unk7F = 1;
    obj->unk75 = 3;
    obj->scaleX = obj->scaleY = obj->scaleZ = (nextRandom() >> 7) + 0x400;
    child = allocEntity();
    if (child != NULL) {
        child->unk1C = obj->unk1C;
        child->scaleX = child->scaleY = child->scaleZ = obj->scaleX;
        child->unk14 = obj->unk14;
        child->unk78 = 2;
        child->unk6A = obj->unk6A + 0x21;
        child->parent = obj;
        obj->child = child;
        child->unk80 = obj->unk80;
        child->unk7A = 2;
        child->unk74 = 2;
        child->unk75 = 2;
    }
    gActiveEffectCount++;
}

