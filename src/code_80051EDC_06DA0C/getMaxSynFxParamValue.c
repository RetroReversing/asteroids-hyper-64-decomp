#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void *gSynFxParamTable;

/* Returns the largest first word among the NULL-terminated gSynFxParamTable entries, or 0 if the table is empty. */
s32 getMaxSynFxParamValue(void) {
    void **table;
    s32 value;
    s32 maxValue;
    void **entry;

    maxValue = 0;
    table = &gSynFxParamTable;
    if ((*table) != NULL) {
        entry = table;
        do {
            value = *(s32 *)*entry;
            if (maxValue < value) {
                maxValue = value;
            }
            entry += 1;
        } while (*entry != NULL);
    }
    return maxValue;
}
