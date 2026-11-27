/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8004A668(void *arg0) {
    s32 var_a3;
    u32 temp_a0;
    u32 temp_hi;
    u32 var_a1;
    void *temp_t0;
    void *var_a2;

    var_a2 = arg0;
    temp_t0 = var_a2;
    var_a1 = 1;
    var_a3 = 0;
    do {
        temp_a0 = (u32) M2C_FIELD(temp_t0, u32 *, 0x34) / var_a1;
        var_a3 += 1;
        temp_hi = MULTU_HI(temp_a0, 0xCCCCCCCD);
        var_a2 = M2C_FIELD(var_a2, void **, 0x48);
        var_a1 *= 0xA;
        M2C_FIELD(var_a2, s8 *, 0x77) = (s8) (temp_a0 - ((temp_hi >> 3) * 0xA));
    } while ((u32) (var_a3 & 0xFFFF) < 7U);
}
