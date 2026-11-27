#include "common_local_source_103079215593.h"

void *func_8003D384();
s32 angleSin();
s32 angleCos();
s32 vectorToAngle();

void func_8003EF58(void *arg0) {
    s16 temp_s0;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = func_8003D384(arg0, 0x12C, 0x12C, 0x4000);
    if (temp_v0 != NULL) {
        *(void **)((s8 *)arg0 + 0x54) = temp_v0;
    }
    temp_a1 = *(void **)((s8 *)arg0 + 0x54);
    if (temp_a1 == NULL) {
        *(void **)((s8 *)arg0 + 0x54) = NULL;
        return;
    }
    if (*(s32 *)((s8 *)temp_a1 + 0x80) == 0) {
        *(void **)((s8 *)arg0 + 0x54) = NULL;
        return;
    }
    temp_s0 = vectorToAngle(*(s16 *)((s8 *)arg0 + 0) - *(s16 *)((s8 *)temp_a1 + 0), *(s16 *)((s8 *)arg0 + 2) - *(s16 *)((s8 *)temp_a1 + 2)) + 0x400;
    *(s32 *)((s8 *)arg0 + 0x20) = -((s32)(angleCos(temp_s0) << 0x10) >> 0xD);
    *(s32 *)((s8 *)arg0 + 0x24) = (s32)(angleSin(temp_s0) << 0x10) >> 0xD;
}
