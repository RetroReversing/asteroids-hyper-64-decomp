#include "common.h"

typedef struct Obj {
    u16 x;
    u16 y;
    u8 pad4[8];
    s16 unkC;
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
    s32 unk14;
    s32 unk18;
    union { s32 word; struct { s16 hi; s16 angle; } half; } u1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0xC];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
    struct Obj *unk48;
    struct Obj *unk4C;
    u8 pad50[0x14];
    s16 unk64;
    u8 pad66[4];
    u16 unk6A;
    u8 pad6C[2];
    u8 unk6E;
    u8 pad6F[2];
    u8 unk71;
    u8 unk72;
    u8 unk73;
    u8 unk74;
    u8 pad75;
    u8 unk76;
    u8 unk77;
    u8 unk78;
    u8 pad79;
    u8 unk7A;
    u8 pad7B[5];
    s32 unk80;
} Obj;
typedef struct Particle {
    u16 x;
    u16 y;
    u8 pad4[4];
    s32 vx;
    s32 vy;
    u8 pad10[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s32 active;
} Particle;
Obj *findHitInKindRange();
Obj *allocEntity();
s32 applyVelocity();
s32 func_8004FD00();
s32 func_800170B4();
s32 playSoundEffect();
s32 nextRandom();
s16 angleCos();
s16 angleSin();
s32 func_80017570();
s32 func_800178CC();
s32 func_80017B40();
s32 func_80017DC4();
s32 func_80052C20();
s32 lookupActorIndex();
extern Particle sParticlePool[];
extern Obj *sActorUpdateParam[];

extern u32 sTypeSizeTable[];
extern s32 sSoundPage;
s32 releaseEntity();

void func_8004C5F0(Obj *obj) {
    Obj *hit;
    Obj *e;
    Particle *p;
    s16 i;
    u16 k;
    u16 j;
    s32 radius;
    s32 dx;
    s32 dy;
    u16 x;
    u16 y;
    s32 base;

    obj->unk34++;
    obj->unk3C += 0x6E00;
    obj->unk71 = obj->unk72 = obj->unk73 = -0x1C - (obj->unk3C >> 12);
    obj->unkC = obj->unkE = obj->unk10 += 0x51;
    if (obj->unk48 != NULL && obj->unk48->unk48 != NULL) {
        obj->unk48->unk48->unk6A = 2;
        radius = (u32) (sTypeSizeTable[obj->unk6A] / 6 * obj->unkC) >> 12;
        dx = (angleCos(obj->u1C.half.angle) * radius) >> 12;
        dy = (angleSin(obj->u1C.half.angle) * radius) >> 12;
        i = 0;
        while (1) {
            if (i >= 6) {
                break;
            }
            obj->unk48->unk48->x += dx;
            obj->unk48->unk48->y -= dy;
            hit = findHitInKindRange(obj->unk48->unk48, 0x12C, 0x1F3);
            if (hit != NULL) {
                i = 5;
                hit->unk76 = 1;
                if (hit->unk64 == 0) {
                    playSoundEffect(0x56);
                    e = allocEntity();
                    if (e != NULL) {
                        e->unk80 = 0x25A;
                        e->unk6A = 0xFE;
                        e->x = hit->x;
                        e->y = hit->y;
                        if (hit->unk80 != 0x12C || hit->unk34 != 0 || sSoundPage != 1) {
                            e->unk20 = hit->unk20;
                            e->unk24 = hit->unk24;
                        }
                        e->unk71 = e->unk72 = e->unk73 = (nextRandom() >> 10) + 0x40;
                        e->unk74 = 2;
                        e->unk38 = (nextRandom() & 2) << 4;
                        e->unk77 = e->unk38;
                        e->unk3C = 1;
                    }
                    p = sParticlePool;
                    j = 0;
                    k = 0;
                    base = (u16) obj->u1C.half.angle + 0xC00;
                    x = obj->unk48->unk48->x;
                    y = obj->unk48->unk48->y;
                    while (1) {
                        if (k >= 10) {
                            break;
                        }
                        while (p->active != 0) {
                            p++;
                            j++;
                            if (j >= 501) {
                                k = 501;
                                break;
                            }
                        }
                        if (k < 500) {
                            s16 angle = base - (nextRandom() >> 4);
                            u16 speed = (nextRandom() >> 2) + 0x800;
                            u8 shade = (nextRandom() >> 8) + 0x40;
                            p->active = 7;
                            p->vx = (angleCos(angle) * speed) >> 9;
                            p->vy = -((angleSin(angle) * speed) >> 9);
                            p->x = x;
                            p->y = y;
                            p->r = p->g = p->b = shade;
                        }
                        k++;
                    }
                }
            }
            i++;
        }
        obj->unk48->unk48->unk6A = 0xFFFF;
    }
    applyVelocity(obj);
    obj->unk6A = *(u16 *) ((u8 *) &obj->unk38 + 2) + (obj->unk34 >> 1) % 7;
    if (sActorUpdateParam[0]->unk6A != 0xFFFF) {
        obj->x = sActorUpdateParam[0]->x;
        obj->y = sActorUpdateParam[0]->y;
        obj->u1C.word = sActorUpdateParam[0]->u1C.word;
    }
    if (obj->unk34 >= 0x21) {
        func_800170B4(0x55);
        releaseEntity(obj);
    }
}
