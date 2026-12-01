#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } ActorValueEntry;
extern ActorValueEntry sSoundQueue[];

/* Returns the table value whose key matches actor->0x80, scanning at most 6 entries before the 0x2710 end marker; 0 if none. */
u16 lookupActorValue(void *actor) {
    u16 index;

    for (index = 0; sSoundQueue[index].key != *(s32 *)((u8 *)actor + 0x80); index++) {
        if (sSoundQueue[index].key == 0x2710 || index >= 6) {
            return 0;
        }
    }
    return sSoundQueue[index].value;
}
