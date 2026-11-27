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

M2C_UNK memSet(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80062520(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK D_800017D0;
extern s32 D_8006E100;
extern s32 D_80072958;
extern s32 D_8007295C;
extern M2C_UNK sPfsPaks;
extern u8 sPakReady;

s32 func_80014090(void) {
    M2C_UNK sp118;
    M2C_UNK sp11C;
    M2C_UNK sp120;
    M2C_UNK sp124;
    M2C_UNK sp128;
    s32 sp130;
    s32 temp_v0;
    u8 temp_s1;

    sp130 = 0;
    sp118 = M2C_UNALIGNED32(M2C_FIELD(&D_800017D0, M2C_UNK *, 0));
    sp11C = M2C_UNALIGNED32(M2C_FIELD(&D_800017D0, M2C_UNK *, 4));
    sp120 = M2C_UNALIGNED32(M2C_FIELD(&D_800017D0, M2C_UNK *, 8));
    sp124 = M2C_UNALIGNED32(M2C_FIELD(&D_800017D0, M2C_UNK *, 0xC));
    memSet(&sp128, 0, 4);
    temp_s1 = sPakReady;
    if (temp_s1 == 1) {
        temp_v0 = func_80062520(&sPfsPaks, 0x345A, 0x4E414845, &sp118, &sp128, &sp130);
        if ((temp_v0 != 5) && (temp_v0 == 0)) {
            D_8006E100 = (s32) temp_s1;
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 1;
        }
        if (temp_v0 != 4) {
            if (temp_v0 == 3) {
                goto block_7;
            }
        } else {
block_7:
            D_80072958 = 1;
            D_8007295C = 0;
        }
        D_8006E100 = 0;
        return 0;
    }
    return 1;
}
