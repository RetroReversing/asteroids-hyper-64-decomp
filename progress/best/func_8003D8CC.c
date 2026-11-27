typedef struct Ent {
    s16 x, y;
    u16 z;
    char pad6[6];
    s16 scaleX, scaleY, scaleZ;
    char pad12[0xA];
    s32 unk1C;
    s32 vx, vy;
    char pad28[0xC];
    s32 timer;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    char pad44[4];
    struct Ent *child;
    char pad4C[4];
    struct Ent *source;
    struct Ent *target;
    char pad58[0x12];
    u16 type;
    char pad6C[2];
    u8 unk6E;
    char pad6F[2];
    u8 r, g, b, unk74;
    u8 unk75;
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 kind;
} Ent;
typedef struct { u16 x, y, z; } ScreenPos;

s32 playSoundEffect(s16);
s16 angleSin(s16);
s16 angleCos(s16);
s16 vectorToAngle(s32, s32);
Ent *allocEntity(void);
s32 nextRandom(void);
Ent *findHitInKindRange(Ent *, s32, s32);
Ent *func_8003D384(Ent *, s32, s32, s32);
s32 vectorLength(s32, s32);
extern ScreenPos sSpriteScreenPos[];
extern Ent *sActorUpdateParam;

void func_8003D8CC(Ent *self) {
    Ent *target;
    Ent *e;
    s16 angle;

    self->timer += 0x28;
    self->unk3C += 1;
    self->x = sSpriteScreenPos[self->unk6E].x + (angleCos(self->timer) >> 1);
    self->y = sSpriteScreenPos[self->unk6E].y + (angleSin(self->timer) >> 1);
    if (self->unk3C >= 0x20 && (target = self->target = func_8003D384(self, 0xC9, 0x1F3, 0x4000)) != NULL) {
        self->unk3C = 0;
        angle = vectorToAngle(self->x - target->x, self->y - target->y) + 0x400;
        target = allocEntity();
        if (target != NULL) {
            playSoundEffect(0x29);
            target->kind = 0x64;
            target->timer = 1;
            target->vx -= angleCos(angle) << 4;
            target->vy += angleSin(angle) << 4;
            target->x = self->x;
            target->y = self->y;
            target->z = self->z;
            target->unk40 = vectorLength(target->vx >> 4, target->vy >> 4);
            target->unk75 = self->unk75 - 1;
            target->unk1C = self->unk1C;
            target->scaleX = target->scaleY = target->scaleZ = 0x733;
            target->r = target->g = target->b = 0x80;
            target->type = 2;
        }
    }
    target = findHitInKindRange(self, 0x12C, 0x1F3);
    while (target == NULL) {
        if (sActorUpdateParam->type != 0xFFFF) {
            return;
        }
        break;
    }
        if (target != NULL) {
            target->unk76 = 1;
            e = allocEntity();
            if (e != NULL) {
                e->kind = 0x25A;
                e->type = 0xFE;
                e->x = target->x;
                e->y = target->y;
                e->vx = target->vx;
                e->vy = target->vy;
                e->r = e->g = e->b = (nextRandom() >> 10) + 0x40;
                e->unk74 = 2;
                e->unk38 = (nextRandom() & 2) * 0x10;
                e->unk3C = 1;
                e->unk77 = e->unk38;
            }
        }
        e = allocEntity();
        if (e != NULL) {
            e->kind = 0x25A;
            e->type = 0xB;
            e->x = self->x;
            e->y = self->y;
            e->vx = self->vx >> 4;
            e->vy = self->vy >> 4;
            e->r = e->g = e->b = (nextRandom() >> 10) + 0x40;
            e->unk38 = 0x20;
            e->unk74 = 2;
            e->unk77 = e->unk38;
        }
        self->unk78 = 3;
}
