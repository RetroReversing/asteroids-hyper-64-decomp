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

s32 absS32(s32); /* matched callee */
void * allocEntity(void); /* matched callee */
s16 angleSin(s16); /* matched callee */
s16 angleCos(s16); /* matched callee */
void applyVelocity(void *); /* matched callee */
void wrapActorAngles(void *); /* matched callee */
void initEdgeParticlePosition(void *); /* matched callee */
u16 lookupActorValue(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
void placeOnRandomOpenEdge(void *); /* matched callee */
s32 playSoundEffect(s16); /* matched callee */
void releaseEntity(void *); /* matched callee */
void setRandomEntityVelocity(void *); /* matched callee */
s16 vectorToAngle(s32, s32); /* matched callee */
M2C_UNK doNothingCallbackAZ(M2C_UNK);                     /* extern */
u32 vectorLength(s16, s32);                         /* extern */
extern s32 sSlotLocked;
extern u32 D_8006DF64;
extern s32 D_800728A4;
extern volatile s32 D_80075E00;
extern volatile s32 D_80075E04;
extern volatile s32 D_80075E08;
extern volatile s32 D_80075E0C;
extern u32 D_80075E10;
extern u16 gEarthHitCount;
extern s32 sActorUpdateTag;
extern M2C_UNK playerScores;
extern M2C_UNK sEnemyCounts;
extern M2C_UNK sScoreTable;
extern s32 sSoundOverrideMode;
extern s32 sSoundPage;
extern u8 sTwoPlayerMode;

typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x8];
    u16 mC;
    u16 mE;
    u16 m10;
    char pad12[0xE];
    s32 m20;
    s32 m24;
    char pad28[0xC];
    s32 m34;
    char pad38[0x8];
    s32 m40;
    char pad44[0x4];
    void *m48;
    char pad4C[0x10];
    s32 m5C;
    char pad60[0xA];
    u16 m6A;
    u8 m6C;
    s8 m6D;
    char pad6E[0x1];
    s8 m6F;
    char pad70[0x1];
    s8 m71;
    s8 m72;
    s8 m73;
    char pad74[0x4];
    s8 m78;
    char pad79[0x7];
    s32 m80;
    char pad84[0x2];
    u8 m86;
} Rec_func_80035DDC_temp_v0;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x8];
    s16 mC;
    s16 mE;
    s16 m10;
    char pad12[0xA];
    s32 m1C;
    char pad20[0x2C];
    void *m4C;
    char pad50[0x1A];
    s16 m6A;
    char pad6C[0x5];
    s8 m71;
    s8 m72;
    s8 m73;
    s8 m74;
    char pad75[0x2];
    s8 m77;
    char pad78[0x8];
    s32 m80;
} Rec_func_80035DDC_temp_v0_4;
typedef struct {
    char pad0[0x40];
    s32 m40;
    char pad44[0x18];
    s32 m5C;
    char pad60[0x20];
    s32 m80;
} Rec_func_80035DDC_temp_v0_5;
typedef struct {
    char pad0[0x6F];
    s8 m6F;
    char pad70[0x10];
    s32 m80;
} Rec_func_80035DDC_temp_v0_7;
typedef struct {
    char pad0[0x80];
    s32 m80;
} Rec_func_80035DDC_temp_v0_9;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x18];
    s32 m1C;
    char pad20[0x55];
    s8 m75;
    char pad76[0xA];
    s32 m80;
} Rec_func_80035DDC_temp_v0_10;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x8];
    s16 mC;
    s16 mE;
    s16 m10;
    char pad12[0xA];
    s32 m1C;
    char pad20[0x2C];
    void *m4C;
    char pad50[0x1A];
    u16 m6A;
    char pad6C[0x5];
    s8 m71;
    s8 m72;
    s8 m73;
    s8 m74;
    u8 m75;
    char pad76[0x1];
    s8 m77;
    char pad78[0x8];
    s32 m80;
} Rec_func_80035DDC_temp_v0_11;
typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_80035DDC_temp_a0_2;
typedef struct {
    char pad0[0x40];
    s32 m40;
    char pad44[0x18];
    s32 m5C;
    char pad60[0x20];
    s32 m80;
} Rec_func_80035DDC_temp_v0_14;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x16];
    s32 m1C;
    char pad20[0x55];
    u8 m75;
    char pad76[0xA];
    s32 m80;
} Rec_func_80035DDC_temp_v0_15;
typedef struct {
    char pad0[0x40];
    s32 m40;
    char pad44[0x18];
    s32 m5C;
    char pad60[0x20];
    s32 m80;
} Rec_func_80035DDC_temp_v0_16;

