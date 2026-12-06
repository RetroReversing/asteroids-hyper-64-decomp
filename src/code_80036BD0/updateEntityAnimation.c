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

M2C_UNK setEntityFrameRange(void *, M2C_UNK);             /* extern */
M2C_UNK updateStepRemainder();                            /* extern */

/* Advances an entity's animation timer; when its change flag is set, restarts its animation and sets the frame on it and two linked children. */ void updateEntityAnimation(void *entity) {
    s32 timer;

    timer = M2C_FIELD(entity, s32 *, 0x34) + 1;
    M2C_FIELD(entity, s32 *, 0x34) = timer;
    M2C_FIELD(entity, s32 *, 0x30) = (s32) (timer >> 2);
    updateStepRemainder();
    if (M2C_FIELD(entity, u8 *, 0x6F) != 0) {
        setEntityFrameRange(entity, 0);
        M2C_FIELD(entity, s8 *, 0x78) = 1;
        M2C_FIELD(entity, u8 *, 0x6F) = 0U;
        M2C_FIELD(entity, s32 *, 0x34) = 0;
        M2C_FIELD(entity, s8 *, 0x7B) = 0;
        M2C_FIELD(entity, s16 *, 0x6A) = (s16) (M2C_FIELD(entity, u16 *, 0x3A) + M2C_FIELD(entity, u8 *, 0x6C));
        M2C_FIELD(M2C_FIELD(entity, void **, 0x48), s16 *, 0x6A) = 0x24;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(entity, void **, 0x48), void **, 0x48), s16 *, 0x6A) = 0x24;
    }
}

