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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 debugPrintStub();
s32 releaseEntity();
extern s32 sParticleState;
extern s32 D_80078EA4;
extern s32 D_8007F8F4;
extern char sLevelMessage[];

/* Shows the level message and, while the particle state is 1, counts the entity's timer, fades it, and releases it when it is nearly invisible. */ void updateLevelMessageFade(void *entity) {
    s32 timer;

    D_80078EA4 = 0;
    debugPrintStub(entity, sLevelMessage);
    if (sParticleState == 1) {
        timer = M2C_FIELD(entity, s32 *, 0x34) + 1;
        M2C_FIELD(entity, s32 *, 0x34) = timer;
        if (timer >= 0x3D) {
            M2C_FIELD(entity, u8 *, 0x72) -= 2;
        }
        if ((u8) M2C_FIELD(entity, u8 *, 0x72) < 0xAU) {
            releaseEntity(entity);
            D_8007F8F4 = 0;
        }
    }
}

