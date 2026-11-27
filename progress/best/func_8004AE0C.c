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

M2C_UNK debugPrintStub(void *, void *);             /* extern */
s32 func_80058D60(void *);                          /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, s32, s32);       /* extern */
extern M2C_UNK D_80008914;
extern M2C_UNK D_80008918;
extern M2C_UNK gSelectedWeapon;
extern M2C_UNK gWeaponCount;
extern M2C_UNK D_8007F958;
extern M2C_UNK D_8007F9C0;
extern u8 sTwoPlayerMode;

typedef struct {
    u16 m0;
    s16 m2;
    char pad4[0x8];
    s16 mC;
    s16 mE;
    s16 m10;
    char pad12[0x22];
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    char pad44[0x26];
    s16 m6A;
    char pad6C[0x2];
    u8 m6E;
    char pad6F[0x2];
    s8 m71;
    s8 m72;
    s8 m73;
    s8 m74;
    char pad75[0x2];
    s8 m77;
} Rec_func_8004AE0C_arg0;

void func_8004AE0C(void *arg0) {
    s32 *var_v0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    u8 temp_a3;
    u8 temp_a3_2;
    u8 temp_t0;

    (((Rec_func_8004AE0C_arg0 *) arg0)->m74) = 2;
    if ((((Rec_func_8004AE0C_arg0 *) arg0)->m34) == 0) {
        if (*(((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4) + &gSelectedWeapon) != 0) {
            (((Rec_func_8004AE0C_arg0 *) arg0)->m72) = 0xFF;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m73) = 0;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m71) = 0;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m34) = 1;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m38) = 1;
            temp_v1 = *(((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4) + &gWeaponCount);
            (((Rec_func_8004AE0C_arg0 *) arg0)->m3C) = temp_v1;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m40) = (s32) *(((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4) + &gSelectedWeapon);
            if (temp_v1 == 1) {
                temp_a3 = (((Rec_func_8004AE0C_arg0 *) arg0)->m6E);
                var_v0 = (temp_a3 * 4) + &gSelectedWeapon;
                var_a0 = temp_a3 * 2;
                goto block_10;
            }
            goto block_12;
        }
        goto block_5;
    }
    temp_v1_2 = (((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4;
    temp_a1 = *(s32 *)(temp_v1_2 + &gSelectedWeapon);
    if (temp_a1 == 0) {
block_5:
        (((Rec_func_8004AE0C_arg0 *) arg0)->m40) = 0;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m3C) = 0;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m38) = 0;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m34) = 0;
    } else {
        temp_a0 = *(s32 *)(temp_v1_2 + &gWeaponCount);
        if (((((Rec_func_8004AE0C_arg0 *) arg0)->m3C) != temp_a0) || ((((Rec_func_8004AE0C_arg0 *) arg0)->m40) != temp_a1)) {
            (((Rec_func_8004AE0C_arg0 *) arg0)->m3C) = temp_a0;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m40) = (s32) *(((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4) + &gSelectedWeapon);
            if (temp_a0 == 1) {
                temp_a3_2 = (((Rec_func_8004AE0C_arg0 *) arg0)->m6E);
                var_v0 = (temp_a3_2 * 4) + &gSelectedWeapon;
                var_a0 = temp_a3_2 * 2;
block_10:
                sprintf(((((var_a0 + (s32) (((Rec_func_8004AE0C_arg0 *) arg0)->m6E)) * 8) + (s32) (((Rec_func_8004AE0C_arg0 *) arg0)->m6E)) * 2) + &D_8007F9C0, &D_80008914, *(((*var_v0 - 1) * 4) + &D_8007F958), (s32) (((Rec_func_8004AE0C_arg0 *) arg0)->m6E));
            } else {
block_12:
                temp_t0 = (((Rec_func_8004AE0C_arg0 *) arg0)->m6E);
                temp_v0 = temp_t0 * 4;
                sprintf((temp_t0 * 0x32) + &D_8007F9C0, &D_80008918, *(((*(s32 *)(temp_v0 + &gSelectedWeapon) - 1) * 4) + &D_8007F958), *(s32 *)(temp_v0 + &gWeaponCount));
            }
        }
    }
    if ((((Rec_func_8004AE0C_arg0 *) arg0)->m38) != 0) {
        (((Rec_func_8004AE0C_arg0 *) arg0)->m72) = 0xFF;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m73) = 0;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m71) = 0;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m10) = 0x1000;
        (((Rec_func_8004AE0C_arg0 *) arg0)->mE) = 0x1000;
        (((Rec_func_8004AE0C_arg0 *) arg0)->mC) = 0x1000;
        if (sTwoPlayerMode != 0) {
            (((Rec_func_8004AE0C_arg0 *) arg0)->m2) = 0x40;
            if ((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) == 0) {
                (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x20U;
            } else {
                (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x244U;
            }
        } else {
            (((Rec_func_8004AE0C_arg0 *) arg0)->m2) = 0x20;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x244U;
            (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = (u16) ((((Rec_func_8004AE0C_arg0 *) arg0)->m0) - (func_80058D60(((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 0x32) + &D_8007F9C0) * 0x10));
        }
        debugPrintStub(arg0, ((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 0x32) + &D_8007F9C0);
        (((Rec_func_8004AE0C_arg0 *) arg0)->m73) = 0xFF;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m72) = 0xFF;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m71) = 0xFF;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m77) = (s8) (M2C_FIELD((((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) * 4) + &gSelectedWeapon), u8 *, 3) - 1);
        (((Rec_func_8004AE0C_arg0 *) arg0)->m10) = 0x4CC;
        (((Rec_func_8004AE0C_arg0 *) arg0)->mE) = 0x4CC;
        (((Rec_func_8004AE0C_arg0 *) arg0)->mC) = 0x4CC;
        if (sTwoPlayerMode != 0) {
            (((Rec_func_8004AE0C_arg0 *) arg0)->m2) = -0x1F40;
            if ((((Rec_func_8004AE0C_arg0 *) arg0)->m6E) == 0) {
                (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x20U;
                return;
            }
            (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x244U;
            return;
        }
        (((Rec_func_8004AE0C_arg0 *) arg0)->m0) = 0x2EE0U;
        (((Rec_func_8004AE0C_arg0 *) arg0)->m2) = -0x2710;
        return;
    }
    (((Rec_func_8004AE0C_arg0 *) arg0)->m6A) = 0xFFFF;
}
