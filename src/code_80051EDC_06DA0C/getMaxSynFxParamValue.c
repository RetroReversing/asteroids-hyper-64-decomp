#include "common.h"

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
