#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Entity {
    s16 x;
    s16 y;
    u8 pad4[2];
    s16 targetX;
    s16 targetY;
    u8 padA[2];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad12[0xE];
    s32 vx;
    s32 vy;
    u8 pad28[0xC];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x22];
    u16 unk66;
    u8 pad68[2];
    u16 unk6A;
    u8 unk6C;
    u8 pad6D;
    u8 slot;
    u8 pad6F[2];
    u8 r;
    u8 g;
    u8 b;
    u8 unk74;
    u8 pad75;
    u8 unk76;
    u8 unk77;
    u8 unk78;
    u8 pad79[7];
    s32 kind;
    u8 pad84;
    u8 unk85;
    u8 unk86;
} Entity;

typedef struct Particle {
    s16 x;
    s16 y;
    u8 pad4[4];
    s32 vx;
    s32 vy;
    u8 pad10[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s32 life;
} Particle;

s32 getDifficultyLevel();
Entity *findHitInKindRange();
void spawnSpark();
s16 angleCos();
s16 angleSin();
s32 vectorToAngle();
void applyVelocity();
Entity *allocEntity();
void releaseEntity();
void wrapActorAngles();
s32 nextRandom();
extern s32 sSlotLocked;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sSoundPage;
extern u8 sSpriteSlotUsed[];
extern Particle sParticlePool[];
extern u16 D_800F9CB0[];

/* Per-frame update for a shot: moves it, fades its colour, handles hits and their spark effects, spawns a particle burst, then releases it. */ void updateShotEntity(Entity *self) {
    s32 slot;
    s32 limit;
    s16 fade;
    s32 hitRadius;
    s32 hitSize;
    Entity *hit;
    Entity *effect;
    s16 x;
    s16 y;
    s32 angle;
    s32 heading;
    u32 need;
    Particle *p;
    u16 i;
    u16 j;

    slot = self->slot;
    self->unk3C += self->unk40;
    limit = 0x58000;
    if (sSlotLocked != 0) {
        limit = 0x37000;
    }
    if (limit < self->unk3C) {
        if (self->unk34 == 0 && self->unk66 == 0) {
            sSpriteSlotUsed[self->slot]--;
        }
        releaseEntity(self);
        return;
    }
    if (self->unk38 == 0) {
        fade = self->g;
    } else {
        fade = self->r;
    }
    fade--;
    if (self->unk38 == 0) {
        self->r = 0;
        self->b = 0;
        self->g = fade;
    } else if (self->unk38 == 1) {
        self->g = 0;
        self->b = fade;
        self->r = fade;
    } else if (self->unk38 == 2) {
        self->g = 0;
        self->b = 0;
        self->r = fade;
    }
    self->unk74 = 2;
    if (fade <= 0x20) {
        if (self->unk34 == 0 && self->unk66 == 0) {
            sSpriteSlotUsed[self->slot]--;
        }
        releaseEntity(self);
        return;
    }
    applyVelocity(self);
    if (self->unk86 == 4 && (self->y < -12000 || self->y > 12000)) {
        sSpriteSlotUsed[self->slot]--;
        releaseEntity(self);
        return;
    }
    if (self->unk38 != 1) {
        if (sSoundPage != 5 || self->y <= 6000) {
            wrapActorAngles(self);
        }
        spawnSpark(self);
        if (sSoundPage != 5 || self->y <= 12000) {
            wrapActorAngles(self);
        } else {
            if (self->y > 6000) {
                if (self->unk34 == 0 && self->unk66 == 0) {
                    sSpriteSlotUsed[self->slot]--;
                }
                releaseEntity(self);
            }
            return;
        }
    }
    hitRadius = 0x1F3;
    hitSize = 0x12C;
    if (self->unk38 == 2) {
        hitRadius = 0x18F;
        hitSize = 0xC8;
    }
    if (self->unk6C == 1) {
        hitSize = hitRadius = 0xC8;
    }
    hit = findHitInKindRange(self, hitSize, hitRadius);
    if (hit == 0) {
        return;
    }
    if (hit->kind == 0x13F && hit->r < 0xDC) {
        hit->unk76 = 0;
        return;
    }
    if (self->unk78 == 1) {
        self->kind = 0x19A;
        self->unk6A = 0xFFFF;
        self->unk78 = 0x63;
        self->unk34 = 0;
        return;
    }
    if (self->unk34 == 0 && self->unk66 == 0) {
        sSpriteSlotUsed[self->slot]--;
    }
    hit->unk76 = 1;
    if (hit->kind == 0x12C && hit->unk34 == 0 && (sSoundPage == 1 || sSoundPage == 4 || sSoundPage == 5)) {
        if (D_80072808 == 0 && D_8007280C == 0) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
    } else if (hit->kind == 0x13A && hit->unk34 == 0 && sSoundPage == 6) {
        need = 2;
        if (getDifficultyLevel() == 0) {
            need = 1;
        }
        if (hit->unk85 >= need && D_80072808 == 0 && D_8007280C == 0) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
    } else if (hit->kind == 0x13B && hit->unk34 == 0 && sSoundPage == 6) {
        need = 2;
        if (getDifficultyLevel() == 0) {
            need = 1;
        }
        if (hit->unk85 >= need && D_80072808 == 0 && D_8007280C == 0) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
    } else if (hit->kind == 0x13C && hit->unk34 == 0 && sSoundPage == 6) {
        need = 2;
        if (getDifficultyLevel() == 0) {
            need = 1;
        }
        if (hit->unk85 >= need && D_80072808 == 0 && D_8007280C == 0) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
    } else if (hit->kind == 0x13D && hit->unk34 == 0 && sSoundPage == 6) {
        {
        u32 hard = getDifficultyLevel() != 0;
        if (hit->unk85 >= hard) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
        }
    } else if (hit->kind == 0x13F && hit->unk34 == 0 && sSoundPage == 6) {
        {
        u32 hard = getDifficultyLevel() != 0;
        if (hit->unk85 >= hard) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x3EE;
                effect->x = hit->x;
                effect->y = hit->y;
            }
        }
        }
    }
    if (hit->kind != 0x12D) {
        if (sSlotLocked == 1) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x25A;
                effect->unk6A = 0xFE;
                effect->x = hit->x;
                effect->y = hit->y;
                if (!(hit->kind == 0x12C && hit->unk34 == 0 && sSoundPage == 1)) {
                    effect->vx = hit->vx;
                    effect->vy = hit->vy;
                }
                effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
                effect->unk74 = 2;
                effect->unk38 = 0x20;
                effect->unk77 = 0x12;
                effect->unk3C = 1;
                effect->unk86 = 1;
                effect->scaleZ = effect->scaleY = effect->scaleX = 0x333;
            }
        } else if (hit->kind != 0x19D) {
            if ((u32)(hit->kind - 0x13A) < 3 || hit->kind == 0x13E || hit->kind == 0x13F || self->kind == 0x140) {
                effect = allocEntity();
                if (effect != 0) {
                    effect->kind = 0x25A;
                    effect->unk6A = 0xFE;
                    effect->x = hit->x;
                    effect->y = hit->y;
                    if (!(hit->kind == 0x12C && hit->unk34 == 0 && sSoundPage == 1)) {
                        effect->vx = hit->vx;
                        effect->vy = hit->vy;
                    }
                    effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
                    effect->unk74 = 2;
                    effect->unk38 = 0x20;
                    effect->unk77 = 0x12;
                    effect->unk3C = 1;
                }
            } else {
                effect = allocEntity();
                if (effect != 0) {
                    effect->kind = 0x25A;
                    effect->unk6A = 0xFE;
                    effect->x = hit->x;
                    effect->y = hit->y;
                    if (!(hit->kind == 0x12C && hit->unk34 == 0 && sSoundPage == 1)) {
                        effect->vx = hit->vx;
                        effect->vy = hit->vy;
                    }
                    effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
                    effect->unk74 = 2;
                    effect->unk38 = (nextRandom() & 2) << 4;
                    effect->unk3C = 1;
                    effect->unk77 = effect->unk38;
                }
            }
        }
    } else {
        hit->targetX = self->x;
        hit->targetY = self->y;
    }
    if (hit->kind != 0x19D) {
        if ((u32)(hit->kind - 0x13A) < 3 || hit->kind == 0x13E || hit->kind == 0x13F || self->kind == 0x140) {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x25A;
                effect->unk6A = 0xB;
                effect->x = self->x;
                effect->y = self->y;
                effect->vx = self->vx >> 4;
                effect->vy = self->vy >> 4;
                effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
                effect->unk74 = 2;
                effect->unk38 = 0x20;
                effect->unk77 = 0x12;
            }
        } else {
            effect = allocEntity();
            if (effect != 0) {
                effect->kind = 0x25A;
                effect->unk6A = 0xB;
                effect->x = self->x;
                effect->y = self->y;
                effect->vx = self->vx >> 4;
                effect->vy = self->vy >> 4;
                effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
                effect->unk38 = 0x20;
                effect->unk74 = 2;
                effect->unk77 = effect->unk38;
            }
        }
    }
    heading = vectorToAngle(self->vx, self->vy);
    p = sParticlePool;
    angle = heading + 0x800;
    x = self->x;
    y = self->y;
    i = 0;
    for (j = 0;; j++) {
        if (j < 10) {
        while (p->life != 0) {
            p++;
            i++;
            if (i >= 0x1F5) {
                j = 0x1F5;
                break;
            }
        }
        if (j < 0x1F4) {
            s16 dir;
            u16 speed;
            u8 shade;

            dir = angle - (nextRandom() >> 4);
            speed = (nextRandom() >> 2) + 0x800;
            shade = (nextRandom() >> 8) + 0x40;
            p->life = 7;
            p->vx = (angleSin(dir) * speed) >> 9;
            p->vy = -((angleCos(dir) * speed) >> 9);
            p->x = x;
            p->y = y;
            p->r = p->g = p->b = shade;
        }
        } else {
            break;
        }
    }
    D_800F9CB0[slot]++;
    releaseEntity(self);
}

