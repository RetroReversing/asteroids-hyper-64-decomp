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

s32 __osGetId();                                    /* extern */

s32 osPfsRepairId(s32 *arg0) {
    s32 var_a0;
    s32 var_v0;

    if (!(*arg0 & 5)) {
        var_a0 = 5;
        goto block_5;
    }
    var_a0 = __osGetId();
    var_v0 = var_a0;
    if (var_a0 == 0) {
        *arg0 &= ~4;
block_5:
        var_v0 = var_a0;
    }
    return var_a0;
}
