#include "common_local_source_103079215805.h"

s32 nextRandom();

void func_80049AB8(void *arg0, s32 arg1) {
    s32 var_v0; s32 r;
    void *temp_s0;

    temp_s0 = *(void **)((char *)arg0 + 0x5C);
    if (temp_s0 != 0) {
        if (*(s32 *)((char *)temp_s0 + 4) == 0) { var_v0 = 0x2710; } else { r = nextRandom(); var_v0 = (((*(s32 *)((char *)temp_s0 + 8) << 1) * r) / 32767) - *(s32 *)((char *)temp_s0 + 8); } *(s32 *)((char *)arg0 + 0x20) = var_v0;
    }
}
