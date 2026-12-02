#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry32B8C;
extern Entry32B8C sSoundPageOverrideEntries[];

/* Looks up the override value for the actor's key at offset 0x80 in sSoundPageOverrideEntries; returns 0 if not found within the first 6 entries. */ u16 lookupSoundPageOverride(void *actor) {
    u16 index;

    for (index = 0; sSoundPageOverrideEntries[index].key != *(s32 *)((u8 *)actor + 0x80); index++) {
        if (sSoundPageOverrideEntries[index].key == 0x2710 || index >= 6) {
            return 0;
        }
    }
    return sSoundPageOverrideEntries[index].value;
}

