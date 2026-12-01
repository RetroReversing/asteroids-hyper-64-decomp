#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 lookupActorIndex();
void *allocEntity();

/* Resets a parent entity, then spawns two linked child entities (first and second) that point back to it */ void spawnLinkedChildEntities(void *parent) {
    s16 parentIndex;
    void *firstAlloc;
    void *secondChild;
    void *firstChild;
    u16 childY;

    (*(s32 *)((char *)(parent) + 0x44)) = 0;
    (*(s32 *)((char *)(parent) + 0x40)) = 0;
    (*(s32 *)((char *)(parent) + 0x3C)) = 0;
    (*(s32 *)((char *)(parent) + 0x38)) = 0;
    (*(s32 *)((char *)(parent) + 0x34)) = 0;
    parentIndex = lookupActorIndex() + 2;
    (*(s16 *)((char *)(parent) + 0x6A)) = parentIndex;
    (*(s32 *)((char *)(parent) + 0x38)) = (s32) (parentIndex & 0xFFFF);
    (*(s8 *)((char *)(parent) + 0x7A)) = 2;
    (*(s8 *)((char *)(parent) + 0x74)) = 2;
    (*(s8 *)((char *)(parent) + 0x78)) = 1;
    (*(s8 *)((char *)(parent) + 0x7F)) = 1;
    (*(s8 *)((char *)(parent) + 0x75)) = 0;
    firstAlloc = allocEntity();
    firstChild = firstAlloc;
    if (firstAlloc != NULL) {
        (*(s32 *)((char *)(firstAlloc) + 0x80)) = (s32) (*(s32 *)((char *)(parent) + 0x80));
        (*(s16 *)((char *)(firstAlloc) + 0x6A)) = lookupActorIndex(parent);
        (*(s8 *)((char *)(firstAlloc) + 0x7A)) = 2;
        (*(s8 *)((char *)(firstAlloc) + 0x74)) = 2;
        (*(s8 *)((char *)(firstAlloc) + 0x78)) = 2;
        (*(u16 *)((char *)(firstAlloc) + 0)) = (u16) (*(u16 *)((char *)(parent) + 0));
        (*(u16 *)((char *)(firstAlloc) + 2)) = (u16) (*(u16 *)((char *)(parent) + 2));
        (*(void **)((char *)(firstAlloc) + 0x4C)) = parent;
        (*(void **)((char *)(parent) + 0x48)) = firstAlloc;
    }
    secondChild = allocEntity();
    if (secondChild != NULL) {
        (*(s32 *)((char *)(secondChild) + 0x80)) = (s32) (*(s32 *)((char *)(parent) + 0x80));
        (*(s16 *)((char *)(secondChild) + 0x6A)) = (s16) (lookupActorIndex(parent) + 1);
        (*(s8 *)((char *)(secondChild) + 0x7A)) = 2;
        (*(s8 *)((char *)(secondChild) + 0x74)) = 2;
        (*(s8 *)((char *)(secondChild) + 0x78)) = 2;
        (*(u16 *)((char *)(secondChild) + 0)) = (u16) (*(u16 *)((char *)(parent) + 0));
        childY = (u16) (*(u16 *)((char *)(parent) + 2));
        (*(void **)((char *)(secondChild) + 0x4C)) = firstChild;
        (*(u16 *)((char *)(secondChild) + 2)) = childY;
        (*(void **)((char *)(firstChild) + 0x48)) = secondChild;
    }
}

