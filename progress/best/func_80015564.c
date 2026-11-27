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

s32 func_800158A8();
extern f32 D_800017E0;
extern char D_8006E6CC[];
extern char D_8006E85C[];

s32 func_80015564(s32 arg0, u8 *arg1, f32 *arg2) {
    s32 __index_D_8006E6CC;
    char *__base_D_8006E6CC;
    f32 temp_fs0;
    f32 var_fv0;
    s32 temp_a1;
    s32 var_a0;
    char *var_s0;
    u8 temp_v0;
    u8 *temp;

    var_a0 = arg0;
    var_s0 = arg1;
    temp = (u8 *)var_s0;
    temp_fs0 = D_800017E0;
loop_1:
    temp_v0 = *temp;
    switch (temp_v0) {                              /* irregular */
    case 0:
        break;
    __base_D_8006E6CC = 0;
    __index_D_8006E6CC = temp_v0 * 4;
    __base_D_8006E6CC = D_8006E6CC;
    default:
        temp_a1 = *(__base_D_8006E6CC + __index_D_8006E6CC);
        if (temp_a1 != 0) {
            var_a0 = func_800158A8(var_a0, temp_a1, arg2);
        }
        var_fv0 = ((f32) *(*(u8 *)var_s0 + D_8006E85C)) + (*arg2);
goto block_9;
    case 32:
        var_fv0 = *arg2 + temp_fs0;
        block_9:
        *arg2 = var_fv0;
        var_s0 += 1;
        goto loop_1;
    }
    return var_a0;
}
