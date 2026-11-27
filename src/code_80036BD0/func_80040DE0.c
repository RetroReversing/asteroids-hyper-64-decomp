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

M2C_UNK func_80040CF8(void *);                      /* extern */
s32 angleSin(s16);                             /* extern */
s32 angleCos(s16);                             /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK func_8004FD00(void *);                      /* extern */

void func_80040DE0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xF);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) -((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 3) >> 0xC);
    applyVelocity(arg0);
    func_8004FD00(arg0);
    func_80040CF8(arg0);
}
