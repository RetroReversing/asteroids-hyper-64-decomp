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
} HeapStack;

extern HeapStack gHeapStack;

/* Pops the most recent heap mark: restores the stack top to it and returns the space above it to the free count. */
void func_80011E94(void) {
    s32 mark;
    s32 oldTop;

    if (gHeapStack.depth != 0) {
        gHeapStack.depth--;
        mark = gHeapStack.marks[gHeapStack.depth];
        oldTop = gHeapStack.top;
        gHeapStack.top = mark;
        gHeapStack.free += oldTop - mark;
    }
}
