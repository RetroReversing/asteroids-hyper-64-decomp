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

extern void *gSynFxParamTable;

/* Returns the largest word at offset 4 across the NULL-terminated synth FX parameter table. */ s32 getMaxSynFxParamCount(void) {
    void **paramTable;
    s32 entryCount;
    s32 maxCount;
    void **entry;

    maxCount = 0;
    paramTable = &gSynFxParamTable;
    if ((*paramTable) != NULL) {
        entry = paramTable;
        do {
            entryCount = M2C_FIELD(*entry, s32 *, 4);
            if (maxCount < entryCount) {
                maxCount = entryCount;
            }
            entry += 1;
        } while (*entry != NULL);
    }
    return maxCount;
}