/* Per-frame actor update: applies velocity, handles the death path (score, debris, enemy counts) and the timed kill/explosion path, then releases the actor when it is done. */ void updateActorDeathAndSpawns(void *arg0) {
    s16 temp_v0_13;
    s16 temp_v1_14;
    s32 *temp_a0;
    s32 *temp_v1_5;
    s32 *temp_v1_7;
    s32 temp_v0_2;
    s32 temp_v1_10;
    s32 var_a1;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 temp_v0_3;
    u16 temp_v0_12;
    u16 temp_v1_8;
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_v0_6;
    u32 temp_v0_8;
    u8 *counts;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u8 *temp_v1_11;
    u8 *temp_v1_12;
    u8 *temp_v1_13;
    u8 *temp_v1_9;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_6;
    u8 var_a0;
    void *temp_a0_2;
    void *temp_v0;
    #define temp_v0_10 temp_v0
    void *temp_v0_11;
    #define temp_v0_14 temp_v0
    #define temp_v0_15 temp_v0
    #define temp_v0_16 temp_v0
    void *temp_v0_4;
    #define temp_v0_5 temp_v0
    #define temp_v0_7 temp_v0
    #define temp_v0_9 temp_v0

    var_s5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x3C) != 0x4D2) && (M2C_FIELD(arg0, u8 *, 0x6C) == 0)) {
        M2C_FIELD(arg0, u16 *, 0x10) = 0xB33U;
        M2C_FIELD(arg0, u16 *, 0xE) = 0xB33U;
        M2C_FIELD(arg0, u16 *, 0xC) = 0xB33U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        if (sSoundOverrideMode != 0) {
            temp_v1 = M2C_FIELD(arg0, u8 *, 0x86);
            var_a1 = 0;
if (temp_v1 == 0) {
if (M2C_FIELD(arg0, s32 *, 0x34) == 2) { --D_80075E00; } else { ++D_80075E00; }
if (D_80075E00 == 0) {
  if ((M2C_FIELD(arg0, u8 *, 0x6E) == 0) && (D_80075E04 != 0) && (D_80075E08 != 0) && (D_80075E0C != 0)) { ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += 0x190; }
} else 
if (M2C_FIELD(arg0, u8 *, 0x6E) == 1 && D_80075E04 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 2 && D_80075E08 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 3 && D_80075E0C == 0) { var_a1 = 1; }
}
else if (temp_v1 == 1) {
if (M2C_FIELD(arg0, s32 *, 0x34) == 2) { --D_80075E04; } else { ++D_80075E04; }
if (D_80075E04 == 0) {
  if ((M2C_FIELD(arg0, u8 *, 0x6E) == 1) && (D_80075E00 != 0) && (D_80075E08 != 0) && (D_80075E0C != 0)) { ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += 0x190; }
} else 
if (M2C_FIELD(arg0, u8 *, 0x6E) == 0 && D_80075E00 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 2 && D_80075E08 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 3 && D_80075E0C == 0) { var_a1 = 1; }
}
else if (temp_v1 == 2) {
if (M2C_FIELD(arg0, s32 *, 0x34) == 2) { --D_80075E08; } else { ++D_80075E08; }
if (D_80075E08 == 0) {
  if ((M2C_FIELD(arg0, u8 *, 0x6E) == 2) && (D_80075E00 != 0) && (D_80075E04 != 0) && (D_80075E0C != 0)) { ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += 0x190; }
} else 
if (M2C_FIELD(arg0, u8 *, 0x6E) == 0 && D_80075E00 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 1 && D_80075E04 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 3 && D_80075E0C == 0) { var_a1 = 1; }
}
else if (temp_v1 == 3) {
if (M2C_FIELD(arg0, s32 *, 0x34) == 2) { --D_80075E0C; } else { ++D_80075E0C; }
if (D_80075E0C == 0) {
  if ((M2C_FIELD(arg0, u8 *, 0x6E) == 3) && (D_80075E00 != 0) && (D_80075E04 != 0) && (D_80075E08 != 0)) { ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += 0x190; }
} else 
if (M2C_FIELD(arg0, u8 *, 0x6E) == 0 && D_80075E00 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 1 && D_80075E04 == 0) { var_a1 = 1; }
else if (M2C_FIELD(arg0, u8 *, 0x6E) == 2 && D_80075E08 == 0) { var_a1 = 1; }
}
            if (var_a1 != 0) {
                ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += 0x32;
            } else {
                ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x86)] += ((u16 *)&sScoreTable)[M2C_FIELD(arg0, s32 *, 0x34)];
            }
        } else {
            ((s32 *)&playerScores)[M2C_FIELD(arg0, u8 *, 0x6E)] += ((u16 *)&sScoreTable)[M2C_FIELD(arg0, s32 *, 0x34)];
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
            for (var_s4 = 0; (u16)var_s4 < 2; ) {
            temp_v0 = allocEntity();
            if (temp_v0 != NULL) {
                { u8 owner = M2C_FIELD(arg0, u8 *, 0x86);
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m80) = 0x12C;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m78) = 1;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m86) = owner; }
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                var_s5 = nextRandom();
                if (!(var_s4 & 0xFFFF) && (sTwoPlayerMode != 0)) {
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
                }
                if (sSoundPage != 5) {
                    var_s0 = (u32)nextRandom() >> 3;
                } else {
                    temp_v0_2 = nextRandom() >> 4;
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m6D) = 1;
                    var_s0 = (u32) -temp_v0_2;
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m6C) = (u8) M2C_FIELD(arg0, u8 *, 0x6C);
                    temp_v1_8 = M2C_FIELD(arg0, u16 *, 0xC);
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m10) = temp_v1_8;
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->mE) = temp_v1_8;
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->mC) = temp_v1_8;
                    if (!(var_s4 & 0xFFFF)) {
                        (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
                    }
                }
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
if (sSlotLocked != 0) {
s16 dir = (s16)var_s0;
s16 cosine;
s32 scale;
s32 scale2;
((Rec_func_80035DDC_temp_v0 *)temp_v0)->m6F = (s8) (nextRandom() & 3);
cosine = angleCos(dir);
scale = ((Rec_func_80035DDC_temp_v0 *)temp_v0)->m34 * 0x199 + 0x266;
((Rec_func_80035DDC_temp_v0 *)temp_v0)->m20 = (s32)(cosine * (scale + ((u32)(var_s5 & 0xFFFF) >> 8))) >> 9;
cosine = angleSin(dir);
scale2 = ((Rec_func_80035DDC_temp_v0 *)temp_v0)->m34 * 0x199 + 0x266;
var_v0_7 = (s32)(cosine * (scale2 + ((u32)(var_s5 & 0xFFFF) >> 8))) >> 9;
} else {
s16 dir = (s16)var_s0;
s16 cosine;
s32 scale;
s32 scale2;
cosine = angleCos(dir);
scale = ((Rec_func_80035DDC_temp_v0 *)temp_v0)->m34 * 0x199 + 0x266;
((Rec_func_80035DDC_temp_v0 *)temp_v0)->m20 = (s32)(cosine * (scale + ((u32)(var_s5 & 0xFFFF) >> 6))) >> 8;
cosine = angleSin(dir);
scale2 = ((Rec_func_80035DDC_temp_v0 *)temp_v0)->m34 * 0x199 + 0x266;
var_v0_7 = (s32)(cosine * (scale2 + ((u32)(var_s5 & 0xFFFF) >> 6))) >> 8;
}
(((Rec_func_80035DDC_temp_v0 *) temp_v0)->m24) = var_v0_7;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                counts = (u8 *)&sEnemyCounts;
                { s32 index = M2C_FIELD(arg0, s32 *, 0x34) + 1;
                  temp_v1_9 = &counts[index]; }
                *temp_v1_9 += 1;
                temp_v0_3 = (M2C_FIELD(arg0, u8 *, 0x37) << 5) - 0x80;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m73) = temp_v0_3;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m72) = temp_v0_3;
                (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m71) = temp_v0_3;
            }
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                var_s4 += 1;
            } else if (!(var_s5 & 0x20)) {
                var_s4 += 1;
            } else {
                temp_v0_4 = allocEntity();
                if (temp_v0_4 != NULL) {
                    if (sSoundPage != 5) {
                        (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m6A) = (u16) ((((Rec_func_80035DDC_temp_v0 *) temp_v0)->m6A) + 9);
                    }
                    playSoundEffect(0xB);
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m80) = 0x258;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m6A) = 0x13;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m4C) = temp_v0;
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m48) = temp_v0_4;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    temp_v0_12 = M2C_FIELD(arg0, u16 *, 2);
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m10) = 0x800;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->mE) = 0x800;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->mC) = 0x800;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m73) = 0;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m72) = 0;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m71) = 0;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m74) = 2;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m2) = temp_v0_12;
                    var_s4 += 1;
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m1C) = (s32) (vectorToAngle((((Rec_func_80035DDC_temp_v0 *) temp_v0)->m20), (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m24)) + 0x800);
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m20) = (s32) ((((Rec_func_80035DDC_temp_v0 *) temp_v0)->m20) * 2);
                    (((Rec_func_80035DDC_temp_v0 *) temp_v0)->m24) = (s32) ((((Rec_func_80035DDC_temp_v0 *) temp_v0)->m24) * 2);
                    (((Rec_func_80035DDC_temp_v0_4 *) temp_v0_4)->m77) = 0x21;
                } else {
                    var_s4 += 1;
                }
            }
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x40) > 0) {
            temp_v0_5 = allocEntity();
            if (temp_v0_5 != NULL) {
                (((Rec_func_80035DDC_temp_v0_5 *) temp_v0_5)->m80) = 0x12C;
                (((Rec_func_80035DDC_temp_v0_5 *) temp_v0_5)->m5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                setRandomEntityVelocity(temp_v0_5);
                placeOnRandomOpenEdge(temp_v0_5);
                M2C_FIELD(&sEnemyCounts, u8 *, 0) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 0) + 1);
                (((Rec_func_80035DDC_temp_v0_5 *) temp_v0_5)->m40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) - 1);
            }
        }
        temp_v1_10 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_v1_10 == 3) {
            playSoundEffect(0x17);
        } else if (temp_v1_10 < 2) {
            playSoundEffect(0xD);
        } else {
            playSoundEffect(6);
        }
        temp_v1_11 = (u8 *)&sEnemyCounts + M2C_FIELD(arg0, s32 *, 0x34);
        *temp_v1_11 -= 1;
        doNothingCallbackAZ(3);
        if ((sSlotLocked != 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 0) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 1) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 2) == 0)) {
            temp_v0_6 = D_8006DF64 + 1;
            D_8006DF64 = temp_v0_6;
            if (temp_v0_6 >= 0xBU) {
                D_8006DF64 = 0xA;
            }
            var_s0_2 = 0;
            if (D_8006DF64 != 0) {
                do {
                    temp_v0_7 = allocEntity();
                    if (temp_v0_7 != NULL) {
                        (((Rec_func_80035DDC_temp_v0_7 *) temp_v0_7)->m80) = 0x12C;
                        initEdgeParticlePosition(temp_v0_7);
                        (((Rec_func_80035DDC_temp_v0_7 *) temp_v0_7)->m6F) = (s8) (nextRandom() & 3);
                        M2C_FIELD(&sEnemyCounts, u8 *, 0) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 0) + 1);
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < (u32) D_8006DF64);
            }
        }
        if ((D_800728A4 != 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 0) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 1) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 2) == 0)) {
            temp_v0_8 = D_80075E10 + 1;
            D_80075E10 = temp_v0_8;
            if (temp_v0_8 >= 9U) {
                D_80075E10 = 8;
            }
            var_s0_3 = 0;
            if (D_80075E10 != 0) {
                do {
                    temp_v0_9 = allocEntity();
                    if (temp_v0_9 != NULL) {
                        (((Rec_func_80035DDC_temp_v0_9 *) temp_v0_9)->m80) = 0x12C;
                        initEdgeParticlePosition(temp_v0_9);
                        ++M2C_FIELD(&sEnemyCounts, u8 *, 0);
                    }
                    var_s0_3 += 1;
                } while (var_s0_3 < D_80075E10);
            }
        }
        goto block_167;
    }
    if (M2C_FIELD(arg0, u8 *, 0x79) != sActorUpdateTag) {
        applyVelocity(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        var_s0_4 = 0;
        if ((absS32((s32) (s16) M2C_FIELD(arg0, u16 *, 0)) >= 0x4E21) || (absS32((s16) M2C_FIELD(arg0, u16 *, 2) >= 0x3E81) != 0)) {
            var_s0_4 = 1;
        }
        if (var_s0_4 != 0) {
            { u8 *counts = (u8 *)&sEnemyCounts;
              --counts[1]; }
            doNothingCallbackAZ(3);
            goto block_167;
        }
        goto block_146;
    }
block_146:
    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
    if (sSoundPage == 5) {
        if (!(M2C_FIELD(arg0, u32 *, 0x6C) & 0xFFFF0000U)) {
            if (vectorLength((s16) M2C_FIELD(arg0, u16 *, 0), (s16) M2C_FIELD(arg0, u16 *, 2) - 0x4000) < 0x4E21U) {
                temp_v0_10 = allocEntity();
                if (temp_v0_10 != NULL) {
                    playSoundEffect(0x93);
                    (((Rec_func_80035DDC_temp_v0_10 *) temp_v0_10)->m80) = 0x3F4;
                    (((Rec_func_80035DDC_temp_v0_10 *) temp_v0_10)->m1C) = (s32) ((s32) (M2C_FIELD(arg0, u16 *, 0) << 0x10) >> 0x16);
                    (((Rec_func_80035DDC_temp_v0_10 *) temp_v0_10)->m0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    (((Rec_func_80035DDC_temp_v0_10 *) temp_v0_10)->m2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                    M2C_FIELD(arg0, u8 *, 0x75) = 1U;
                    (((Rec_func_80035DDC_temp_v0_10 *) temp_v0_10)->m75) = 1;
                }
                temp_v0_11 = allocEntity();
                if (temp_v0_11 != NULL) {
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m80) = 0x258;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m6A) = lookupActorValue(temp_v0_11);
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m4C) = arg0;
                    M2C_FIELD(arg0, M2C_UNK **, 0x48) = temp_v0_11;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    temp_v0_12 = M2C_FIELD(arg0, u16 *, 2);
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m10) = 0xE66;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->mE) = 0xE66;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->mC) = 0xE66;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m73) = 0;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m72) = 0;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m71) = 0;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m74) = 2;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m2) = temp_v0_12;
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m75) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m1C) = (s32) (vectorToAngle(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24)) + 0x800);
                    (((Rec_func_80035DDC_temp_v0_11 *) temp_v0_11)->m77) = 0x21;
                }
                M2C_FIELD(arg0, u8 *, 0x6C) = 1U;
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
            if (M2C_FIELD(arg0, s16 *, 0x64) < 0x50) {
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x20) * 0xFD7) >> 0xC);
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x24) * 0xFD7) >> 0xC);
                M2C_FIELD(arg0, s16 *, 0x64) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x64) + 1);
            }
            temp_v0_12 = M2C_FIELD(arg0, u16 *, 0x10) - 8;
            M2C_FIELD(arg0, u16 *, 0x10) = temp_v0_12;
            M2C_FIELD(arg0, u16 *, 0xE) = temp_v0_12;
            M2C_FIELD(arg0, u16 *, 0xC) = temp_v0_12;
            if ((s16) temp_v0_12 < 5) {
                M2C_FIELD(arg0, u16 *, 0x10) = 4U;
                M2C_FIELD(arg0, u16 *, 0xE) = 4U;
                M2C_FIELD(arg0, u16 *, 0xC) = 4U;
            }
            if (M2C_FIELD(arg0, M2C_UNK **, 0x48) != NULL) {
                temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x48);
                temp_v0_13 = M2C_FIELD(arg0, u16 *, 0xC) + 0x199;
                (((Rec_func_80035DDC_temp_a0_2 *) temp_v0)->m10) = temp_v0_13;
                (((Rec_func_80035DDC_temp_a0_2 *) temp_v0)->mE) = temp_v0_13;
                (((Rec_func_80035DDC_temp_a0_2 *) temp_v0)->mC) = temp_v0_13;
            }
            if ((s16) M2C_FIELD(arg0, u16 *, 2) >= 0x24CD) {
                temp_v1_12 = (u8 *)&sEnemyCounts + M2C_FIELD(arg0, s32 *, 0x34);
                *temp_v1_12 -= 1;
                if (M2C_FIELD(arg0, s32 *, 0x40) > 0) {
                    temp_v0_14 = allocEntity();
                    if (temp_v0_14 != NULL) {
                        (((Rec_func_80035DDC_temp_v0_14 *) temp_v0_14)->m80) = 0x12C;
                        (((Rec_func_80035DDC_temp_v0_14 *) temp_v0_14)->m5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                        setRandomEntityVelocity(temp_v0_14);
                        placeOnRandomOpenEdge(temp_v0_14);
                        M2C_FIELD(&sEnemyCounts, u8 *, 0) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 0) + 1);
                        (((Rec_func_80035DDC_temp_v0_14 *) temp_v0_14)->m40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) - 1);
                    }
                }
                temp_v0_15 = allocEntity();
                if (temp_v0_15 != NULL) {
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m80) = 0x3F5;
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m1C) = (s32) ((s32) (M2C_FIELD(arg0, u16 *, 0) << 0x10) >> 0x16);
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                    (((Rec_func_80035DDC_temp_v0_15 *) temp_v0_15)->m75) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
                    gEarthHitCount += 1;
                    playSoundEffect(0xC);
                }
