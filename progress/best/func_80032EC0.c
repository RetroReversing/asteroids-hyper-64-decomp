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

void func_80032E40(void *); /* matched callee */
s32 absS32(s32); /* matched callee */
s32 nextRandom(void); /* matched callee */
M2C_UNK initEdgeParticlePosition();             /* extern */
M2C_UNK func_80032D34(void *);                      /* extern */
extern s32 sSoundPage;

void func_80032EC0(void *arg0) {
    s16 var_v1_3;
    s16 var_v1_4;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v1;
    s32 var_v1_2;
    u32 var_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_s0 == 0) {
        initEdgeParticlePosition();
        return;
    }
    var_s1 = nextRandom() >> 0xD;
    temp_a0 = temp_s0 + 0x1C;
    temp_s0_2 = temp_s0 + 0x28;
    if (*(s32 *)(temp_a0 + (var_s1 & 0xFFFF)) == 0) {
        var_v1 = 1;
loop_4:
        if (var_v1 != 4) {
            var_s1 = (var_s1 + 1) & 3;
            var_v1 += 1;
            if (*(s32 *)(var_s1 + temp_a0) != 0) {
                goto block_6;
            }
            goto loop_4;
        }
        initEdgeParticlePosition(arg0, 4);
        return;
    }
block_6:
    temp_v1 = var_s1 & 0xFFFF;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            if (temp_v1 == 0) {
                var_s3 = -0x4000;
                var_s4 = -0x4000;
                M2C_FIELD(arg0, s32 *, 0x20) = absS32(M2C_FIELD(arg0, s32 *, 0x20));
            }
        } else if (temp_v1 != 2) {
            if (temp_v1 == 3) {
                var_s5 = 0x3000;
                var_s6 = 0x3000;
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) -absS32(M2C_FIELD(arg0, s32 *, 0x24));
            }
        } else {
            var_s5 = -0x3000;
            var_s6 = -0x3000;
            M2C_FIELD(arg0, s32 *, 0x24) = absS32(M2C_FIELD(arg0, s32 *, 0x24));
        }
    } else {
        var_s3 = 0x4000;
        var_s4 = 0x4000;
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) -absS32(M2C_FIELD(arg0, s32 *, 0x20));
    }
    var_v1_2 = var_s1 & 0xFFFF;
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0x12F) && (var_v1_2 >= 0)) {
        if (var_v1_2 < 2) {
            var_s4 = *(s32 *)((var_v1_2 * 8) + temp_s0_2);
            var_s3 = 0;
        } else {
            if (var_v1_2 < 4) {
                var_s6 = *(s32 *)((var_v1_2 * 8) + temp_s0_2);
                var_s5 = 0;
            }
            var_v1_2 = var_s1 & 0xFFFF;
        }
    }
    if (var_v1_2 >= 0) {
        if (var_v1_2 < 2) {
            temp_v0 = (var_v1_2 * 8) + temp_s0_2;
            var_s6 = M2C_FIELD(temp_v0, s32 *, 0);
            var_s5 = M2C_FIELD(temp_v0, s32 *, 4);
        } else if (var_v1_2 < 4) {
            temp_v0_2 = (var_v1_2 * 8) + temp_s0_2;
            var_s4 = M2C_FIELD(temp_v0_2, s32 *, 0);
            var_s3 = M2C_FIELD(temp_v0_2, s32 *, 4);
        }
    }
    if (var_s4 == var_s3) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) var_s3;
    } else {
        temp_s0_3 = absS32(var_s3 - var_s4);
        temp_v1_2 = (temp_s0_3 * nextRandom()) / 32767;
        if (var_s4 >= var_s3) {
            var_v1_3 = temp_v1_2 + var_s3;
        } else {
            var_v1_3 = temp_v1_2 + var_s4;
        }
        M2C_FIELD(arg0, s16 *, 0) = var_v1_3;
    }
    if (var_s6 == var_s5) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) var_s5;
    } else {
        temp_s0_4 = absS32(var_s5 - var_s6);
        temp_v1_3 = (temp_s0_4 * nextRandom()) / 32767;
        if (var_s6 >= var_s5) {
            var_v1_4 = temp_v1_3 + var_s5;
        } else {
            var_v1_4 = temp_v1_3 + var_s6;
        }
        M2C_FIELD(arg0, s16 *, 2) = var_v1_4;
    }
    if (sSoundPage == 5) {
        temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_v1_4 == 0x12C) {
            func_80032D34(arg0);
            return;
        }
        if ((temp_v1_4 == 0x130) || (temp_v1_4 == 0x138)) {
            func_80032E40(arg0);
        }
    }
}
