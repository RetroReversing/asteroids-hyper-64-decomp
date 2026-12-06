#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
extern u16 D_80078C9C;
extern s32 sEnemyCounts;

/* Advances the parent's counters, spawns a linked part entity (type 3) with fixed scale and speed, and increments its count in sEnemyCounts. */ void spawnLinkedPart(void *parent) {
    void *part;
    u8 *countByte;
    u16 v;

    (*(s32 *)((char *)(parent) + 0x34)) = (s32) ((*(s32 *)((char *)(parent) + 0x34)) + 1);
    (*(s32 *)((char *)(parent) + 0x1C)) = (s32) ((*(s32 *)((char *)(parent) + 0x1C)) + 0x28);
    part = allocEntity();
    if (part != NULL) {
        countByte = (u8 *)&sEnemyCounts;
        countByte[3] = countByte[3] + 1;
        (*(s32 *)((char *)(part) + 0x34)) = 3;
        (*(s32 *)((char *)(part) + 0x80)) = 1;
        (*(void **)((char *)(part) + 0x4C)) = parent;
        (*(void **)((char *)(parent) + 0x48)) = part;
        v = D_80078C9C;
        (*(s16 *)((char *)(part) + 0x10)) = 0x333;
        (*(s16 *)((char *)(part) + 0xE)) = 0x333;
        (*(s16 *)((char *)(part) + 0xC)) = 0x333;
        (*(u16 *)((char *)(part) + 0x6A)) = v;
        (*(s8 *)((char *)(parent) + 0x78)) = 5;
        (*(s32 *)((char *)((*(void **)((char *)(parent) + 0x48))) + 0x20)) = 0x1333;
        (*(s32 *)((char *)((*(void **)((char *)(parent) + 0x48))) + 0x24)) = 0x1333;
        (*(s8 *)((char *)(part) + 0x86)) = 4;
    }
}

