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

M2C_UNK updateHitState(void *);                      /* extern */
M2C_UNK applyVelocity();                            /* extern */
M2C_UNK func_8004FD00(void *);                      /* extern */

void func_800402D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 0x40);
    applyVelocity();
    func_8004FD00(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0x40) {
        M2C_FIELD(arg0, s8 *, 0x78) = 8;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    updateHitState(arg0);
}
