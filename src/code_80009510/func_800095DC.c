#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern volatile s32 spinCounter;

/* Burns CPU time by counting spinCounter up to count, so it can be used as a short busy-wait. */ void func_800095DC(s32 count) {
    for (spinCounter = 0; spinCounter < count; spinCounter++) {
    }
}

