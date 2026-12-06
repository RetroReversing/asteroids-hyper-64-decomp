#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    s16 x;
    s16 y;
    u8 pad4[0x1C];
    s32 unk20;
    u8 pad24[0x10];
    s32 unk34;
    s32 unk38;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    struct Obj *next;
    struct Obj *prev;
    u8 pad50[0x16];
    u16 unk66;
    u16 unk68;
    u16 unk6A;
    u8 pad6C[5];
    u8 red;
    u8 green;
    u8 blue;
    u8 mode;
    u8 depth;
    u8 pad76[2];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 pad7F;
    s32 kind;
} Obj;
typedef struct {
    u8 a;
    u8 b;
    u8 c;
} Counts;
Obj *allocEntity(void);
u16 lookupSoundPageValue(void *);
s32 nextRandom(void);
s32 playSoundEffect(s16);
void releaseEntity(void *);
extern Counts sEnemyCounts;

/* Retires a wave-end head entity or spawns its six-part chain (head, body, tail, and sound-page segments) at a random screen edge, with a short hold timer before it starts. */ void spawnEnemyChain(Obj *head) {
    Obj *node;
    Obj *tail1;
    Obj *tail2;
    Obj *tail3;
    s32 randomValue;

    if (head->unk68 < head->unk66) {
        head->unk68++;
        return;
    }
    head->unk7C = 0;
    head->unk7D = 0;
    if (sEnemyCounts.a > head->unk7C) {
        return;
    }
    if (head->unk7D < sEnemyCounts.b) {
        return;
    }
    if (sEnemyCounts.c > head->unk7E) {
        return;
    }
    if (sEnemyCounts.a == 0 && sEnemyCounts.b == 0 && sEnemyCounts.c == 0) {
        releaseEntity(head);
        return;
    }
    head->unk44 = 0;
    head->unk40 = 0;
    head->unk6A = 0x14;
    node = allocEntity();
    tail1 = node;
    if (node != NULL) {
        node->kind = 0x40E;
        node->unk6A = 0x15;
        node->prev = head;
        head->next = node;
        node->depth = head->depth + 1;
    }
    node = allocEntity();
    tail2 = node;
    if (node != NULL) {
        node->kind = 1;
        node->unk6A = 0x16;
        node->prev = tail1;
        tail1->next = node;
        node->depth = head->depth + 1;
        node->mode = 2;
        node->red = node->green = node->blue = 0x80;
    }
    node = allocEntity();
    tail3 = node;
    if (node != NULL) {
        node->kind = 1;
        node->unk6A = 0x17;
        node->prev = tail2;
        tail2->next = node;
        node->depth = head->depth + 1;
        node->mode = 2;
        node->red = node->green = node->blue = 0x80;
    }
    node = allocEntity();
    tail1 = node;
    if (node != NULL) {
        node->kind = 1;
        node->unk6A = 0x18;
        node->prev = tail3;
        tail3->next = node;
        node->depth = head->depth - 1;
        node->mode = 2;
        node->red = node->green = node->blue = 0x80;
    }
    node = allocEntity();
    tail2 = node;
    if (node != NULL) {
        node->kind = 0x25F;
        node->prev = tail1;
        tail1->next = node;
        node->depth = head->depth - 1;
        node->mode = 2;
        node->red = node->green = node->blue = 0x80;
        node->unk44 = 1;
    }
    node = allocEntity();
    if (node != NULL) {
        node->kind = 0x402;
        node->prev = tail2;
        tail2->next = node;
        node->depth = head->depth + 1;
        node->mode = node->unk7A = 2;
        node->unk38 = node->unk6A = lookupSoundPageValue(node);
        node->unk78 = 5;
        node->red = node->green = node->blue = 0x80;
        node->unk44 = 1;
    }
    head->unk34 = 0x78;
    head->unk78 = 1;
    randomValue = nextRandom();
    head->y = 0x4000 - randomValue;
    if (randomValue & 1) {
        head->x = -0x4000;
        head->unk38 = -0x4000;
    } else {
        head->x = 0x4000;
        head->unk38 = 0x4000;
    }
    head->unk20 = -head->unk38 >> 1;
    playSoundEffect(0x1E);
}

