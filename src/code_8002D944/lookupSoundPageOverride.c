#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry32B8C;
extern Entry32B8C sSoundPageOverrideEntries[];

u16 lookupSoundPageOverride(void *arg0) {
    u16 i;

    for (i = 0; sSoundPageOverrideEntries[i].key != *(s32 *)((u8 *)arg0 + 0x80); i++) {
        if (sSoundPageOverrideEntries[i].key == 0x2710 || i >= 6) {
            return 0;
        }
    }
    return sSoundPageOverrideEntries[i].value;
}

