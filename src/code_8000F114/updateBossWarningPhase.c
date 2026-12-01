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

s32 updateWarningBeep();
s32 drawFontString();
extern char sWarningText[];
extern char sWormBossApproachingText[];
extern char sMothershipApproachingText[];
extern f64 D_80001828;
extern u32 bossWarningTimer;
extern u32 bossWarningBlinkTimer;
extern s32 sSoundPage;

/* Boss-approach warning: flashes the warning text every 4 frames, moves the
 * entity, and switches it to state 1 after 1200 frames. */
void updateBossWarningPhase(void *entity) {
    s32 textBounds;
    char *text;
    s32 *out;
    s32 flags;
    f64 scale;
    u32 blinkCount;
    u32 frameCount;

    blinkCount = bossWarningBlinkTimer + 1;
    bossWarningBlinkTimer = blinkCount;
    if (blinkCount >= 4U) {
        scale = D_80001828;
        out = &textBounds;
        flags = 1;
        drawFontString(sWarningText, 0x82, 0x1E, scale, out, flags, 0);
        if (sSoundPage == 4) {
            text = sWormBossApproachingText;
            drawFontString(text, 0x1E, 0x32, scale, out, flags, 0);
        } else {
            text = sMothershipApproachingText;
            drawFontString(text, 0x39, 0x32, scale, out, flags, 0);
        }
        bossWarningBlinkTimer = 0;
    }
    frameCount = bossWarningTimer + 1;
    bossWarningTimer = frameCount;
    if (frameCount >= 0x4B0U) {
        M2C_FIELD(entity, s8 *, 0x78) = 1;
    }
    M2C_FIELD(entity, u16 *, 0) += 0x14;
    M2C_FIELD(entity, s32 *, 0x1C) += 0xC;
    updateWarningBeep(entity);
}
