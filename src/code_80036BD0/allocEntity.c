#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 memSet(void *, s32, s32);
extern void *sEntityPool;

/* Finds the first unused slot in the 100-entry entity pool (0x88 bytes each, in-use flag at 0x80), clears it and sets default position, scale and state fields. Returns NULL if the pool is full. */ void *allocEntity(void) {
    s32 remaining;
    s8 *slot;
    s8 *entity;

    slot = sEntityPool;
    if (slot == NULL) {
        goto ret_null;
    }
    remaining = 0x64;
    while (remaining != 0) {
        if (*(s32 *)(slot + 0x80) == 0) {
            break;
        }
        remaining -= 1;
        slot += 0x88;
    }
    if (remaining != 0) {
        goto init;
    }
ret_null:
    return NULL;
init:
    memSet(slot, 0, 0x88);
    entity = slot;
    *(u16 *)(entity + 0xC) = 0x1000;
    *(u16 *)(entity + 0xE) = 0x1000;
    *(u16 *)(entity + 0x10) = 0x1000;
    *(u16 *)(entity + 0x6A) = 0xFFFF;
    *(u8 *)(entity + 0x71) = 0x80;
    *(u8 *)(entity + 0x72) = 0x80;
    *(u8 *)(entity + 0x73) = 0x80;
    *(u8 *)(entity + 0x75) = 2;
    *(u8 *)(entity + 0x77) = 0xFF;
    return entity;
}

