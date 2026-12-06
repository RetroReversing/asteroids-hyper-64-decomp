#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8003649C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Steps the actor's current keyframe countdown; when a keyframe is active, copies its parameters into the actor and returns its value, otherwise returns fallbackValue. */ s32 stepActorKeyframe(void *actor, s32 fallbackValue) {
    s32 value;
    u8 timer;
    u8 newTimer;
    s32 index;
    void *slot;
    void *entry16;
    void *entry;
    int temp;
    s32 signedIndex;

    value = fallbackValue;
    index = (*(u8 *)((s8 *)actor + 0xDB)) - 1;
    slot = actor + index;
    timer = (*(u8 *)((s8 *)slot + 0x120));
    if ((timer & 0xFF) != 0xFF) {
        
        newTimer = (timer - 1);
        (*(u8 *)((s8 *)slot + 0x120)) = newTimer;
        if (!(newTimer & 0xFF)) {
            (*(u8 *)((s8 *)actor + 0xDB)) = index;
            index = -1U;
        }
    }
    signedIndex = (s32) index;
    if (signedIndex >= 0) {
        entry = (void *)((index * 4)); entry = (void *)((char *)entry + (s32)(actor));
        value = (*(s32 *)((s8 *)entry + 0xE0));
        (*(s32 *)((s8 *)actor + 0x38)) = (s32) (*(s32 *)((s8 *)entry + 0xF0));
        (*(s32 *)((s8 *)actor + 0x34)) = (s32) (*(s32 *)((s8 *)entry + 0x100));
        (*(u8 *)((s8 *)actor + 0xBC)) = (u8) (*(u8 *)((s8 *)(actor + index) + 0x124));
        (*(f32 *)((s8 *)actor + 0x70)) = (f32) (*(f32 *)((s8 *)entry + 0x128));
        entry16 = (void *)((index * 2)); entry16 = (void *)((char *)entry16 + (s32)(actor));
        (*(u16 *)((s8 *)actor + 0xA2)) = (u16) (*(u16 *)((s8 *)entry16 + 0x110));
        (*(u16 *)((s8 *)actor + 0xA4)) = (u16) (*(u16 *)((s8 *)entry16 + 0x118));
        (*(f32 *)((s8 *)actor + 0x24)) = (f32) ((*(f32 *)((s8 *)actor + 0x70)) * (*(f32 *)((s8 *)actor + 0x6C)));
    }
    return value;
}

