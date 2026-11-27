#include "common.h"

typedef struct Obj {
    u16 x;
    u16 y;
    u8 pad4[8];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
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
    u8 pad50[0x1A];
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

void func_8004D110(Obj *obj) {
    Obj *hit;
    Obj *e;
    Particle *p;
    u16 i;
    u16 j;
    u16 x;
    u16 y;
    s32 count = 0;
    s32 other = 0;

    obj->unk34++;
    hit = findHitInKindRange(obj, 0x12C, 0x1F3);
    applyVelocity(obj);
    func_8004FD00(obj);
    if (hit != NULL) {
        func_800170B4(0x53);
        hit->unk76 = 1;
        e = allocEntity();
        if (e != NULL) {
            e->unk80 = 0x25A;
            e->unk6A = 0xB;
            e->x = hit->x;
            e->y = hit->y;
            e->unk20 = hit->unk20 >> 4;
            e->unk24 = hit->unk24 >> 4;
            e->unk71 = e->unk72 = e->unk73 = (nextRandom() >> 10) + 0x40;
            e->unk38 = 0x20;
            e->unk74 = 2;
            e->unk77 = e->unk38;
        }
        p = sParticlePool;
        j = 0;
        x = obj->x;
        y = obj->y;
        i = 0;
        while (1) {
            if (i >= 10) {
                break;
            }
            while (p->active != 0) {
                p++;
                j++;
                if (j >= 501) {
                    i = 501;
                    break;
                }
            }
            if (i < 500) {
                s16 angle = nextRandom();
                u16 speed = (nextRandom() >> 2) + 0x800;
                u8 shade = (nextRandom() >> 8) + 0x40;
                p->active = 7;
                p->vx = (angleCos(angle) * speed) >> 9;
                p->vy = -((angleSin(angle) * speed) >> 9);
                p->x = x;
                p->y = y;
                p->r = p->g = p->b = shade;
            }
            i++;
        }
        func_800170B4(0x53);
        playSoundEffect(0xF);
    }
    obj->unk14 += 0x14;
    obj->unk18 += 8;
    obj->unk1C += 1;
    if (obj->unk48 != NULL) {
        obj->unk48->unk14 = obj->unk14;
        obj->unk48->unk18 = obj->unk18;
        obj->unk48->unk1C = obj->unk1C;
    }
    count = 0;
    other = count;
    if (obj->unk6E == 0) {
        count = func_80017570();
    } else if (obj->unk6E == 1) {
        count = func_800178CC();
    } else if (obj->unk6E == 2) {
        count = func_80017B40();
    } else if (obj->unk6E == 3) {
        count = func_80017DC4();
    }
    if (obj->unk34 >= 601 || obj->unk76 != 0 || (count == 0 && other == 0) || sActorUpdateParam[obj->unk6E]->unk6A == 0xFFFF) {
        func_800170B4(0x53);
        func_80052C20(7);
        obj->unk78 = 2;
        obj->unk3C = 0;
        obj->unk34 = 0;
        obj->unk18 = 0;
        obj->unk1C = 0;
        obj->unk7A = 2;
        obj->unkC = obj->unkE = obj->unk10 = 0x2000;
        obj->unk38++;
        if (obj->unk48 != NULL) {
            hit = obj->unk48;
            hit->unk78 = 2;
            hit->unk3C = 0;
            hit->unk34 = 0;
            hit->unk18 = 0;
            hit->unk1C = nextRandom();
            hit->unk38 = obj->unk38;
            hit->unk7A = 2;
            hit->unk4C = NULL;
            obj->unk48 = NULL;
            obj->unk44 = 1;
            hit->unkC = hit->unkE = hit->unk10 = 0x2000;
        }
        hit = allocEntity();
        if (hit != NULL) {
            hit->unk80 = 0x3FA;
            hit->unk6A = lookupActorIndex(hit) + 1;
            hit->unk7A = 2;
            hit->unk74 = 2;
            hit->unk78 = 4;
            hit->x = obj->x;
            hit->y = obj->y;
            hit->unkC = hit->unkE = hit->unk10 = 0x2000;
        }
        playSoundEffect(0xF);
    }
}
