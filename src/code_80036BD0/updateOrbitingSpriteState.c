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

M2C_UNK initSoundTriggeredEntity();                            /* extern */
M2C_UNK updateOrbitingSpriteAttack();                            /* extern */
M2C_UNK destroyOrbitingSprite();                            /* extern */
M2C_UNK positionOrbitingSprite();                            /* extern */

/* Runs one frame of an orbiting sprite, chosen by its state byte at +0x78. */
void updateOrbitingSpriteState(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {                              /* irregular */
    case 0:
        initSoundTriggeredEntity();
        return;
    case 1:
        updateOrbitingSpriteAttack();
        return;
    case 3:
        destroyOrbitingSprite();
        return;
    case 2:
        positionOrbitingSprite();
        return;
    }
}

