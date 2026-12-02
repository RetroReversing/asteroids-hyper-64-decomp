#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry32A8C;
extern Entry32A8C sSoundTable[];

/* Looks up the table value for the actor's key at offset 0x80 in sSoundTable; returns 0 if not found within the first 6 entries. */ u16 lookupActorIndex(void *actor) {
    u16 index;

    for (index = 0; sSoundTable[index].key != *(s32 *)((u8 *)actor + 0x80); index++) {
        if (sSoundTable[index].key == 0x2710 || index >= 6) {
            return 0;
        }
    }
    return sSoundTable[index].value;
}

