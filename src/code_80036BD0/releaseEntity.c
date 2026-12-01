#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

s32 memSet();

void releaseEntity(void *arg0) {
    void *temp_v0;
    void *var_v1;

    if (arg0 != NULL) {
        var_v1 = arg0;
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            do {
                var_v1 = M2C_FIELD(var_v1, void **, 0x48);
                M2C_FIELD(var_v1, s32 *, 0x80) = 0;
            } while (M2C_FIELD(var_v1, s32 *, 0x48) != 0);
        }
        temp_v0 = M2C_FIELD(arg0, void **, 0x4C);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x48) = 0;
        }
        memSet(arg0, 0, 0x88);
    }
}

