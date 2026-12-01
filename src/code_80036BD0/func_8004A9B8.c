#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern char D_8007F930[];
s32 debugPrintStub(void *arg0, void *arg1);

void func_8004A9B8(void *arg0) {
    char *base = D_8007F930;
    u8 n = *(u8 *)((char *)arg0 + 0x6E);
    s32 idx = (n << 2) + n;
    idx = idx << 2;
    debugPrintStub(arg0, base + idx);
}

