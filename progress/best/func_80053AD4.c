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

void func_80013168();
s32 func_800170B4();
s16 angleSin();
s16 angleCos();
s16 vectorToAngle();
void releaseEntity();
s32 func_80010AA0();
extern char D_8007F99C[];
extern void *D_8007FB14;
extern char D_8007FC34[];
extern char sActorUpdateParam[];

void func_80053AD4(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s32 temp_a1;
    u8 temp_a0;
    void *temp_s1;
    void *var_a0;

    temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E);
    temp_s1 = *((M2C_FIELD(arg0, u8 *, 0x6E) * 4) + sActorUpdateParam);
    M2C_FIELD(arg0, s32 *, 0x1C) += 0x28;
    M2C_FIELD(arg0, s32 *, 0x34) += 1;
    if (*(s32 *)((temp_a0 * 4) + D_8007F99C) == 0) {
        M2C_FIELD(arg0, s8 *, 0x78) = 7;
        return;
    }
    if (M2C_FIELD(temp_s1, u16 *, 0x6A) == *(s32 *)((temp_a0 * 2) + D_8007FC34)) {
        func_80013168();
        func_80010AA0(M2C_FIELD(arg0, u8 *, 0x6E), 1, 0);
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
            func_800170B4(4);
            func_800170B4(0xA);
            if (D_8007FB14 != NULL) {
                if (M2C_FIELD(D_8007FB14, s32 *, 0x80) == 0x3F8) {
                    releaseEntity(D_8007FB14);
                }
            }
            D_8007FB14 = NULL;
        }
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
            func_800170B4(0x9B);
            func_800170B4(0x9A);
        }
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
            func_800170B4(0x9E);
            func_800170B4(0x9D);
        }
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
            func_800170B4(0xA1);
            func_800170B4(0xA0);
        }
        M2C_FIELD(temp_s1, s32 *, 0x80) = 0x40F;
        M2C_FIELD(temp_s1, s32 **, 0x4C) = arg0;
        M2C_FIELD(arg0, s32 **, 0x48) = temp_s1;
        M2C_FIELD(arg0, s8 *, 0x78) = 2;
        M2C_FIELD(temp_s1, u16 *, 6) = (u16) (M2C_FIELD(temp_s1, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
        M2C_FIELD(temp_s1, u16 *, 8) = (u16) (M2C_FIELD(temp_s1, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
        M2C_FIELD(temp_s1, s32 *, 0x20) = (s32) ((s16) M2C_FIELD(arg0, u16 *, 0) - (s16) M2C_FIELD(temp_s1, u16 *, 0));
        temp_a1 = (s16) M2C_FIELD(arg0, u16 *, 2) - (s16) M2C_FIELD(temp_s1, u16 *, 2);
        M2C_FIELD(temp_s1, s32 *, 0x24) = temp_a1;
        temp_v0 = vectorToAngle(M2C_FIELD(temp_s1, s32 *, 0x20), temp_a1);
        temp_v0_2 = angleSin(temp_v0);
        M2C_FIELD(temp_s1, s32 *, 0x20) = (s32) temp_v0_2;
        M2C_FIELD(temp_s1, s32 *, 0x34) = (s32) temp_v0_2;
        temp_v0_3 = angleCos(temp_v0);
        var_a0 = temp_s1;
        M2C_FIELD(temp_s1, s32 *, 0x24) = (s32) temp_v0_3;
        M2C_FIELD(temp_s1, s32 *, 0x38) = (s32) temp_v0_3;
        if (M2C_FIELD(var_a0, s32 *, 0x48) != 0) {
            do {
                M2C_FIELD(M2C_FIELD(var_a0, s32 **, 0x48), u16 *, 6) = (u16) M2C_FIELD(temp_s1, u16 *, 6);
                M2C_FIELD(M2C_FIELD(var_a0, s32 **, 0x48), u16 *, 8) = (u16) M2C_FIELD(temp_s1, u16 *, 8);
                var_a0 = M2C_FIELD(var_a0, s32 **, 0x48);
            } while (M2C_FIELD(var_a0, s32 *, 0x48) != 0);
        }
    }
}
