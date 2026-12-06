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

s32 releaseEntity();

/* Fades the entity out over four frames by lowering its glow level, then releases it. */ void updateFadeOutEntity(void *entity) {
    s32 frame;
    s8 fade;
    void *glowEnd;
    u16 phase;
    void *glow;
    s8 level;
    u16 step;

    frame = (*(s32 *)((char *)(entity) + 0x34)) + 1;
    (*(s32 *)((char *)(entity) + 0x34)) = frame;
    if (frame < 4) {
        glow = (*(void **)((char *)(entity) + 0x4C));
        if (glow != NULL) {
            fade = (0xBF >> frame) + 0x40;
            (*(s8 *)((char *)(glow) + 0x73)) = fade;
            (*(s8 *)((char *)(glow) + 0x72)) = fade;
            (*(s8 *)((char *)(glow) + 0x71)) = fade;
        }
        phase = (*(u16 *)((char *)(entity) + 0x6A)) + 1;
        (*(u16 *)((char *)(entity) + 0x6A)) = phase;
        (*(u16 *)((char *)(entity) + 0x6A)) = (u16) (phase - (*(u16 *)((char *)(entity) + 0x3A)));
        step = (*(u16 *)((char *)(entity) + 0x6A)) % 3u;
        level = (0x10 - (*(u8 *)((char *)(entity) + 0x37))) * 2;
        (*(s8 *)((char *)(entity) + 0x73)) = level;
        (*(s8 *)((char *)(entity) + 0x72)) = level;
        (*(s8 *)((char *)(entity) + 0x71)) = level;
        (*(u16 *)((char *)(entity) + 0x6A)) = (u16) ((*(u16 *)((char *)(entity) + 0x3A)) + step);
        return;
    }
    glowEnd = (*(void **)((char *)(entity) + 0x4C));
    (*(s8 *)((char *)(glowEnd) + 0x73)) = 0x40;
    (*(s8 *)((char *)(glowEnd) + 0x72)) = 0x40;
    (*(s8 *)((char *)(glowEnd) + 0x71)) = 0x40;
    releaseEntity(entity);
}

