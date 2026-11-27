#include "common_local_source_103079215431.h"

s32 nextRandom();

void func_80032E40(void *arg0) {
    s32 temp_a0;
    s32 var_a0;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = *(void **)((char *)arg0 + 0x5C);
    temp_v0 = nextRandom();
    temp_a0 = *(s32 *)((char *)temp_s0 + 8);
    var_a0 = (((temp_a0 << 1) * temp_v0) / 32767) - temp_a0;
    var_a0 = var_a0 + *(s32 *)((char *)temp_s0 + 4);
    if (*(s32 *)((char *)arg0 + 0x20) < 0) {
        var_a0 = -var_a0;
    }
    *(s32 *)((char *)arg0 + 0x44) = var_a0;
}
