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

s32 debugPrintStub();
s32 releaseEntity();
extern char sExcaliburUnlockedText[];

/* Keeps the Excalibur unlock notice on screen for a timer, then fades it out and releases the entity. */ void updateShipUnlockEntity(void *entity) {
    s32 timer;
    u8 fade;

    M2C_FIELD(entity, s16 *, 0) = 0x90;
    M2C_FIELD(entity, s16 *, 2) = 0x64;
    M2C_FIELD(entity, s8 *, 0x73) = 0;
    M2C_FIELD(entity, s8 *, 0x71) = 0;
    debugPrintStub(entity, sExcaliburUnlockedText);
    timer = M2C_FIELD(entity, s32 *, 0x34);
    if (timer < 0xB4) {
        M2C_FIELD(entity, s32 *, 0x34) = (s32) (timer + 1);
        return;
    }
    fade = M2C_FIELD(entity, u8 *, 0x72) - 4;
    M2C_FIELD(entity, u8 *, 0x72) = fade;
    if ((u32) (fade & 0xFF) < 8U) {
        releaseEntity(entity);
    }
}

