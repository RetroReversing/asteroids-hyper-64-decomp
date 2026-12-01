#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
u16 lookupSoundPageOverride();                                /* extern */
void *allocEntity();                              /* extern */
s32 releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */
extern s32 D_8007FA3C;

/* Sets up a piece in its first state and, when a pool slot is free, spawns a child piece that copies the parent's kind and position; the parent is released on a later call. */ void spawnChildPiece(void *parent) {
    s32 childPos;
    register u16 value;
    u16 spawnPos;
    void *child;
    s32 kind;

    value = lookupSoundPageOverride();
    (*(u16 *)((char *)(parent) + 0x6A)) = value;
    (*(s32 *)((char *)(parent) + 0x38)) = (s32) (value & 0xFFFF);
    (*(s8 *)((char *)(parent) + 0x7A)) = 2; (*(s8 *)((char *)(parent) + 0x74)) = 2;
    (*(s8 *)((char *)(parent) + 0x78)) = 1;
    (*(s32 *)((char *)(parent) + 0x14)) = -0x199;
    (*(s8 *)((char *)(parent) + 0x7F)) = 1;
    (*(s8 *)((char *)(parent) + 0x75)) = 3;
    spawnPos = (nextRandom() >> 7) + 0x400;
    (*(u16 *)((char *)(parent) + 0x10)) = spawnPos;
    (*(u16 *)((char *)(parent) + 0xE)) = spawnPos;
    (*(u16 *)((char *)(parent) + 0xC)) = spawnPos;
    child = allocEntity();
    if (child != NULL) {
        (*(s32 *)((char *)(child) + 0x1C)) = (s32) (*(s32 *)((char *)(parent) + 0x1C));
        childPos = (s32) ((*(u16 *)((char *)(parent) + 0xC)) << 0x10) >> 0x11;
        (*(s16 *)((char *)(child) + 0x10)) = (s16) childPos;
        (*(s16 *)((char *)(child) + 0xE)) = (s16) childPos;
        (*(s16 *)((char *)(child) + 0xC)) = (s16) childPos;
        (*(s32 *)((char *)(child) + 0x14)) = (s32) ((*(s32 *)((char *)(parent) + 0x14)) - 0x199);
        (*(s8 *)((char *)(child) + 0x78)) = 2;
        (*(s16 *)((char *)(child) + 0x6A)) = (s16) ((*(u16 *)((char *)(parent) + 0x6A)) + 0x15);
        (*(u16 *)((char *)(child) + 0)) = (u16) (*(u16 *)((char *)(parent) + 0));
        (*(u16 *)((char *)(child) + 2)) = (u16) (*(u16 *)((char *)(parent) + 2));
        kind = (*(s32 *)((char *)(parent) + 0x80));
        (*(s8 *)((char *)(child) + 0x7A)) = 2;
        (*(s8 *)((char *)(child) + 0x74)) = 2;
        (*(s8 *)((char *)(child) + 0x75)) = 2;
        (*(s32 *)((char *)(child) + 0x80)) = kind;
    }
    if (D_8007FA3C) {
        releaseEntity(parent);
        return;
    }
    D_8007FA3C = 1;
}

