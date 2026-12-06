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

s32 playSoundEffect();
s32 absS32();
s16 angleCos();
s16 angleSin();
void * allocEntity();
s32 turnActorTowardTarget();
extern s32 D_80075F78[];
extern s32 D_80075F98;
extern s32 gActorTarget;

typedef struct Actor {
    u16 x;
    u16 y;
    u8 p4[2];
    u16 vx;
    u16 vy;
    u8 pa[0x14];
    s16 angle;
    s32 dx;
    s32 dy;
    u8 p28[0xC];
    s32 mode;
    s32 turn;
    s32 timer;
    u8 p40[8];
    struct Actor *partner;
    struct Actor *next;
    u8 p50[0x1A];
    u16 kind;
    u8 p6c[5];
    u8 b;
    u8 g;
    u8 r;
    u8 layer;
    u8 p75;
    u8 hit;
    u8 p77;
    u8 type;
    u8 p79[2];
    u8 hits;
    u8 p7c[4];
    s32 life;
} Actor;
/* Updates one of a linked pair of gun pods: fires at the pod's timed interval, then orbits its partner's chain. */ void updateTwinGunPod(Actor *pod) {
    Actor *firing;
    Actor *shot;

    pod->timer++;
    turnActorTowardTarget(pod, 0x44, 0x800, gActorTarget);
    if (pod->hit != 0) {
        pod->hit = 0;
        if (++pod->hits >= 2) {
            playSoundEffect(0xF);
            pod->hits = 0;
            pod->kind = 0xFFFF;
        } else {
            playSoundEffect(0x2B);
        }
    }
    if (pod->mode == 1) {
        if ((pod->kind == 0xFFFF) && (pod->partner->kind == 0xFFFF)) {
            return;
        }
        firing = pod;
        if ((u32) pod->timer > (u32) D_80075F78[D_80075F98]) {
            firing = pod->partner;
        }
        if (pod->kind == 0xFFFF) {
            firing = pod->partner;
        } else if (pod->partner->kind == 0xFFFF) {
            firing = pod;
        }
        if (((u32) pod->timer % ({ u32 p = D_80075F78[D_80075F98]; p; })) == 0) {
            shot = allocEntity();
            if (shot != NULL) {
                shot->x = firing->x;
                shot->y = firing->y;
                shot->life = 0x1C2;
                shot->type = 0xC;
                shot->dx = -((angleSin(firing->angle) << 0x10) >> 0xC);
                shot->dy = (angleCos(firing->angle) << 0x10) >> 0xC;
                shot->layer = 2;
                shot->kind = 0x26;
                shot->r = 0xE6;
                shot->g = 0xE6;
                shot->b = 0xE6;
            }
            if (((u32) (D_80075F78[D_80075F98] * 2) < (u32) pod->timer) && (pod->kind != 0xFFFF)) {
                pod->timer = 1;
                shot = allocEntity();
                if (shot != NULL) {
                    playSoundEffect(0x1D);
                    shot->x = pod->x;
                    shot->y = pod->y;
                    shot->life = 0x1C2;
                    shot->type = 0xC;
                    shot->dx = -((angleSin(pod->angle) << 0x10) >> 0xC);
                    shot->dy = (angleCos(pod->angle) << 0x10) >> 0xC;
                    shot->layer = 2;
                    shot->kind = 0x26;
                    shot->r = 0xCB;
                    shot->g = 0xCB;
                    shot->b = 0xCB;
                }
            }
        }
    }
    if (pod->mode == 1) { pod->turn = 0xE66; } else { pod->turn = -0xE66; }
    shot = pod;
    while (shot->next != 0) {
        shot = shot->next;
    }
    pod->vx = (angleCos(shot->angle) * pod->turn) >> 0xC;
    pod->vy = (angleSin(shot->angle) * pod->turn) >> 0xC;
    pod->vx -= (angleSin(shot->angle) * absS32(pod->turn)) >> 0xD;
    pod->vy += (angleCos(shot->angle) * absS32(pod->turn)) >> 0xD;
}

