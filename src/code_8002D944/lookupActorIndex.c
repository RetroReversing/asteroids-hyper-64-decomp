#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry32A8C;
extern Entry32A8C D_80078D10[];

u16 lookupActorIndex(void *arg0) {
    u16 i;

    for (i = 0; D_80078D10[i].key != *(s32 *)((u8 *)arg0 + 0x80); i++) {
        if (D_80078D10[i].key == 0x2710 || i >= 6) {
            return 0;
        }
    }
    return D_80078D10[i].value;
}

