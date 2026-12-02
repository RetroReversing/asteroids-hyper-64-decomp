#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry32B0C;
extern Entry32B0C sSoundPageEntries[];

/* Looks up the value for the actor's key at offset 0x80 in sSoundPageEntries; returns 0 if not found within the first 6 entries. */ u16 lookupSoundPageValue(void *actor) {
    u16 index;

    for (index = 0; sSoundPageEntries[index].key != *(s32 *)((u8 *)actor + 0x80); index++) {
        if (sSoundPageEntries[index].key == 0x2710 || index >= 6) {
            return 0;
        }
    }
    return sSoundPageEntries[index].value;
}

