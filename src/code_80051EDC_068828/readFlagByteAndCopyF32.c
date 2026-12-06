#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80089C80 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F9E0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098440 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads one flag byte from the stream into obj+0xB8; if it is nonzero, copies the float at obj+0x2C to obj+0x50. Returns the advanced stream pointer. */ u8 *readFlagByteAndCopyF32(s8 *obj, u8 *stream) {
    u8 flag;

    flag = *stream++;
    M2C_FIELD(obj, u8 *, 0xB8) = flag;
    if (flag != 0) {
        M2C_FIELD(obj, f32 *, 0x50) = (f32) M2C_FIELD(obj, f32 *, 0x2C);
    }
    return stream;
}

