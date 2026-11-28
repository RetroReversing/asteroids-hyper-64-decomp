typedef struct Entity {
    s16 x;
    s16 y;
    u8 pad4[8];
    s16 scale;
    u8 padE[0xE];
    s32 unk1C;
    s32 velX;
    s32 velY;
    u8 pad28[0x20];
    struct Entity *next;
    struct Entity *prev;
    u8 pad50[0x1A];
    u16 type;
    u8 pad6C[5];
    u8 unk71;
    u8 unk72;
    u8 unk73;
    u8 unk74;
    u8 pad75;
    u8 unk76;
    u8 pad77;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 pad7C[4];
    s32 kind;
    u8 pad84[4];
} Entity;
s32 playSoundEffect(s16 arg0);
s16 angleSin(s16 arg0);
s16 angleCos(s16 arg0);
u32 fixedSqrt(u32 value);
s16 vectorToAngle(s32 x, s32 y);
s32 applyVelocity();
Entity *allocEntity();
extern Entity *sEntityPool;
extern s32 sSoundPage;
extern u8 sActorUpdateTag[];
extern s32 sTypeSizeTable[];
extern u32 D_8007FAE0;

s32 func_8004EB10(Entity *self, s32 minKind, s32 maxKind) {
    u16 i;
    Entity *other;
    Entity *node;
    Entity *link;
    s16 angle = 0;
    u32 radius;
    u32 size;
    u32 dx;
    u32 dy;

    other = sEntityPool;
    radius = (u32) (sTypeSizeTable[0x12] * self->scale) >> 12;
    for (i = 0; i < 100; i++, other++) {
        if (other->kind >= minKind && other->kind <= maxKind && other != self && other->type != 0xFFFF && other->kind != 0xC8) {
            dx = self->x - other->x;
            dx *= dx;
            dx >>= 12;
            dy = self->y - other->y;
            dy *= dy;
            dy >>= 12;
            size = (u32) (sTypeSizeTable[other->type] * other->scale) >> 12;
            if (other->kind == 0x1C2 && other->unk78 == 5) {
                size = 0x1068;
            }
            if (fixedSqrt(dx + dy) < radius + size) {
                if (other->kind != 0x1F4) {
                    self->unk76 = 1;
                }
                if (D_8007FAE0 < 5) {
                    playSoundEffect(9);
                    node = allocEntity();
                    if (node != NULL) {
                        node->kind = 3;
                        D_8007FAE0++;
                        node->unk7A = 2;
                        node->unk73 = 0x20;
                        node->unk72 = 0x20;
                        node->unk71 = 0x20;
                        node->unk74 = 2;
                        node->unk78 = 2;
                        angle = node->unk1C = vectorToAngle(other->x - self->x, other->y - self->y) + 0x800;
                        for (link = self; link->next != NULL; link = link->next) {
                        }
                        link->next = node;
                        node->prev = link;
                    }
                }
                if (self->unk78 == 1) {
                    for (node = self; node->prev != NULL; node = node->prev) {
                    }
                    self->unk7B++;
                    node->velX = angleSin(angle) * 2;
                    node->velY = angleCos(angle) * 2;
                } else if (other->kind != 0x130 && sSoundPage != 5) {
                    if (other->next != NULL) {
                        if (other->next->kind == 0x258) {
                            other->next->unk1C += 0x800;
                        }
                    }
                    if (other->kind != 0x12D) {
                        u8 tag;
                        other->velX = -other->velX;
                        tag = sActorUpdateTag[3];
                        other->velY = -other->velY;
                        other->unk79 = tag;
                        applyVelocity(other);
                    }
                }
            }
        }
    }
    return 0;
}
