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

u16 lookupActorValue();
s16 angleCos();
s16 angleSin();
s32 nextRandom();
extern s32 sSlotLocked;
extern s32 sSoundPage;
extern void *gActorTarget;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    u8 pad28[0x34];
    s32 unk5C;
    u8 pad60[6];
    u16 unk66;
    u16 unk68;
    u16 unk6A;
    u8 pad6C[5];
    u8 unk71;
    u8 unk72;
    u8 unk73;
    s8 unk74;
    u8 pad75[3];
    s8 unk78;
} Obj;

/* Gives a spawned actor a random heading, drift speed and frame, and sets its shading to neutral. */ void initRandomVelocityActor(void *actor) {
    s32 rnd;
    s16 dir;
    u16 frameIndex;

    rnd = nextRandom();
    dir = (u32) nextRandom() >> 3;
    ((Obj *) actor)->unk73 = 0x80;
    ((Obj *) actor)->unk72 = 0x80;
    ((Obj *) actor)->unk71 = 0x80;
    ((Obj *) actor)->unk74 = 0;
    frameIndex = lookupActorValue(actor) + ((u16) ((u32) (rnd & 0xFFFF) % 3) * 3);
    ((Obj *) actor)->unk6A = frameIndex;
    if (sSoundPage == 5) {
        ((Obj *) actor)->unk6A = frameIndex + 9;
        if (((Obj *) actor)->unk68 < (((Obj *) actor)->unk66 * 0xF)) {
            ((Obj *) actor)->unk6A = 0xFFFF;
            ((Obj *) actor)->unk68 += 1;
            return;
        }
        if (((Obj *) gActorTarget)->unk6A == 0xFFFF) {
            ((Obj *) actor)->unk6A = ((Obj *) gActorTarget)->unk6A;
            return;
        }
    }
    ((Obj *) actor)->unk78 = 1;
    if (((Obj *) actor)->unk5C == 0) {
        if (sSlotLocked != 0) {
            ((Obj *) actor)->unk20 = (angleCos(dir) * (s32) (((u32) (rnd & 0xFFFF) >> 8) + 0x266)) >> 9;
            ((Obj *) actor)->unk24 = (angleSin(dir) * (s32) (((u32) (rnd & 0xFFFF) >> 8) + 0x266)) >> 9;
        } else {
            ((Obj *) actor)->unk20 = (angleCos(dir) * (s32) (((u32) (rnd & 0xFFFF) >> 6) + 0x266)) >> 8;
            ((Obj *) actor)->unk24 = (angleSin(dir) * (s32) (((u32) (rnd & 0xFFFF) >> 6) + 0x266)) >> 8;
        }
    }
}

