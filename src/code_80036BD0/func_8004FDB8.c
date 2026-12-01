#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 unk0; s16 unk2; } AngleAcc;

void func_8004FDB8(AngleAcc *arg0) {
    if (arg0->unk2 < -10000) {
        arg0->unk2 += 20000;
    } else if (arg0->unk2 > 10000) {
        arg0->unk2 -= 20000;
    }
    if (arg0->unk0 < -15000) {
        arg0->unk0 += 30000;
    } else if (arg0->unk0 > 15000) {
        arg0->unk0 -= 30000;
    }
}

