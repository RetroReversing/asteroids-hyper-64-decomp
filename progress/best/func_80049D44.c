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
void applyVelocity();
void func_80052C20();
extern char D_8007F8B0[];

void func_80049D44(void *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_4;
    u16 temp_v0_5;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;

    temp_s1 = (M2C_FIELD(arg0, s32 *, 0x3C) & 0x7F) * 3;
    applyVelocity(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        playSoundEffect(2);
        func_80052C20();
        M2C_FIELD(arg0, s8 *, 0x78) = 2;
        temp_v0 = M2C_FIELD(arg0, s32 **, 0x48);
        M2C_FIELD(arg0, s16 *, 0x6A) = 0xFFFF;
        if (temp_v0 != NULL) {
            temp_v1 = temp_s1 & 0xFFFF;
            M2C_FIELD(temp_v0, u16 *, 0x10) = 0x3000U;
            M2C_FIELD(temp_v0, u16 *, 0xE) = 0x3000U;
            M2C_FIELD(temp_v0, u16 *, 0xC) = 0x3000U;
            temp_v0_2 = *(u8 *)(temp_v1 + D_8007F8B0);
            M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_2;
            M2C_FIELD(temp_v0, u8 *, 0x71) = temp_v0_2;
            temp_v0_3 = M2C_FIELD((temp_v1 + D_8007F8B0), u8 *, 1);
            M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_3;
            M2C_FIELD(temp_v0, u8 *, 0x71) = temp_v0_3;
            temp_v0_4 = M2C_FIELD((temp_v1 + D_8007F8B0), u8 *, 2);
            M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_4;
            M2C_FIELD(temp_v0, u8 *, 0x71) = temp_v0_4;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48), s16 *, 0x6A) = 0xFFFF;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x400;
        temp_v1_2 = M2C_FIELD(arg0, s32 **, 0x48);
        M2C_FIELD(arg0, s32 *, 0x1C) += 0xC;
        if (temp_v1_2 != NULL) {
            if ((u32) ((M2C_FIELD(arg0, s32 *, 0x3C) & 0x7F) - 2) < 2U) {
                M2C_FIELD(temp_v1_2, s32 *, 0x1C) += 0x199;
            }
            temp_a0 = M2C_FIELD(arg0, s32 **, 0x48);
            temp_v0_5 = M2C_FIELD(temp_a0, u16 *, 0x10) + M2C_FIELD(arg0, u16 *, 0x36);
            M2C_FIELD(temp_a0, u16 *, 0x10) = temp_v0_5;
            M2C_FIELD(temp_a0, u16 *, 0xE) = temp_v0_5;
            M2C_FIELD(temp_a0, u16 *, 0xC) = temp_v0_5;
            temp_v1_3 = M2C_FIELD(arg0, s32 **, 0x48);
            M2C_FIELD(arg0, s32 *, 0x34) -= 8;
            if ((s16) M2C_FIELD(temp_v1_3, u16 *, 0xC) >= 0x3001) {
                M2C_FIELD(temp_v1_3, u16 *, 0x10) = 0x800U;
                M2C_FIELD(temp_v1_3, u16 *, 0xE) = 0x800U;
                M2C_FIELD(temp_v1_3, u16 *, 0xC) = 0x800U;
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            }
            temp_v1_4 = temp_s1 & 0xFFFF;
            M2C_FIELD(temp_v1_2, u8 *, 0x71) = (u8) *(s32 *)(temp_v1_4 + D_8007F8B0);
            M2C_FIELD(temp_v1_2, u8 *, 0x72) = (u8) M2C_FIELD((temp_v1_4 + D_8007F8B0), u8 *, 1);
            M2C_FIELD(temp_v1_2, u8 *, 0x73) = (u8) M2C_FIELD((temp_v1_4 + D_8007F8B0), u8 *, 2);
            temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48);
            if (temp_v1_5 != NULL) {
                M2C_FIELD(temp_v1_5, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(temp_v1_5, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(temp_v1_5, u8 *, 0x71) = (u8) M2C_FIELD(temp_v1_2, u8 *, 0x71);
                M2C_FIELD(temp_v1_5, u8 *, 0x72) = (u8) M2C_FIELD(temp_v1_2, u8 *, 0x72);
                M2C_FIELD(temp_v1_5, u8 *, 0x73) = (u8) M2C_FIELD(temp_v1_2, u8 *, 0x73);
            }
        }
        if (((M2C_FIELD(arg0, s16 *, 0) < -0x4E20) && (M2C_FIELD(arg0, s32 *, 0x20) < 0)) || ((M2C_FIELD(arg0, s16 *, 0) >= 0x4E21) && (M2C_FIELD(arg0, s32 *, 0x20) > 0)) || ((M2C_FIELD(arg0, s16 *, 2) < -0x4E20) && (M2C_FIELD(arg0, s32 *, 0x24) < 0)) || ((M2C_FIELD(arg0, s16 *, 2) >= 0x4E21) && (M2C_FIELD(arg0, s32 *, 0x24) > 0))) {
            M2C_FIELD(arg0, s8 *, 0x78) = 3;
        }
    }
}
