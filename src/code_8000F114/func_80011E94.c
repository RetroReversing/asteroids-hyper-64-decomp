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

typedef struct {
    s32 top;
    s32 unk4;
    s32 free;
    u8 unkC;
    u8 depth;
    u16 unkE;
    s32 marks[1];
} HeapState80011E94;

extern HeapState80011E94 D_800F9068;

void func_80011E94(void) {
    s32 mark;
    s32 old;

    if (D_800F9068.depth != 0) {
        D_800F9068.depth--;
        mark = D_800F9068.marks[D_800F9068.depth];
        old = D_800F9068.top;
        D_800F9068.top = mark;
        D_800F9068.free += old - mark;
    }
}

