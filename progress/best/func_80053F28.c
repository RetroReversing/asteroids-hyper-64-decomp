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

extern unsigned char sEnemyCounts;
extern unsigned char D_80078DDD;
s32 absS32(s32); /* matched callee */
void * allocEntity(void); /* matched callee */
s16 angleCos(s16); /* matched callee */
s16 angleSin(s16); /* matched callee */
void applyVelocity(void *); /* matched callee */
s32 getDifficultyLevel();
void setRandomEntityVelocity();
void releaseEntity();
void func_80052C20();
s32 nextRandom();
s32 playSoundEffect(s16); /* matched callee */
s32 placeOnRandomOpenEdge();
s32 wrapActorAngles();
extern char sScoreTable[];
extern s32 sActorUpdateTag;
extern u8 sTwoPlayerMode;
extern s32 playerScores;
extern s32 sSoundPage;

void func_80053F28(void *arg0) {
    s32 *var_v0;
    s16 var_a0_2;
    s32 *temp_a0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s8 temp_v0_4;
    u16 temp_v1_7;
    u32 temp_s0_2;
    u32 temp_v1_6;
    u32 var_s1_2;
    u8 *temp_v1_10;
    u8 *temp_v1_8;
    u8 temp_a1_2;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_5;

    if ((M2C_FIELD(arg0, s32 *, 0x3C) != 0x4D2) && (M2C_FIELD(arg0, u8 *, 0x6C) == 0)) {
        M2C_FIELD(arg0, s16 *, 0x10) = 0xB33;
        M2C_FIELD(arg0, s16 *, 0xE) = 0xB33;
        M2C_FIELD(arg0, u16 *, 0xC) = 0xB33U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0x13F) {
        if (M2C_FIELD(arg0, u8 *, 0x86) == 0) {
            temp_v1 = M2C_FIELD(arg0, u8 *, 0x71);
            if (temp_v1 >= 0x10U) {
                M2C_FIELD(arg0, u8 *, 0x71) = (u8) (temp_v1 - 4);
            } else {
                M2C_FIELD(arg0, u8 *, 0x86) = 1U;
            }
        } else {
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x71);
            if (temp_v1_2 < 0xFCU) {
                M2C_FIELD(arg0, u8 *, 0x71) = (u8) (temp_v1_2 + 4);
            } else {
                M2C_FIELD(arg0, u8 *, 0x86) = 0U;
            }
        }
    }
    var_s5 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x80) != 0x13F) || ((u8) M2C_FIELD(arg0, u8 *, 0x71) >= 0xDDU)) {
            M2C_FIELD(arg0, u8 *, 0x85) += 1;
        }
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        var_s5 = 1;
    }
    var_s0 = 2;
    var_s4 = 1;
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x80);
    var_s2 = 1;
    if ((temp_v1_3 != 0x13D) && (temp_v1_3 != 0x13F)) {
        var_s0 = 3;
        var_s4 = 2;
        var_s2 = 2;
    }
    if (getDifficultyLevel() == 0) {
        temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x80);
        var_s0 = 1;
        if ((temp_v1_4 != 0x13D) && (temp_v1_4 != 0x13F)) {
            var_s0 = 2;
            var_s4 = 1;
            var_s2 = 1;
        }
    }
    temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x34);
    var_s1 = 0;
    if (temp_v1_5 == 0) {
        var_s1 = var_s0;
    } else if (temp_v1_5 == 1) {
        var_s1 = var_s4;
    } else if (temp_v1_5 == 2) {
        var_s1 = var_s2;
    }
    if ((var_s5 != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x85) < (u32) (var_s1 & 0xFF))) {
        playSoundEffect(0x57);
    }
    temp_a1 = nextRandom();
    var_a0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0x13D) && ((u32) ((temp_a1 - 0x1F4) & 0xFFFF) < 0x29U)) {
        var_a0 = (u32) (M2C_FIELD(arg0, s32 *, 0x34) ^ 2) > 0U;
    }
    temp_a1_2 = M2C_FIELD(arg0, u8 *, 0x85);
    temp_v1_6 = var_s1 & 0xFF;
    if ((temp_a1_2 >= temp_v1_6) || (var_a0 != 0)) {
        if (var_a0 != 0) {
            var_v0 = &playerScores;
            if (temp_a1_2 != temp_v1_6) {
                if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                    temp_v0 = allocEntity();
                    if (temp_v0 != NULL) {
                        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x3EE;
                        M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
                        M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
                    }
                }
                goto block_45;
            }
        } else {
block_45:
            var_v0 = &playerScores;
        }
        temp_a0 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + var_v0;
        *temp_a0 += *(s32 *)((M2C_FIELD(arg0, s32 *, 0x34) * 2) + sScoreTable);
        var_s4_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
