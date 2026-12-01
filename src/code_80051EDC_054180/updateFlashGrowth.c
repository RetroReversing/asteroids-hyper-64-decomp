#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Particle {
    char pad0[6]; u16 x; u16 y; char padA[2]; u16 scaleX; u16 scaleY; u16 scaleZ; char pad12[2];
    s32 angleA; s32 angleB; s32 spin; s32 velX; s32 velY; char pad28[0x24]; s32 timer; char pad50[0x30]; s32 lifetime;
} Particle;
typedef struct FlashObj {
    char pad0[0x1C]; s32 phase; char pad20[0x14]; s32 frameCount; char pad38[0x10]; Particle *child; char pad4C[4]; Particle *doneChild;
    char pad54[0x24]; u8 state;
} FlashObj;

/* Each frame: advances the flash phase, damps and grows its child particle, and hands the child off to doneChild
 * once it is large enough. Ends the flash (state 3) after 241 frames. */
void updateFlashGrowth(FlashObj *obj) {
    Particle *n;
    u16 s;
    obj->frameCount++;
    obj->phase += 0x28;
    if (obj->child != NULL) {
        obj->child->velX -= 0x28;
        obj->child->velY -= 0x28;
        obj->child->angleB -= obj->child->velX >> 7;
        obj->child->angleA += obj->child->velY >> 7;
        obj->child->x += obj->child->velX >> 5;
        obj->child->y += obj->child->velY >> 5;
        obj->child->scaleX = obj->child->scaleY = obj->child->scaleZ = obj->child->scaleZ + 0x19;
        if ((s16) obj->child->scaleX >= 0xCCD) {
            obj->child->velX = 0x2000;
            obj->child->velY = 0x2000;
            obj->child->spin = 0;
            obj->child->scaleX = obj->child->scaleY = obj->child->scaleZ = 0xCCC;
            obj->child->lifetime = 0x12D;
            obj->doneChild = obj->child; n = obj->child; n->timer = 0;
            obj->child = NULL;
            obj->frameCount = 0;
            return;
        }
    }
    if (obj->frameCount >= 0xF1) {
        obj->state = 3;
    }
}
