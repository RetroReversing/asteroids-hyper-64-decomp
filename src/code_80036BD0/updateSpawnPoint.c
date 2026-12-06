#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
void placeOnOpenEdge(void *);
void setSpawnRandomOffset(void *, void *);
s32 nextRandom(void);
extern s32 D_80075F60;

typedef struct E49B38 {
    s16 x; s16 y; u8 pad4[0x1C]; s32 vx; u8 pad24[0x10]; s32 unk34; s32 unk38; s32 kind;
    s32 timer; s32 delay; struct E49B38 *child; struct E49B38 *parent; u8 pad50[0xC]; void *area;
    u8 pad60[0xA]; u16 unk6A; u8 pad6C[8]; u8 unk74; u8 unk75; u8 unk76; u8 unk77; u8 state; u8 pad79; u8 unk7A; u8 pad7B[4]; u8 unk7F; s32 unk80;
} E49B38;

/* Spawn point: after its delay, spawns a body and marker entity, places itself at a random screen edge, and resets its timers. */ void updateSpawnPoint(E49B38 *obj) {
    E49B38 *bodyEntity;
    E49B38 *markerEntity;
    s32 edgeRoll;

    if (D_80075F60 != 1) {
        if (obj->timer < obj->delay) {
            obj->timer++;
            return;
        }
        obj->unk75 = 2;
        obj->unk6A = 0x3B;
        obj->state = 1;
        obj->timer = obj->unk38;
        bodyEntity = allocEntity();
        if (bodyEntity != 0) {
            bodyEntity->unk80 = 0x40D;
            bodyEntity->unk6A = obj->unk6A + 3;
            bodyEntity->unk75 = obj->unk75;
            bodyEntity->parent = obj;
            obj->child = bodyEntity;
            switch (obj->kind & 0x7F) {
            case 1: bodyEntity->unk77 = 0x26; break;
            case 2: bodyEntity->unk77 = 0x27; break;
            case 3: bodyEntity->unk77 = 0x28; break;
            case 4: bodyEntity->unk77 = 0x29; break;
            case 5: bodyEntity->unk77 = 0x2A; break;
            case 6: bodyEntity->unk77 = 0x2B; break;
            case 7: bodyEntity->unk77 = 0x2C; break;
            case 8: bodyEntity->unk77 = 0x2D; break;
            case 9: bodyEntity->unk77 = 0x2E; break;
            case 10: bodyEntity->unk77 = 0x2F; break;
            case 11: bodyEntity->unk77 = 0x30; break;
            case 12: bodyEntity->unk77 = 0x31; break;
            case 13: bodyEntity->unk77 = 0x32; break;
            case 14: bodyEntity->unk77 = 0x33; break;
            case 15: bodyEntity->unk77 = 0x34; break;
            case 16: bodyEntity->unk77 = 0x35; break;
            case 0:
            default: bodyEntity->unk77 = 0x25; break;
            }
            bodyEntity->unk74 = 2;
        }
        markerEntity = allocEntity();
        if (markerEntity != 0) {
            markerEntity->unk80 = 0x411;
            markerEntity->unk6A = 0x3D;
            markerEntity->parent = bodyEntity;
            bodyEntity->child = markerEntity;
            markerEntity->unk7A = 2;
            markerEntity->unk75 = obj->unk75;
            markerEntity->unk7F = 1;
            markerEntity->unk74 = 2;
        }
        if (obj->area == 0) {
            edgeRoll = nextRandom() >> 1;
            obj->y = 0x2000 - edgeRoll;
            if (edgeRoll & 1) {
                obj->x = -0x4E20;
            } else {
                obj->x = 0x4E20;
            }
            obj->vx = -obj->x >> 1;
        } else {
            setSpawnRandomOffset(obj, markerEntity);
            placeOnOpenEdge(obj);
        }
        obj->unk34 = 0x199;
        obj->unk38 = 0x199;
    }
}

