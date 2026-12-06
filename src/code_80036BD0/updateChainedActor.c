#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Actor {
    s16 x;
    s16 y;
    u8 p4[2];
    s16 offX;
    s16 offY;
    u8 pA[2];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 p12[0xA];
    s32 spin;
    s32 dx;
    s32 dy;
    u8 p28[0xC];
    s32 timer;
    s32 posX;
    s32 posY;
    s32 speed;
    s32 glowStep;
    u8 p48[4];
    struct Actor *next;
    u8 p50[4];
    struct Actor *owner;
    u8 p58[0xC];
    s16 glow;
    u8 p66[4];
    u16 kind;
    u8 p6C[4];
    u8 p70;
    u8 b;
    u8 g;
    u8 r;
    u8 layer;
    u8 p75;
    u8 hit;
    u8 p77;
    u8 type;
    u8 p79;
    u8 p7A;
    u8 hits;
    u8 p7C[4];
    s32 life;
} Actor;

typedef struct Particle {
    u16 x;
    u16 y;
    u8 p4[4];
    s32 dx;
    s32 dy;
    u8 p10[4];
    u8 b;
    u8 g;
    u8 r;
    u8 p17;
    s32 life;
} Particle;

typedef struct ScreenPos {
    s16 x;
    s16 y;
} ScreenPos;

Actor *allocEntity(void);
s16 angleSin(s16);
s16 angleCos(s16);
void setEntityFrameRange(Actor *, s32);
s32 nextRandom(void);
s32 playSoundEffect(s16);
void releaseEntity(void *);
s16 vectorToAngle(s32, s32);
s32 vectorLength(s32, s32);
extern u32 D_80075F80[];
extern s32 D_80075F98;
extern Particle sParticlePool[];
extern ScreenPos sSpriteScreenPos;

/* Updates an actor that is linked to the end of a chain (its head is the last actor in the next-list); it animates glow and orbit movement from hits, and when the hit count passes the threshold it explodes into debris and particles and releases itself. */ void updateChainedActor(Actor *actor) {
    Actor *head;
    Particle *p;
    s32 dist;
    s16 angle;
    s16 speed;
    u16 i;
    u16 j;
    u16 k;
    u16 x;
    u16 y;
    u16 velocity;
    u8 shade;

    for (head = actor; head->next != NULL; head = head->next) {
    }
    actor->spin += 0x44 + (actor->speed >> 8);
    if (head->type == 7) {
        actor->timer++;
        if (actor->hit != 0) {
            playSoundEffect(0x2B);
            actor->hits++;
            head->hits++;
            actor->hit = 0;
        }
        if (actor->timer == 0x12C) {
            playSoundEffect(0x12);
            head->hits = 0;
            actor->posX = head->x + actor->offX;
            actor->posY = head->y + actor->offY;
            actor->speed = 0x199;
        } else if ((u32) (actor->timer - 0x12D) < 0x3B) {
            actor->speed += 0x199;
            dist = vectorLength(actor->posX - sSpriteScreenPos.x, actor->posY - sSpriteScreenPos.y);
            if (dist < (actor->speed >> 4) || head->hits >= 2) {
                if (head->hits < 2) {
                    actor->speed = dist << 4;
                } else {
                    actor->speed = 0;
                }
                head->hits = 0;
                actor->timer = 0x167;
            }
            angle = vectorToAngle(actor->posX - sSpriteScreenPos.x, actor->posY - sSpriteScreenPos.y) + 0x400;
            actor->posX -= (angleSin(angle) * actor->speed) >> 16;
            actor->posY += (angleCos(angle) * actor->speed) >> 16;
            actor->offX = actor->posX - head->x;
            actor->offY = actor->posY - head->y;
        }
        if (actor->timer == 0x168) {
            actor->posX = head->x + actor->offX;
            actor->posY = head->y + actor->offY;
            actor->speed = 0x199;
        } else if (actor->timer >= 0x169) {
            actor->speed += 0x333;
            if (vectorLength(actor->posX - head->x, actor->posY - head->y) < (actor->speed >> 4)) {
                actor->offX = actor->offY = 0;
                head->speed++;
                actor->speed = 0;
                actor->timer = 0;
            } else {
                angle = vectorToAngle(actor->posX - head->x, actor->posY - head->y) + 0x400;
                actor->posX -= (angleSin(angle) * actor->speed) >> 16;
                actor->posY += (angleCos(angle) * actor->speed) >> 16;
                actor->offX = actor->posX - head->x;
                actor->offY = actor->posY - head->y;
            }
        }
    }
    if (actor->glowStep == 0) {
        actor->glowStep = 1;
        actor->glow = 0x80;
    }
    actor->glow += actor->glowStep * actor->hits;
    if (actor->glow >= 0x100) {
        actor->glow = 0xFF;
        actor->glowStep = -1;
    } else if (actor->glow < 0) {
        actor->glow = 0;
        actor->glowStep = 1;
    }
    actor->b = actor->g = actor->r = actor->glow;
    if (D_80075F80[D_80075F98] < actor->hits) {
        playSoundEffect(0xF);
        setEntityFrameRange(head, 5);
        head->type = 0xE;
        head->timer = 0;
        i = 0;
        while (1) {
            if (i >= 20) {
                break;
            }
            head = allocEntity();
            if (head != NULL) {
                angle = nextRandom();
                speed = nextRandom();
                head->x = actor->x;
                head->y = actor->y;
                head->life = 0x405;
                head->type = 0xB;
                head->dx = -(angleSin(angle) * speed) >> 11;
                head->dy = (angleCos(angle) * speed) >> 11;
                head->p7A = 2;
                head->layer = 2;
                head->b = head->g = head->r = (nextRandom() >> 9) + 0x40;
                head->scaleX = head->scaleY = head->scaleZ = (nextRandom() >> 2) + 0x1000;
                head->kind = 0x26;
            }
            i++;
        }
        if (D_80075F98 != 0) {
            head = allocEntity();
            if (head != NULL) {
                head->life = 0x405;
                head->type = 0xF;
                head->g = 0xFF;
            }
        }
        head = allocEntity();
        if (head != NULL) {
            head->spin = nextRandom() >> 3;
            head->x = actor->x;
            head->y = actor->y;
            head->life = 0x401;
            head->p70 = 1;
            head->owner = actor;
        }
        p = sParticlePool;
        k = 0;
        j = 0;
        x = actor->x;
        y = actor->y;
        while (1) {
            if (j >= 500) {
                break;
            }
            while (p->life != 0) {
                p++;
                k++;
                if (k >= 501) {
                    j = 501;
                    break;
                }
            }
            if (j < 250) {
                angle = nextRandom();
                velocity = (nextRandom() >> 2) + 0x400;
                shade = (nextRandom() >> 8) + 0x40;
                p->life = 2;
                p->dx = (angleSin(angle) * velocity) >> 9;
                p->dy = -((angleCos(angle) * velocity) >> 9);
                p->x = x;
                p->y = y;
                p->b = p->g = p->r = shade;
            }
            j++;
        }
        releaseEntity(actor);
    }
}