block_167:
                releaseEntity(arg0);
            }
        } else {
            var_s0_5 = 0;
            if ((absS32((s32) (s16) M2C_FIELD(arg0, u16 *, 0)) >= 0x4E21) || (absS32((s32) (s16) M2C_FIELD(arg0, u16 *, 2)) >= 0x4E21)) {
                var_s0_5 = 1;
            }
            if (var_s0_5 != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x40) > 0) {
                    temp_v0_16 = allocEntity();
                    if (temp_v0_16 != NULL) {
                        (((Rec_func_80035DDC_temp_v0_16 *) temp_v0_16)->m80) = 0x12C;
                        (((Rec_func_80035DDC_temp_v0_16 *) temp_v0_16)->m5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                        setRandomEntityVelocity(temp_v0_16);
                        placeOnRandomOpenEdge(temp_v0_16);
                        M2C_FIELD(&sEnemyCounts, u8 *, 0) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 0) + 1);
                        (((Rec_func_80035DDC_temp_v0_16 *) temp_v0_16)->m40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) - 1);
                    }
                }
                temp_v1_13 = (u8 *)&sEnemyCounts + M2C_FIELD(arg0, s32 *, 0x34);
                *temp_v1_13 -= 1;
                releaseEntity(arg0);
            }
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x3C) != 0x4D2) {
        if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
            wrapActorAngles(arg0);
        }
    } else {
        temp_v1_14 = (s16) M2C_FIELD(arg0, u16 *, 0);
        if (temp_v1_14 < -0x270F) return;
        if (temp_v1_14 < 0) M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}



