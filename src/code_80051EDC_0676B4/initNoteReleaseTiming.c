#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80088A50 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #103079216175 in project #24; rechecked locally. */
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

typedef struct { unsigned char pad[64]; int value; } __repair_field_40;
typedef struct { unsigned char pad[84]; int value; } __repair_field_54;
/* Sets releaseStart from the note's hold length (or its end) and starts the envelope in its attack phase. */ void initNoteReleaseTiming(void *chan) {
    u16 holdTicks;

    if (M2C_FIELD(chan, u16 *, 0x9A) != 0x7FFF) {
        holdTicks = M2C_FIELD(chan, u16 *, 0xB2);
        if (holdTicks != 0) {
            s32 releaseStart;
            releaseStart = ((((__repair_field_40 *)chan)->value)) + (((holdTicks << 8)));
            ((__repair_field_54 *)chan)->value = releaseStart; goto block_5;
        }
        ((__repair_field_54 *)chan)->value = (s32) (M2C_FIELD(chan, s32 *, 0x3C) - (M2C_FIELD(chan, u16 *, 0xB4) << 8));
    } else {
        s32 releaseStartDefault;
        releaseStartDefault = ((__repair_field_40 *)chan)->value + 0x7FFFFFFF;
((__repair_field_54 *)chan)->value = releaseStartDefault;
block_5: ;
    }
    M2C_FIELD(chan, s8 *, 0xC3) = 1;
    M2C_FIELD(chan, u8 *, 0xC4) = (u8) M2C_FIELD(chan, u8 *, 0xC0);
    M2C_FIELD(chan, u8 *, 0xC5) = (u8) M2C_FIELD(chan, u8 *, 0xBF);
}

