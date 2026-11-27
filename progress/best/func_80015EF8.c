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
s16 angleSin();
s16 angleCos();
void * allocEntity();
extern s32 D_8006E9E8;
extern s32 D_8006E9F0;
extern s32 sSoundPage;

void func_80015EF8(void *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0_2;
    s8 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        playSoundEffect(0xB);
        M2C_FIELD(temp_v0, s8 *, 0x78) = 4;
        M2C_FIELD(temp_v0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(temp_v0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
        M2C_FIELD(temp_v0, s32 *, 0x34) = 0x333;
        M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
        M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 0x10) = 0x2000U;
        M2C_FIELD(temp_v0, u16 *, 0xE) = 0x2000U;
        M2C_FIELD(temp_v0, u16 *, 0xC) = 0x2000U;
        M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(temp_v0, s32 *, 0x1C) = temp_a0;
        if (D_8006E9F0 == 0) {
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (temp_a0 + 0x4A3);
            var_v0 = 0x22;
            goto block_9;
        }
        if (D_8006E9F0 != 1) {
            if (D_8006E9F0 == 2) {
                M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (temp_a0 + 0xB5C);
                var_v0 = 0x33;
                goto block_9;
            }
        } else {
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (temp_a0 + 0x800);
            var_v0 = 0x28;
block_9:
            M2C_FIELD(temp_v0, s8 *, 0x86) = var_v0;
        }
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(temp_v0, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(temp_v0, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
        M2C_FIELD(temp_v0, s32 *, 0x40) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x44) = 0;
        M2C_FIELD(temp_v0, u16 *, 0) += (((s32) (M2C_FIELD(temp_v0, s32 *, 0x20) << 8) >> 0x10) * 0x50);
        M2C_FIELD(temp_v0, u16 *, 2) += (((s32) (M2C_FIELD(temp_v0, s32 *, 0x24) << 8) >> 0x10) * 0x50);
        M2C_FIELD(temp_v0, u16 *, 4) += (((s32) (M2C_FIELD(temp_v0, s32 *, 0x28) << 8) >> 0x10) * 0x50);
        D_8006E9E8 += 1;
        if (sSoundPage != 4) {
            temp_v0_2 = allocEntity();
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s8 *, 0x78) = 8;
                M2C_FIELD(temp_v0_2, s32 *, 0x34) = (s32) M2C_FIELD(temp_v0, s32 *, 0x34);
                M2C_FIELD(temp_v0_2, s8 *, 0x74) = 1;
                M2C_FIELD(temp_v0_2, u8 *, 0x73) = 0xB4;
                M2C_FIELD(temp_v0_2, u8 *, 0x72) = 0xB4;
                M2C_FIELD(temp_v0_2, u8 *, 0x71) = 0xB4;
                M2C_FIELD(temp_v0_2, s32 *, 0x80) = (s32) M2C_FIELD(temp_v0, s32 *, 0x80);
                M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                M2C_FIELD(temp_v0_2, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                M2C_FIELD(temp_v0_2, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(temp_v0_2, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(temp_v0_2, s16 *, 0xC) = 0x1800;
                M2C_FIELD(temp_v0_2, s16 *, 0xE) = 0x1800;
                M2C_FIELD(temp_v0_2, s16 *, 0x10) = 0x1800;
                M2C_FIELD(temp_v0_2, s32 *, 0x1C) = temp_v1;
                if (D_8006E9F0 == 0) {
                    var_v0_2 = temp_v1 + 0x47A;
                    goto block_20;
                }
                if (D_8006E9F0 != 1) {
                    if (D_8006E9F0 == 2) {
                        var_v0_2 = M2C_FIELD(temp_v0_2, s32 *, 0x1C) + 0xB99;
                        goto block_20;
                    }
                } else {
                    var_v0_2 = M2C_FIELD(temp_v0_2, s32 *, 0x1C) + 0x828;
block_20:
                    M2C_FIELD(temp_v0_2, s32 *, 0x1C) = var_v0_2;
                }
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(temp_v0_2, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(temp_v0_2, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
                M2C_FIELD(temp_v0_2, u16 *, 0) += (((s32) (M2C_FIELD(temp_v0_2, s32 *, 0x20) << 8) >> 0x10) * 0x50);
                M2C_FIELD(temp_v0_2, u16 *, 2) += (((s32) (M2C_FIELD(temp_v0_2, s32 *, 0x24) << 8) >> 0x10) * 0x50);
                M2C_FIELD(temp_v0_2, u16 *, 4) += (((s32) (M2C_FIELD(temp_v0_2, s32 *, 0x28) << 8) >> 0x10) * 0x50);
                M2C_FIELD(temp_v0_2, s16 *, 0x6A) = (s16) (M2C_FIELD(temp_v0, u16 *, 0x6A) + 4);
                M2C_FIELD(temp_v0_2, s8 *, 0x7F) = 1;
                M2C_FIELD(temp_v0_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_v0, u16 *, 0x6A) + 4);
            }
        }
        temp_v0_3 = allocEntity();
        if (temp_v0_3 != NULL) {
            M2C_FIELD(temp_v0_3, s8 *, 0x78) = 7;
            M2C_FIELD(temp_v0_3, s32 *, 0x34) = (s32) M2C_FIELD(temp_v0, s32 *, 0x34);
            M2C_FIELD(temp_v0_3, s8 *, 0x74) = 1;
            M2C_FIELD(temp_v0_3, s32 *, 0x40) = 1;
            M2C_FIELD(temp_v0_3, u8 *, 0x73) = 0x82;
            M2C_FIELD(temp_v0_3, u8 *, 0x72) = 0x82;
            M2C_FIELD(temp_v0_3, u8 *, 0x71) = 0x82;
            M2C_FIELD(temp_v0_3, s32 *, 0x80) = (s32) M2C_FIELD(temp_v0, s32 *, 0x80);
            M2C_FIELD(temp_v0_3, u16 *, 0) = (u16) M2C_FIELD(temp_v0, u16 *, 0);
            M2C_FIELD(temp_v0_3, u16 *, 2) = (u16) M2C_FIELD(temp_v0, u16 *, 2);
            M2C_FIELD(temp_v0_3, u16 *, 4) = (u16) M2C_FIELD(temp_v0, u16 *, 4);
            M2C_FIELD(temp_v0_3, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0, s32 *, 0x14);
            M2C_FIELD(temp_v0_3, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0, s32 *, 0x18);
            M2C_FIELD(temp_v0_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x1C);
            M2C_FIELD(temp_v0_3, u16 *, 0xC) = (u16) M2C_FIELD(temp_v0, u16 *, 0xC);
            M2C_FIELD(temp_v0_3, u16 *, 0xE) = (u16) M2C_FIELD(temp_v0, u16 *, 0xE);
            M2C_FIELD(temp_v0_3, u16 *, 0x10) = (u16) M2C_FIELD(temp_v0, u16 *, 0x10);
            M2C_FIELD(temp_v0_3, s32 *, 0x20) = (s32) M2C_FIELD(temp_v0, s32 *, 0x20);
            M2C_FIELD(temp_v0_3, s32 *, 0x24) = (s32) M2C_FIELD(temp_v0, s32 *, 0x24);
            M2C_FIELD(temp_v0_3, s32 *, 0x38) = (s32) (M2C_FIELD(temp_v0, u16 *, 0x6A) + 1);
            M2C_FIELD(temp_v0_3, s16 *, 0x6A) = (s16) (M2C_FIELD(temp_v0, u16 *, 0x6A) + 1);
            M2C_FIELD(temp_v0, s32 **, 0x48) = temp_v0_3;
            M2C_FIELD(temp_v0_3, s8 *, 0x7F) = 1;
        }
        D_8006E9F0 += 1;
    }
}
