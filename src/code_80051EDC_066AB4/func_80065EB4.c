#include "common.h"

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

M2C_UNK func_8006DD6C(s32, s32, M2C_UNK);           /* extern */
extern s32 gAudioEventHead;
extern s32 gAudioEventTail;
extern s32 gAudioEventCapacity;
extern s32 gAudioEventQueue;

s32 func_80065EB4(s32 arg0) {
    s32 temp_hi;

    temp_hi = (s32) (gAudioEventTail + 1) % (s32) gAudioEventCapacity;
    if (temp_hi == gAudioEventHead) {
        return 0;
    }
    func_8006DD6C(gAudioEventQueue + (gAudioEventTail * 8), arg0, 8);
    gAudioEventTail = temp_hi;
    return 1;
}
