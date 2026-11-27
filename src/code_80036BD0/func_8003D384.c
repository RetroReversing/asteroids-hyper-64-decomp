#include "common.h"

typedef struct Entity {
    s16 x;
    s16 y;
    u8 pad4[0x66];
    u16 unk6A;
    u8 pad6C[0x14];
    s32 type;
    u8 pad84[4];
} Entity;
extern s16 *sEntityPool;
void *func_8003D384(void *arg0, s32 arg1, s32 arg2, u32 arg3)
{
    Entity *self = arg0;
    Entity *ent = (Entity *) sEntityPool;
    u16 closest = 0;
    u8 found = 0;
    u16 i;
    u32 dist;
    s32 dx;
    s32 dy;

    arg3 *= arg3;
    arg3 >>= 12;
    for (i = 0; i < 100; i++, ent++) {
        if (ent->type >= arg1 && arg2 >= ent->type && ent != self && ent->unk6A != 0xFFFF &&
            ent->type != 0xC9 && (self->type != 0x66 || ent->type != 0x12F)) {
            dist = self->x - ent->x;
            dist *= dist;
            dist >>= 12;
            dy = self->y - ent->y;
            dy *= dy;
            dist += (u32) dy >> 12;
            if (dist < arg3) {
                closest = i;
                arg3 = dist;
                found = 1;
            }
        }
    }
    if (found) {
        return (Entity *) sEntityPool + closest;
    }
    return NULL;
}
