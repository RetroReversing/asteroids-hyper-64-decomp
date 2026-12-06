#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s16);
u16 lookupSoundPageValue(void *);
void *allocEntity(void);
extern s16 sWaypointIndex;
extern u32 sTypeSizeTable[];

typedef struct Obj {
    u16 x;
    u16 y;
    u8 pad4[4];
    u16 unk8;
    u8 padA[0x12];
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
    s32 unk38;
    u32 unk3C;
    s32 unk40;
    s32 unk44;
    struct Obj *unk48;
    struct Obj *unk4C;
    u8 pad50[0x1A];
    u16 unk6A;
    u8 pad6C[9];
    u8 unk75;
    u8 pad76[2];
    u8 unk78;
    u8 pad79[7];
    s32 unk80;
} Obj;

/* Turns the head entity into a chain: spawns eight linked segments plus a tail, each following the head, and plays the two spawn sounds. */ void spawnSegmentChain(Obj *headEnt) {
    Obj *segment;
    Obj *prevSegment;
    u16 segIndex;
    u16 type;

    headEnt->unk38 = headEnt->unk6A = lookupSoundPageValue(headEnt);
    headEnt->unk78 = 1;
    sWaypointIndex = 0;
    headEnt->unk3C = (sTypeSizeTable[headEnt->unk6A] * 0x1800) >> 12;
    headEnt->unk40 = 0;
    prevSegment = headEnt;
    for (segIndex = 0; segIndex < 8; segIndex++) {
        segment = allocEntity();
        if (segment != NULL) {
            segment->x = headEnt->x;
            segment->y = headEnt->y;
            segment->unk80 = headEnt->unk80;
            segment->unk78 = headEnt->unk78;
            segment->unk4C = prevSegment;
            prevSegment->unk48 = segment;
            segment->unk6A = headEnt->unk6A;
            segment->unk38 = segment->unk6A;
            segment->unk3C = (sTypeSizeTable[headEnt->unk6A] * 0x1800) >> 12;
            prevSegment->unk8 = segment->unk8;
segment->unk75 = headEnt->unk75;
segment->unk44 = headEnt->unk44;
segment->unk34 = (segIndex + 1) * 11;
        }
        prevSegment = segment;
    }
    segment = allocEntity();
    if (segment != NULL) {
        segment->x = headEnt->x;
        segment->y = headEnt->y;
        segment->unk80 = headEnt->unk80;
        segment->unk78 = headEnt->unk78;
        segment->unk4C = prevSegment;
        prevSegment->unk48 = segment;
        segment->unk75 = headEnt->unk75;
        segment->unk6A = headEnt->unk6A + 11;
        segment->unk38 = segment->unk6A;
segment->unk3C = (sTypeSizeTable[headEnt->unk6A] * 0x1000) >> 12;
segment->unk34 = (segIndex + 1) * 11;
segment->unk1C = 0x200;
    }
    playSoundEffect(0x71);
    playSoundEffect(0x72);
    headEnt->unk6A = 0xFFFF;
}

