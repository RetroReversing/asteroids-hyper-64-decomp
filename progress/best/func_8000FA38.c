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

s32 func_8000FB24();                            /* extern */

s32 func_8000FA38(void *arg1, s32 *arg2, u32 *arg3, s32 *arg4, s32 *arg5) {
    s16 temp_v1_2;
    s16 temp_v1_3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;

    func_8000FB24();
    do { temp_v1 = (*(s32 *)((s8 *)arg1 + 0));
    if (temp_v1 == 0) {
        do {*arg2 = 4;}while(0);
        *arg3 = (*(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0xC)) + 4)) * 4;
        temp_v1_2 = (*(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0xC)) + 6));
        *arg4 = (s32) temp_v1_2;
        do { do { var_v0_2 = ((u32) *arg3 >> 1) * temp_v1_2; } while (0); } while (0);
        var_s0 = var_v0_2; var_s0 += 0x40;
        goto block_4;
    } } while (0);
    var_v0 = 0x20;
    if (temp_v1 == 1) {
        *arg2 = 8;
        *arg3 = (*(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0xC)) + 4)) * 2;
        temp_v1_3 = (*(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0xC)) + 6));
        *arg4 = (s32) temp_v1_3;
        var_s0 = (var_v0_2 = *arg3 * temp_v1_3) + 0x220;
block_4:
        *arg5 = var_v0_2;
        var_v0 = var_s0;
    }
    return var_s0;
}
