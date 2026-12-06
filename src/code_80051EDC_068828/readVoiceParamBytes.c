#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007FF3C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009899C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads three bytes from the sequence cursor into voice fields 0xD8, 0xCE and 0xCF, and returns the advanced cursor. */ void *readVoiceParamBytes(void *voice, u8 *cursor) {
    M2C_FIELD(voice, u8 *, 0xD8) = (u8) *cursor++;
    M2C_FIELD(voice, u8 *, 0xCE) = (u8) *cursor++;
    M2C_FIELD(voice, u8 *, 0xCF) = (u8) *cursor++;
    return cursor;
}

