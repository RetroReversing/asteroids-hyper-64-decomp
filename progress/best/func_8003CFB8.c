typedef struct Ent {
    u16 x, y;
    char pad4[0x18];
    s32 scale;
    s32 vx, vy;
    char pad28[0x10];
    s32 unk38;
    s32 unk3C;
    char pad40[8];
    struct Ent *partner;
    char pad4C[0x1E];
    u16 type;
    char pad6C[5];
    u8 r, g, b, unk74;
    u8 pad75;
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 life;
} Ent;
typedef struct { u16 x, y; char pad4[4]; s32 vx, vy; char pad10[4]; u8 r, g, b, pad17; s32 active; } Particle;
s32 nextRandom(void);
s16 angleCos();
s16 angleSin();
void applyVelocity();
Ent *findHitInKindRange();
Ent *allocEntity();
void releaseEntity();
s32 vectorToAngle();
extern Particle sParticlePool[];

void func_8003CFB8(Ent *self) {
    Ent *hit;
    Ent *e;
    Particle *p;
    s32 level;
    s32 shade;
    u16 i, j;
    u16 x, y;
    s32 aim;

    shade = self->r;
    self->g = 0;
    self->b = 0;
    hit = self->partner;
    self->scale += 0x66;
    level = shade - 1;
    shade = level;
    self->r = shade;
    if (hit != NULL) {
        hit->r = shade;
        hit->g = 0;
        hit->b = 0;
    }
    if (level >= 0x21) {
        applyVelocity(self);
        if ((u16)(self->y + 0x2EE0) < 0x5DC1U) {
            hit = findHitInKindRange(self, 0xC8, 0xC8);
            if (hit == NULL) {
                return;
            }
            hit->unk76 = 1;
            e = allocEntity();
            if (e != NULL) {
                e->life = 0x25A;
                e->type = 0xFE;
                e->x = hit->x;
                e->y = hit->y;
                e->vx = hit->vx;
                e->vy = hit->vy;
                e->r = e->g = e->b = (nextRandom() >> 10) + 0x40;
                e->unk74 = 2;
                shade = (nextRandom() & 2); e->unk38 = shade * 0x10;
                e->unk3C = 1;
                e->unk77 = *((u8 *) e + 0x3B);
            }
            e = allocEntity();
            if (e != NULL) {
                e->life = 0x25A;
                e->type = 0xB;
                e->x = self->x;
                e->y = self->y;
                e->vx = self->vx >> 4;
                e->vy = self->vy >> 4;
                e->r = e->g = e->b = (nextRandom() >> 10) + 0x40;
                e->unk38 = 0x20;
                e->unk74 = 2;
                e->unk77 = *((u8 *) e + 0x3B);
            }
            i = j = 0;
            p = sParticlePool;
            aim = vectorToAngle(self->vx, self->vy) + 0x800;
            x = self->x;
            y = self->y;
            while (1) {
                if (i >= 10) goto done;
                while (p->active != 0) {
                    p++;
                    j++;
                    if (j >= 0x1F5) {
                        i = 0x1F5;
                        break;
                    }
                }
                if (i < 0x1F4) {
                    s16 angle = aim - (nextRandom() >> 4);
                    u16 speed = (nextRandom() >> 2) + 0x800;
                    u8 color = (nextRandom() >> 8) + 0x40;
                    p->active = 7;
                    p->vx = (angleCos(angle) * speed) >> 9;
                    p->vy = -((angleSin(angle) * speed) >> 9);
                    p->x = x;
                    p->y = y;
                    p->r = p->g = p->b = color;
                }
                i++;
            }
        }
    }
done:
    releaseEntity(self);
}
