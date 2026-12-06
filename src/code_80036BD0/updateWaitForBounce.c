#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
s32 updateStepRemainder();

/* Advances the wait counter (0x34) and phase (0x30), updates the 0x1C accumulator, and once the 0x6F flag is set switches the object to bounce state 3. */ void updateWaitForBounce(void *obj) {
    s32 tick;

    tick = (*(s32 *)((s8 *)obj + 0x34));
    tick = tick + 1;
    (*(s32 *)((s8 *)obj + 0x34)) = tick;
    tick = tick >> 2;
    (*(s32 *)((s8 *)obj + 0x30)) = tick;
    updateStepRemainder();
    (*(s32 *)((s8 *)obj + 0x1C)) += ((s32) (*(s32 *)((s8 *)obj + 0x34)) >> 3);
    if ((*(u8 *)((s8 *)obj + 0x6F)) != 0) {
        (*(s8 *)((s8 *)obj + 0x78)) = 3;
        (*(u8 *)((s8 *)obj + 0x6F)) = 0U;
        (*(s32 *)((s8 *)obj + 0x3C)) = 1;
        (*(s8 *)((s8 *)obj + 0x7B)) = 0;
    }
}

