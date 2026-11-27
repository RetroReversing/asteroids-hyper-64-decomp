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
s16 angleSin();
s16 angleCos();
s32 nextRandom();
extern s32 D_8006DF60;
extern s32 sSoundPage;
extern void *sActorUpdateParam;

void func_80034CE4(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 var_v0;
    u16 temp_a1;
    u16 temp_v1;
    u32 temp_s1;

    temp_s0 = nextRandom();
    temp_s1 = nextRandom() >> 3;
    M2C_FIELD(arg0, u8 *, 0x73) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x72) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x71) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    temp_a1 = lookupActorValue(arg0) + ((((temp_s0 & 0xFFFF) % 3) & 0xFFFF) * 3);
    M2C_FIELD(arg0, u16 *, 0x6A) = temp_a1;
    if (sSoundPage == 5) {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (temp_a1 + 9);
        if ((s32) M2C_FIELD(arg0, u16 *, 0x68) < (M2C_FIELD(arg0, u16 *, 0x66) * 0xF)) {
            M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFFU;
            M2C_FIELD(arg0, u16 *, 0x68) += 1;
            return;
        }
        temp_v1 = M2C_FIELD(sActorUpdateParam, u16 *, 0x6A);
        if (temp_v1 == 0xFFFF) {
            M2C_FIELD(arg0, u16 *, 0x6A) = temp_v1;
            return;
        }
        goto block_5;
    }
block_5:
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        if (D_8006DF60 != 0) {
            temp_s0_2 = ((u32) (temp_s0 & 0xFFFF) >> 8) + 0x266;
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) temp_s1) * temp_s0_2) >> 9);
            var_v0 = (s32) (angleCos((s16) temp_s1) * temp_s0_2) >> 9;
        } else {
            temp_s0_3 = ((u32) (temp_s0 & 0xFFFF) >> 6) + 0x266;
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) temp_s1) * temp_s0_3) >> 8);
            var_v0 = (s32) (angleCos((s16) temp_s1) * temp_s0_3) >> 8;
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_v0;
    }
}
