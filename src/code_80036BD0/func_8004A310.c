#include "common.h"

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

void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

void func_8004A310(void *arg0) {
    s32 temp_v1;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x1F4;
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C);
            if (temp_v1 & 0x80) {
                M2C_FIELD(temp_v0, s32 *, 0x3C) = temp_v1;
            } else {
                M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) (nextRandom() % 5);
            }
            M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(temp_v0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
        }
    }
    releaseEntity(arg0);
}
