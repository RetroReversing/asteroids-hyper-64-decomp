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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
s16 lookupSoundPageValue(void *);                          /* extern */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
M2C_UNK setRandomHeadingVelocity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

void func_8004455C(void *arg0) {
    s32 temp_v0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x68);
    if (temp_v1 < (u16) M2C_FIELD(arg0, u16 *, 0x66)) {
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) (temp_v1 + 2);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = lookupSoundPageValue(arg0);
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        temp_v0 = nextRandom();
        M2C_FIELD(arg0, s16 *, 2) = (s16) (0x4000 - temp_v0);
        if (temp_v0 & 1) {
            M2C_FIELD(arg0, s16 *, 0) = -0x4E20;
            M2C_FIELD(arg0, s32 *, 0x38) = -0x4E20;
        } else {
            M2C_FIELD(arg0, s16 *, 0) = 0x4E20;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x4E20;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) -M2C_FIELD(arg0, s32 *, 0x38) >> 1);
    } else {
        setRandomHeadingVelocity(arg0);
        respawnOnOpenEdge(arg0);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s16 *, 0);
    }
    playSoundEffect(0x18);
}
