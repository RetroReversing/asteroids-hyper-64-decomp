#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
s32 wrapActorAngles();
s32 stopSoundEffect();
s32 playSoundEffect();
s32 nextRandom();
s16 angleSin();
s16 angleCos();
s32 isAltActionHeld();
s32 isEntryAvailable();
s32 isAltEntryAvailable();
s32 isThirdEntryAvailable();
s32 doNothingCallbackAZ();
s32 lookupActorIndex();
extern Particle sParticlePool[];
extern Obj *gActorTarget[];

/* Advances a tracking shot, sparks and detonates on target hit, and resets the shot when its target is lost or it times out. */ void updateTrackingShot(Obj *obj) {
    Obj *target;
    Obj *burstEntity;
    Particle *particle;
    u16 step;
    u16 poolIndex;
    u16 x;
    u16 y;
    s32 trackCount = 0;
    s32 altTrackCount = 0;

    obj->unk34++;
    target = findHitInKindRange(obj, 0x12C, 0x1F3);
    applyVelocity(obj);
    wrapActorAngles(obj);
    if (target != NULL) {
        stopSoundEffect(0x53);
        target->unk76 = 1;
        burstEntity = allocEntity();
        if (burstEntity != NULL) {
            burstEntity->unk80 = 0x25A;
            burstEntity->unk6A = 0xB;
            burstEntity->x = target->x;
            burstEntity->y = target->y;
            burstEntity->unk20 = target->unk20 >> 4;
            burstEntity->unk24 = target->unk24 >> 4;
            burstEntity->unk71 = burstEntity->unk72 = burstEntity->unk73 = (nextRandom() >> 10) + 0x40;
            burstEntity->unk38 = 0x20;
            burstEntity->unk74 = 2;
            burstEntity->unk77 = burstEntity->unk38;
        }
        particle = sParticlePool;
        poolIndex = 0;
        x = obj->x;
        y = obj->y;
        step = 0;
        while (1) {
            if (step >= 10) {
                break;
            }
            while (particle->active != 0) {
                particle++;
                poolIndex++;
                if (poolIndex >= 501) {
                    step = 501;
                    break;
                }
            }
            if (step < 500) {
                s16 angle = nextRandom();
                u16 speed = (nextRandom() >> 2) + 0x800;
                u8 shade = (nextRandom() >> 8) + 0x40;
                particle->active = 7;
                particle->vx = (angleSin(angle) * speed) >> 9;
                particle->vy = -((angleCos(angle) * speed) >> 9);
                particle->x = x;
                particle->y = y;
                particle->r = particle->g = particle->b = shade;
            }
            step++;
        }
        stopSoundEffect(0x53);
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
    trackCount = 0;
    altTrackCount = trackCount;
    if (obj->unk6E == 0) {
        trackCount = isAltActionHeld();
    } else if (obj->unk6E == 1) {
        trackCount = isEntryAvailable();
    } else if (obj->unk6E == 2) {
        trackCount = isAltEntryAvailable();
    } else if (obj->unk6E == 3) {
        trackCount = isThirdEntryAvailable();
    }
    if (obj->unk34 >= 601 || obj->unk76 != 0 || (trackCount == 0 && altTrackCount == 0) || gActorTarget[obj->unk6E]->unk6A == 0xFFFF) {
        stopSoundEffect(0x53);
        doNothingCallbackAZ(7);
        obj->unk78 = 2;
        obj->unk3C = 0;
        obj->unk34 = 0;
        obj->unk18 = 0;
        obj->unk1C = 0;
        obj->unk7A = 2;
        obj->unkC = obj->unkE = obj->unk10 = 0x2000;
        obj->unk38++;
        if (obj->unk48 != NULL) {
            target = obj->unk48;
            target->unk78 = 2;
            target->unk3C = 0;
            target->unk34 = 0;
            target->unk18 = 0;
            target->unk1C = nextRandom();
            target->unk38 = obj->unk38;
            target->unk7A = 2;
            target->unk4C = NULL;
            obj->unk48 = NULL;
            obj->unk44 = 1;
            target->unkC = target->unkE = target->unk10 = 0x2000;
        }
        target = allocEntity();
        if (target != NULL) {
            target->unk80 = 0x3FA;
            target->unk6A = lookupActorIndex(target) + 1;
            target->unk7A = 2;
            target->unk74 = 2;
            target->unk78 = 4;
            target->x = obj->x;
            target->y = obj->y;
            target->unkC = target->unkE = target->unk10 = 0x2000;
        }
        playSoundEffect(0xF);
    }
}

