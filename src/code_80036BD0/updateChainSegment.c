#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    s16 x;
    s16 y;
    u8 pad4[2];
    u16 unk6;
    u16 unk8;
    u8 padA[0x14];
    s16 angle;
    s32 unk20;
    s32 unk24;
    u8 pad28[0xC];
    s32 unk34;
    u8 pad38[2];
    u16 unk3A;
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
    struct Obj *unk48;
    struct Obj *unk4C;
    u8 pad50[4];
    struct Obj *unk54;
    u8 pad58[8];
    s32 unk60;
    s16 unk64;
    u8 pad66[4];
    u16 unk6A;
    u8 unk6C;
    u8 pad6D[9];
    u8 unk76;
    u8 pad77[9];
    s32 unk80;
} Obj;
typedef struct { u16 x; u16 y; } Pos;
s32 playSoundEffect();
s32 stopSoundEffect();
s32 turnActorTowardTarget();
s16 angleCos();
s16 angleSin();
u32 vectorLength();
Obj *allocEntity();
s32 releaseEntity();
extern s32 D_80075EDC;
extern s16 sWaypointIndex;
extern u16 sWaypointPositions[];

/* Chain segment: follows its parent node or steers toward the next waypoint, and ages and pulses its state. */ void updateChainSegment(Obj *obj) {
    Obj *chainNode;
    Obj *leadNode;
    s32 age;

    obj->unk34++;
    if (obj->unk64 != 0) {
        obj->unk64--;
    }
    if (obj->unk76 != 0) {
        if (obj->unk64 == 0) {
            playSoundEffect(0x74);
            obj->unk64 = 0xA;
        }
        obj->unk76 = 0;
    }
    if (obj->unk4C != NULL) {
        age = obj->unk34;
        if (age >= 0x90) {
            obj->unk34 = 0x63;
            obj->unk6A = obj->unk3A;
        } else if (age >= 0x64) {
            obj->unk6A = obj->unk3A + ((age - 0x63) >> 2) % 11;
        } else {
            obj->unk6A = obj->unk3A;
        }
    }
    if (obj->unk48 == NULL) {
        leadNode = obj->unk54;
        if (leadNode == NULL) {
            chainNode = obj;
            while (chainNode->unk4C != NULL) {
                chainNode = chainNode->unk4C;
            }
        } else {
            chainNode = leadNode;
        }
        obj->unk60 = vectorLength(obj->x - chainNode->x, obj->y - chainNode->y);
        if (obj->unk60 < obj->unk3C) {
            if (sWaypointIndex == 5) {
                chainNode = obj;
                D_80075EDC = 0;
                while (chainNode->unk4C != NULL) {
                    chainNode = chainNode->unk4C;
                }
                stopSoundEffect(0x72);
                releaseEntity(chainNode);
                return;
            }
            obj->unk54 = NULL;
            releaseEntity(chainNode);
            chainNode = allocEntity();
            if (chainNode != NULL) {
                obj->unk54 = chainNode;
                chainNode->x = sWaypointPositions[sWaypointIndex * 2];
                chainNode->y = sWaypointPositions[sWaypointIndex * 2 + 1];
                sWaypointIndex++;
                chainNode->unk6A = 0xFFFF;
                chainNode->unk80 = 1;
            }
        }
        if (chainNode != NULL) {
            chainNode->unk6A = 2;
            turnActorTowardTarget(obj, 0x51, 0, chainNode);
            chainNode->unk6A = 0xFFFF;
        }
        obj->unk44 = 0xA000;
        obj->unk20 = (angleSin(obj->angle) * obj->unk44) >> 12;
        obj->unk24 = -(angleCos(obj->angle) * obj->unk44) >> 12;
        obj->unk6 += obj->unk20 >> 8;
        obj->unk8 += obj->unk24 >> 8;
    } else if (obj->unk4C != NULL) {
        chainNode = obj->unk48;
        turnActorTowardTarget(obj, 0xA3, 0, chainNode);
        if (obj->unk6C == 0) {
            obj->unk44 = 0xA000;
            if (obj->unk3C < vectorLength((s16) obj->unk6 - (s16) chainNode->unk6, (s16) obj->unk8 - (s16) chainNode->unk8)) {
                obj->unk20 = (angleSin(obj->angle) * obj->unk44) >> 12;
                obj->unk24 = -(angleCos(obj->angle) * obj->unk44) >> 12;
                obj->unk6 += obj->unk20 >> 8;
                obj->unk8 += obj->unk24 >> 8;
            }
        } else {
            obj->unk6 = obj->unk48->unk6;
            obj->unk8 = obj->unk48->unk8;
        }
    }
}

