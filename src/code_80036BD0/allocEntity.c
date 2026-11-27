#include "common_local_source_103079215785.h"

s32 memSet(void *, s32, s32);
extern void *sEntityPool;

void *allocEntity(void) {
    s32 var_v1;
    s8 *var_s0;
    s8 *var_v0;

    var_s0 = sEntityPool;
    if (var_s0 == NULL) {
        goto ret_null;
    }
    var_v1 = 0x64;
    while (var_v1 != 0) {
        if (*(s32 *)(var_s0 + 0x80) == 0) {
            break;
        }
        var_v1 -= 1;
        var_s0 += 0x88;
    }
    if (var_v1 != 0) {
        goto init;
    }
ret_null:
    return NULL;
init:
    memSet(var_s0, 0, 0x88);
    var_v0 = var_s0;
    *(u16 *)(var_v0 + 0xC) = 0x1000;
    *(u16 *)(var_v0 + 0xE) = 0x1000;
    *(u16 *)(var_v0 + 0x10) = 0x1000;
    *(u16 *)(var_v0 + 0x6A) = 0xFFFF;
    *(u8 *)(var_v0 + 0x71) = 0x80;
    *(u8 *)(var_v0 + 0x72) = 0x80;
    *(u8 *)(var_v0 + 0x73) = 0x80;
    *(u8 *)(var_v0 + 0x75) = 2;
    *(u8 *)(var_v0 + 0x77) = 0xFF;
    return var_v0;
}
