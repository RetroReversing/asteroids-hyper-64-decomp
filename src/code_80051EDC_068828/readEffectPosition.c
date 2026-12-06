#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008CA48 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #408021895441 in project #95; rechecked locally. */
/* adapted from similar verified C in func_80088008 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct S8CA48 {
    u8 pad00[0x34];
    s32 pos_z;
    s32 pos_y;
    u8 pad3C[0x44];
    s32 base_x;
    u8 pad84[4];
    s32 base_z;
    s32 base_y;
    u8 pad90[0x12];
    s16 dirty_y;
    s16 dirty_z;
} S8CA48;

/* Reads packed 16-bit X/Y/Z offsets from the script, sets the position relative to the base, and returns the new X. */ s32 readEffectPosition(S8CA48 *effect, u8 *cursor)
{
    s32 x, y, hi_x, lo_x, hi_y, lo_y, hi_z, lo_z;

    x = *cursor++;
    hi_x = *cursor++;
    hi_y = *cursor++;
    lo_y = *cursor++;
    effect->dirty_y = 1;
    y = hi_y << 8;
    y += lo_y;
    effect->pos_y = effect->base_y + y;
    hi_z = *cursor++;
    lo_z = *cursor++;
    y = hi_z << 8;
    y += lo_z;
    effect->dirty_z = 1;
    effect->pos_z = effect->base_z + y;
    x <<= 8;
    x += hi_x;
    return effect->base_x + x;
}

