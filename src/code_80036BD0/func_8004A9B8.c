#include "common_local_source_103079215815.h"

extern char D_8007F930[];
s32 func_80046DA0(void *arg0, void *arg1);

void func_8004A9B8(void *arg0) {
    char *base = D_8007F930;
    u8 n = *(u8 *)((char *)arg0 + 0x6E);
    s32 idx = (n << 2) + n;
    idx = idx << 2;
    func_80046DA0(arg0, base + idx);
}
