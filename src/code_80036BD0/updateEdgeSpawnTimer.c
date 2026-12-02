#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect(s16); /* matched callee */
void setRandomHeadingVelocity(void *); /* matched callee */
void * allocEntity(void); /* matched callee */
s32 nextRandom(void); /* matched callee */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
extern s32 sSlotLocked[];
extern u32 D_80075E20;

typedef struct E {
    s16 x, y;
    u8 pad4[8];
    s16 sx, sy, sz;
    u8 pad12[14];
    s32 vx;
    u8 pad24[0x14];
    s32 f38;
    u8 pad3C[4];
    s32 f40;
    u8 pad44[4];
    struct E *child;
    struct E *parent;
    u8 pad50[0xC];
    s32 f5C;
    u8 pad60[6];
    u16 f66, f68, f6A;
    u8 pad6C[8];
    u8 f74;
    u8 pad75[3];
    u8 f78;
    u8 pad79[3];
    u8 f7C, f7D, f7E;
    u8 pad7F;
    s32 f80;
} E;
extern M2C_UNK8 sEnemyCounts[];

/* Counts down the spawn cooldown, then places an enemy on a random screen edge (or respawns it on an open edge) and spawns its linked shot entities. */ void updateEdgeSpawnTimer(E *spawner) {
    E *shot;
    E *subShot;
    s32 edgeRoll;
    s32 flag;

    if (spawner->f68 < spawner->f66) {
        spawner->f68++;
        return;
    }
    if (sSlotLocked[0] != 0 || (((u8 *) sEnemyCounts)[0] <= spawner->f7C && ((u8 *) sEnemyCounts)[1] <= spawner->f7D && ((u8 *) sEnemyCounts)[2] <= spawner->f7E && spawner->f7D >= D_80075E20)) {
        shot = (E *) allocEntity();
        if (shot != NULL) {
            shot->parent = spawner;
            spawner->child = shot;
            shot->f80 = 1;
        }
        if (spawner->f40 == 0) {
            flag = sSlotLocked[0];
            spawner->f6A = 0x27;
            if (flag != 0) {
                spawner->sz = 0x999;
                spawner->sy = 0x999;
                spawner->sx = 0x999;
            } else if (spawner->child != NULL) {
                subShot = (E *) allocEntity();
                if (subShot != NULL) {
                    subShot->f80 = 1;
                    subShot->f6A = 0x32;
                    subShot->f74 = 2;
                    spawner->child->child = subShot;
                }
            }
        } else {
            if (sSlotLocked[0] != 0) {
                spawner->sz = 0x4CC;
                spawner->sy = 0x4CC;
                spawner->sx = 0x4CC;
            }
            spawner->f6A = 0x28;
        }
        spawner->f78 = 1;
        if (spawner->f5C == 0 || sSlotLocked[0] != 0) {
            edgeRoll = nextRandom();
            spawner->y = (sSlotLocked[0] != 0 ? 0x18F0 : 0x4000) - edgeRoll;
            if (edgeRoll & 1) {
                if (sSlotLocked[0] != 0) {
                    spawner->x = -0x4000;
                    spawner->f38 = -0x4000;
                } else {
                    spawner->x = -0x4E20;
                    spawner->f38 = -0x4E20;
                }
            } else if (sSlotLocked[0] != 0) {
                spawner->x = 0x4000;
                spawner->f38 = 0x4000;
            } else {
                spawner->x = 0x4E20;
                spawner->f38 = 0x4E20;
            }
            if (sSlotLocked[0] != 0) {
                spawner->f38 >>= spawner->f40 ^ 1;
                spawner->vx = -spawner->f38;
                spawner->x >>= 1;
            } else {
                spawner->vx = -spawner->f38 >> 1;
            }
        } else {
            setRandomHeadingVelocity(spawner);
            respawnOnOpenEdge(spawner);
            spawner->f38 = spawner->x;
        }
        playSoundEffect(spawner->f40 == 0 ? 0x18 : 0x24);
    }
}