loop_48:
            temp_v0_2 = allocEntity();
            if (temp_v0_2 == NULL) {
                var_s4_2 += 1;
            } else {
                M2C_FIELD(temp_v0_2, s8 *, 0x78) = 1;
                M2C_FIELD(temp_v0_2, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
                M2C_FIELD(temp_v0_2, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                temp_s0 = nextRandom();
                if (!(var_s4_2 & 0xFFFF) && (sTwoPlayerMode != 0)) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
                }
                if (sSoundPage != 5) {
                    var_s1_2 = nextRandom() >> 3;
                } else {
                    temp_v0_3 = nextRandom() >> 4;
                    M2C_FIELD(temp_v0_2, s8 *, 0x6D) = 1;
                    var_s1_2 = (u32) -temp_v0_3;
                    M2C_FIELD(temp_v0_2, u8 *, 0x6C) = (u8) M2C_FIELD(arg0, u8 *, 0x6C);
                    temp_v1_7 = M2C_FIELD(arg0, u16 *, 0xC);
                    M2C_FIELD(temp_v0_2, u16 *, 0x10) = temp_v1_7;
                    M2C_FIELD(temp_v0_2, u16 *, 0xE) = temp_v1_7;
                    M2C_FIELD(temp_v0_2, u16 *, 0xC) = temp_v1_7;
                    if (!(var_s4_2 & 0xFFFF)) {
                        M2C_FIELD(temp_v0_2, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
                    }
                }
                M2C_FIELD(temp_v0_2, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
                temp_s0_2 = (u32) (temp_s0 & 0xFFFF) >> 6;
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) var_s1_2) * ((M2C_FIELD(temp_v0_2, s32 *, 0x34) * 0x199) + 0x266 + temp_s0_2)) >> 8);
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = (s32) ((s32) (angleCos((s16) var_s1_2) * ((M2C_FIELD(temp_v0_2, s32 *, 0x34) * 0x199) + 0x266 + temp_s0_2)) >> 8);
                M2C_FIELD(temp_v0_2, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
                M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
                M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
                temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x34) + 1 + &sEnemyCounts;
                *temp_v1_8 += 1;
                temp_v0_4 = (M2C_FIELD(arg0, u8 *, 0x37) << 5) - 0x80;
                M2C_FIELD(temp_v0_2, s8 *, 0x73) = temp_v0_4;
                M2C_FIELD(temp_v0_2, s8 *, 0x72) = temp_v0_4;
                M2C_FIELD(temp_v0_2, s8 *, 0x71) = temp_v0_4;
                var_s4_2 += 1;
                if (M2C_FIELD(arg0, s32 *, 0x80) == 0x13F) {
                    M2C_FIELD(temp_v0_2, u8 *, 0x73) = 0xFF;
                    M2C_FIELD(temp_v0_2, u8 *, 0x72) = 0xFF;
                    M2C_FIELD(temp_v0_2, u8 *, 0x71) = 0xFF;
                    M2C_FIELD(temp_v0_2, s8 *, 0x74) = 1;
                    M2C_FIELD(temp_v0_2, s8 *, 0x7F) = 1;
                }
            }
            if ((u32) (var_s4_2 & 0xFFFF) < 2U) {
                goto loop_48;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x40) > 0) {
            temp_v0_5 = allocEntity();
            if (temp_v0_5 != NULL) {
                M2C_FIELD(temp_v0_5, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
                M2C_FIELD(temp_v0_5, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                setRandomEntityVelocity(temp_v0_5);
                placeOnRandomOpenEdge(temp_v0_5);
                sEnemyCounts = (u8) (sEnemyCounts + 1);
                M2C_FIELD(temp_v0_5, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) - 1);
            }
        }
        temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_v1_5 == 3) {
            var_a0_2 = 0x17;
        } else {
            var_a0_2 = 6;
            if (temp_v1_5 < 2) {
                var_a0_2 = 0xD;
            }
        }
        playSoundEffect(var_a0_2);
        temp_v1_10 = M2C_FIELD(arg0, s32 *, 0x34) + &sEnemyCounts;
        *temp_v1_10 -= 1;
        goto block_78;
    }
    if (M2C_FIELD(arg0, u8 *, 0x79) != sActorUpdateTag) {
        applyVelocity(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        var_s0_2 = 0;
        if ((absS32((s32) M2C_FIELD(arg0, s16 *, 0)) >= 0x4E21) || (absS32(M2C_FIELD(arg0, s16 *, 2) >= 0x3E81) != 0)) {
            var_s0_2 = 1;
        }
        if (var_s0_2 != 0) {
            D_80078DDD = (u8) (D_80078DDD - 1);
block_78:
            func_80052C20();
            releaseEntity(arg0);
            return;
        }
        goto block_79;
    }
block_79:
    if ((M2C_FIELD(arg0, s32 *, 0x3C) != 0x4D2) && (M2C_FIELD(arg0, u8 *, 0x70) == 0)) {
        wrapActorAngles(arg0);
    }
}
