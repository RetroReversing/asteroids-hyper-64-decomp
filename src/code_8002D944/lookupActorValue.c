#include "common.h"

typedef struct { s32 key; u16 value; } ActorValueEntry;
extern ActorValueEntry sActorValueTable[];

/* Returns the table value whose key matches actor->0x80, scanning at most 6 entries before the 0x2710 end marker; 0 if none. */
u16 lookupActorValue(void *actor) {
    u16 index;

    for (index = 0; sActorValueTable[index].key != *(s32 *)((u8 *)actor + 0x80); index++) {
        if (sActorValueTable[index].key == 0x2710 || index >= 6) {
            return 0;
        }
    }
    return sActorValueTable[index].value;
}
