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

M2C_UNK __osMotorAccess(void *, M2C_UNK);           /* extern */
extern M2C_UNK D_800F0F0C;
extern M2C_UNK sPfsPaks;
extern M2C_UNK D_800F9050;

void func_80010DC0(s32 arg0) {
    M2C_UNK *__base_D_800F0F0C;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    void *temp_s0;

    var_s1 = arg0;
    if (var_s1 == 1) {
        var_s0 = var_s1 * 2;
        __base_D_800F0F0C = &D_800F0F0C;
        if (M2C_FIELD(__base_D_800F0F0C, u8 *, 1) == 0) {
            if (M2C_FIELD(__base_D_800F0F0C, u8 *, 2) == var_s1) {
                var_s1 = 2;
                goto block_10;
            }
            var_s0 = var_s1 * 2;
            if (M2C_FIELD(__base_D_800F0F0C, u8 *, 3) == var_s1) {
                var_s1 = 3;
                goto block_10;
            }
        }
        goto block_11;
    }
    var_s0 = var_s1 * 2;
    if (var_s1 == 2) {
        var_s0_2 = var_s1 * 3;
        if (M2C_FIELD(__base_D_800F0F0C, u8 *, 2) == 0) {
            if (M2C_FIELD(__base_D_800F0F0C, u8 *, 3) == 1) {
                var_s1 = 3;
            }
block_10:
            var_s0 = var_s1 * 2;
            goto block_11;
        }
    } else {
block_11:
        var_s0_2 = var_s0 + var_s1;
    }
    temp_s0 = (void *)((((var_s0_2 * 4) + var_s1) * 8)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&sPfsPaks));
    __osMotorAccess(temp_s0, 0);
    __osMotorAccess(temp_s0, 0);
    __osMotorAccess(temp_s0, 0);
    (&D_800F9050)[var_s1] = 2;
}
