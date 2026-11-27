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

void * allocEntity(void); /* matched callee */
s16 angleCos(s16); /* matched callee */
s16 angleSin(s16); /* matched callee */
void func_800390C0(void *, s32); /* matched callee */
s16 vectorToAngle(s32, s32); /* matched callee */
void releaseEntity(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
s32 playSoundEffect(s16); /* matched callee */
s32 vectorLength();                   /* extern */
extern M2C_UNK D_80075F80;
extern s32 D_80075F98;
extern u16 sParticlePool;
extern M2C_UNK sSpriteScreenPos;

void func_80039FAC(void *arg0) {
    u16 sp10;
    s16 temp_s0;
    s16 temp_s0_2;
    s16 temp_v0_6;
    s32 temp_lo;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s8 temp_s2;
    s8 temp_v0_5;
    u16 *var_s3_2;
    u16 *var_s7;
    u16 temp_fp;
    u16 temp_v0_2;
    u32 var_v0_2;
    u8 temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v0_8;
    void *var_s2;

    var_s2 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        do {
            var_s2 = M2C_FIELD(var_s2, M2C_UNK **, 0x4C);
        } while (M2C_FIELD(var_s2, s32 *, 0x4C) != 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x44 + ((s32) M2C_FIELD(arg0, s32 *, 0x40) >> 8));
    if (M2C_FIELD(var_s2, u8 *, 0x78) == 7) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
            playSoundEffect(0x2B);
            M2C_FIELD(arg0, u8 *, 0x7B) = (u8) (M2C_FIELD(arg0, u8 *, 0x7B) + 1);
            M2C_FIELD(var_s2, u8 *, 0x7B) = (u8) (M2C_FIELD(var_s2, u8 *, 0x7B) + 1);
            M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_v1 == 0x12C) {
            playSoundEffect(0x12);
            M2C_FIELD(var_s2, u8 *, 0x7B) = 0U;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(var_s2, s16 *, 0) + M2C_FIELD(arg0, s16 *, 6));
            M2C_FIELD(arg0, s32 *, 0x40) = 0x199;
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(var_s2, s16 *, 2) + M2C_FIELD(arg0, s16 *, 8));
        } else if ((u32) (temp_v1 - 0x12D) < 0x3BU) {
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 0x199);
            temp_v0 = vectorLength(M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(arg0, s32 *, 0x3C) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2), M2C_FIELD(&sSpriteScreenPos, s16 *, 0));
            if ((temp_v0 < ((s32) M2C_FIELD(arg0, s32 *, 0x40) >> 4)) || ((u8) M2C_FIELD(var_s2, u8 *, 0x7B) >= 2U)) {
                if ((u8) M2C_FIELD(var_s2, u8 *, 0x7B) < 2U) {
                    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_v0 * 0x10);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x40) = 0;
                }
                M2C_FIELD(var_s2, u8 *, 0x7B) = 0U;
                M2C_FIELD(arg0, s32 *, 0x34) = 0x167;
            }
            temp_s0 = vectorToAngle(M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(arg0, s32 *, 0x3C) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2)) + 0x400;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) - ((s32) (angleCos(temp_s0) * M2C_FIELD(arg0, s32 *, 0x40)) >> 0x10));
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + ((s32) (angleSin(temp_s0) * M2C_FIELD(arg0, s32 *, 0x40)) >> 0x10));
            M2C_FIELD(arg0, s16 *, 6) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) - (u16) M2C_FIELD(var_s2, s16 *, 0));
            M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, u16 *, 0x3E) - (u16) M2C_FIELD(var_s2, s16 *, 2));
        }
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_v1_2 == 0x168) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(var_s2, s16 *, 0) + M2C_FIELD(arg0, s16 *, 6));
            M2C_FIELD(arg0, s32 *, 0x40) = 0x199;
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(var_s2, s16 *, 2) + M2C_FIELD(arg0, s16 *, 8));
        } else if (temp_v1_2 >= 0x169) {
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 0x333);
            if (vectorLength(M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(var_s2, s16 *, 0), M2C_FIELD(arg0, s32 *, 0x3C) - M2C_FIELD(var_s2, s16 *, 2)) < ((s32) M2C_FIELD(arg0, s32 *, 0x40) >> 4)) {
                M2C_FIELD(arg0, s16 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 6) = 0;
                M2C_FIELD(var_s2, s32 *, 0x40) = (s32) (M2C_FIELD(var_s2, s32 *, 0x40) + 1);
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            } else {
                temp_s0_2 = vectorToAngle(M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(var_s2, s16 *, 0), M2C_FIELD(arg0, s32 *, 0x3C) - M2C_FIELD(var_s2, s16 *, 2)) + 0x400;
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) - ((s32) (angleCos(temp_s0_2) * M2C_FIELD(arg0, s32 *, 0x40)) >> 0x10));
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + ((s32) (angleSin(temp_s0_2) * M2C_FIELD(arg0, s32 *, 0x40)) >> 0x10));
                M2C_FIELD(arg0, s16 *, 6) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) - (u16) M2C_FIELD(var_s2, s16 *, 0));
                M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, u16 *, 0x3E) - (u16) M2C_FIELD(var_s2, s16 *, 2));
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
        M2C_FIELD(arg0, u16 *, 0x64) = 0x80U;
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x64) + (M2C_FIELD(arg0, s32 *, 0x44) * M2C_FIELD(arg0, u8 *, 0x7B));
    M2C_FIELD(arg0, u16 *, 0x64) = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x100) {
        M2C_FIELD(arg0, u16 *, 0x64) = 0xFFU;
        var_v0 = -1;
        goto block_27;
    }
    var_v0 = 1;
    if ((s16) temp_v0_2 < 0) {
        M2C_FIELD(arg0, u16 *, 0x64) = 0U;
block_27:
        M2C_FIELD(arg0, s32 *, 0x44) = var_v0;
    }
    temp_v0_3 = M2C_FIELD(arg0, u8 *, 0x65);
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v0_3;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v0_3;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_3;
    if ((u32) *(s32 *)((D_80075F98 * 4) + &D_80075F80) < (u8) M2C_FIELD(arg0, u8 *, 0x7B)) {
        playSoundEffect(0xF);
        func_800390C0(var_s2, 5);
        var_s3 = 0;
        M2C_FIELD(var_s2, u8 *, 0x78) = 0xEU;
        M2C_FIELD(var_s2, s32 *, 0x34) = 0;
loop_30:
        if ((u32) (var_s3 & 0xFFFF) < 0x14U) {
            temp_v0_4 = allocEntity();
            if (temp_v0_4 == NULL) {
                var_s3 += 1;
            } else {
                temp_s1 = nextRandom();
                temp_s0_3 = nextRandom();
                M2C_FIELD(temp_v0_4, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                M2C_FIELD(temp_v0_4, s32 *, 0x80) = 0x405;
                M2C_FIELD(temp_v0_4, s8 *, 0x78) = 0xB;
                M2C_FIELD(temp_v0_4, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                M2C_FIELD(temp_v0_4, s32 *, 0x20) = (s32) ((s32) -(angleCos((s16) temp_s1) * (s16) temp_s0_3) >> 0xB);
                temp_lo = angleSin((s16) temp_s1) * (s16) temp_s0_3;
                M2C_FIELD(temp_v0_4, s8 *, 0x7A) = 2;
                M2C_FIELD(temp_v0_4, s8 *, 0x74) = 2;
                M2C_FIELD(temp_v0_4, s32 *, 0x24) = (s32) (temp_lo >> 0xB);
                temp_v0_5 = (nextRandom() >> 9) + 0x40;
                M2C_FIELD(temp_v0_4, s8 *, 0x73) = temp_v0_5;
                M2C_FIELD(temp_v0_4, s8 *, 0x72) = temp_v0_5;
                M2C_FIELD(temp_v0_4, s8 *, 0x71) = temp_v0_5;
                temp_v0_6 = (nextRandom() >> 2) + 0x1000;
                M2C_FIELD(temp_v0_4, s16 *, 0x10) = temp_v0_6;
                M2C_FIELD(temp_v0_4, s16 *, 0xE) = temp_v0_6;
                M2C_FIELD(temp_v0_4, s16 *, 0xC) = temp_v0_6;
                M2C_FIELD(temp_v0_4, s16 *, 0x6A) = 0x26;
                var_s3 += 1;
            }
            goto loop_30;
        }
        if (D_80075F98 != 0) {
            temp_v0_7 = allocEntity();
            if (temp_v0_7 != NULL) {
                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x405;
                M2C_FIELD(temp_v0_7, s8 *, 0x78) = 0xF;
                M2C_FIELD(temp_v0_7, s8 *, 0x72) = 0xFF;
            }
        }
        temp_v0_8 = allocEntity();
        if (temp_v0_8 != NULL) {
            M2C_FIELD(temp_v0_8, s32 *, 0x1C) = (s32) (nextRandom() >> 3);
            M2C_FIELD(temp_v0_8, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_v0_8, s32 *, 0x80) = 0x401;
            M2C_FIELD(temp_v0_8, s8 *, 0x70) = 1;
            M2C_FIELD(temp_v0_8, M2C_UNK **, 0x54) = arg0;
            M2C_FIELD(temp_v0_8, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
        }
        var_s7 = &sParticlePool;
        var_s6 = 0;
        var_s5 = 0;
        var_s3_2 = &sParticlePool + 0x14;
        sp10 = M2C_FIELD(arg0, u16 *, 0);
        temp_fp = M2C_FIELD(arg0, u16 *, 2);
loop_41:
        if ((u32) (var_s5 & 0xFFFF) < 0x1F4U) {
            var_v0_2 = var_s5 & 0xFFFF;
            if (M2C_FIELD(var_s3_2, s32 *, 4) != 0) {
loop_43:
                var_s3_2 += 14;
                var_s6 += 1;
                var_s7 += 14;
                if ((u32) (var_s6 & 0xFFFF) < 0x1F5U) {
                    if (M2C_FIELD(var_s3_2, s32 *, 4) != 0) {
                        goto loop_43;
                    }
                } else {
                    var_s5 = 0x1F5;
                }
                var_v0_2 = var_s5 & 0xFFFF;
            }
            if (var_v0_2 >= 0xFAU) {
                var_s5 += 1;
            } else {
                temp_s0_4 = nextRandom();
                temp_s1_2 = (nextRandom() >> 2) + 0x400;
                temp_s2 = (nextRandom() >> 8) + 0x40;
                M2C_FIELD(var_s3_2, s32 *, 4) = 2;
                temp_s1_3 = temp_s1_2 & 0xFFFF;
                M2C_FIELD(var_s3_2, s32 *, -0xC) = (s32) ((s32) (angleCos((s16) temp_s0_4) * temp_s1_3) >> 9);
                M2C_FIELD(var_s3_2, s32 *, -8) = (s32) -((s32) (angleSin((s16) temp_s0_4) * temp_s1_3) >> 9);
                *var_s7 = sp10;
                M2C_FIELD(var_s3_2, u16 *, -0x12) = temp_fp;
                M2C_FIELD(var_s3_2, s8 *, 2) = temp_s2;
                M2C_FIELD(var_s3_2, s8 *, 1) = temp_s2;
                M2C_FIELD(var_s3_2, s8 *, 0) = temp_s2;
                var_s5 += 1;
            }
            goto loop_41;
        }
        releaseEntity(arg0);
    }
}
