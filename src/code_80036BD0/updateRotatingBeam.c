#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

extern u32 sTypeSizeTable[];
extern s32 sSoundPage;
s32 releaseEntity();

/* Rotating beam: sweeps its tip around the parent, spawns sparks where the tip hits a target, and releases itself after 0x81 frames. */ void updateRotatingBeam(Obj *obj) {
    Obj *target;
    Obj *burstEntity;
    Particle *particle;
    s16 step;
    u16 spawned;
    u16 poolIndex;
    s32 tipRadius;
    s32 tipDx;
    s32 tipDy;
    u16 x;
    u16 y;
    s32 burstAngle;

    obj->unk34++;
    obj->unk3C += 0xF00;
    obj->unk71 = obj->unk72 = obj->unk73 = -0x80 - (obj->unk3C >> 12);
    obj->unk6A = *(u16 *) ((u8 *) &obj->unk38 + 2) + (obj->unk34 >> 2) % 7;
    if (gActorTarget[0]->unk6A != 0xFFFF) {
        obj->x = gActorTarget[0]->x;
        obj->y = gActorTarget[0]->y;
        obj->u1C.word = gActorTarget[0]->u1C.word;
        while (obj->u1C.word <= 0) {
            obj->u1C.word += 0x1000;
        }
        while (obj->u1C.word >= 0x1000) {
            obj->u1C.word -= 0x1000;
        }
    }
    if (obj->unk48 != NULL && obj->unk48->unk48 != NULL) {
        obj->unk48->unk48->unk6A = 2;
        tipRadius = sTypeSizeTable[obj->unk6A] >> 3;
        tipDx = (angleSin(obj->u1C.half.angle) * tipRadius) >> 12;
        tipDy = (angleCos(obj->u1C.half.angle) * tipRadius) >> 12;
        step = 0;
        while (1) {
            if (step >= 8) {
                break;
            }
            obj->unk48->unk48->x -= tipDx;
            obj->unk48->unk48->y += tipDy;
            target = findHitInKindRange(obj->unk48->unk48, 0x12C, 0x1F3);
            if (target != NULL) {
                step = 5;
                target->unk76 = 1;
                if (target->unk64 == 0) {
                    burstEntity = allocEntity();
                    if (burstEntity != NULL) {
                        burstEntity->unk80 = 0x25A;
                        burstEntity->unk6A = 0xFE;
                        burstEntity->x = target->x;
                        burstEntity->y = target->y;
                        if (target->unk80 != 0x12C || target->unk34 != 0 || sSoundPage != 1) {
                            burstEntity->unk20 = target->unk20;
                            burstEntity->unk24 = target->unk24;
                        }
                        burstEntity->unk71 = burstEntity->unk72 = burstEntity->unk73 = (nextRandom() >> 10) + 0x40;
                        burstEntity->unk74 = 2;
                        burstEntity->unk38 = (nextRandom() & 2) << 4;
                        burstEntity->unk77 = burstEntity->unk38;
                        burstEntity->unk3C = 1;
                    }
                    particle = sParticlePool;
                    poolIndex = 0;
                    spawned = 0;
                    burstAngle = (u16) obj->u1C.half.angle + 0xC00;
                    x = obj->unk48->unk48->x;
                    y = obj->unk48->unk48->y;
                    while (1) {
                        if (spawned >= 10) {
                            break;
                        }
                        while (particle->active != 0) {
                            particle++;
                            poolIndex++;
                            if (poolIndex >= 501) {
                                spawned = 501;
                                break;
                            }
                        }
                        if (spawned < 500) {
                            s16 angle = burstAngle - (nextRandom() >> 4);
                            u16 speed = (nextRandom() >> 2) + 0x800;
                            u8 shade = (nextRandom() >> 8) + 0x40;
                            particle->active = 7;
                            particle->vx = (angleSin(angle) * speed) >> 9;
                            particle->vy = -((angleCos(angle) * speed) >> 9);
                            particle->x = x;
                            particle->y = y;
                            particle->r = particle->g = particle->b = shade;
                        }
                        spawned++;
                    }
                }
            }
            step++;
        }
        obj->unk48->unk48->unk6A = 0xFFFF;
    }
    if (obj->unk34 >= 0x81) {
        stopSoundEffect(0x5B);
        releaseEntity(obj);
    } else if (obj->unk48 != NULL) {
        target = obj->unk48;
        target->unk71 = target->unk72 = target->unk73 = -0x80 - (obj->unk3C >> 12);
        target->u1C.word += 0x28;
    }
}

