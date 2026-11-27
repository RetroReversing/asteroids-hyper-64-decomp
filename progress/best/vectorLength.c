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

s32 absS32();
s32 func_80046C6C();

s32 vectorLength(s32 arg0, s32 arg1) {
  s32 __repair_var_s1_q, __repair_var_s1_arm;
    s32 var_s0;
s32 __repair_result_var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    __repair_result_var_s0 = absS32();
    var_s1 = absS32(arg1); __repair_var_s1_q = var_s1;
loop_2:
    if (__repair_result_var_s0 <= 0x10000) {
__repair_var_s1_arm = __repair_var_s1_q;
    if (__repair_var_s1_arm > 0x10000) {
        var_s0 = var_s0 >> 1;
        goto block_1;
    }
    return func_80046C6C(((u32) (var_s0 * var_s0) >> 0xC) + ((u32) (__repair_var_s1_q * __repair_var_s1_q) >> 0xC)) << var_s2;
}
    else {
        var_s0 = var_s0 >> 1;
block_1:
        var_s1 = var_s1 >> 1;
        var_s2 += 1;
        goto loop_2;
    }}
