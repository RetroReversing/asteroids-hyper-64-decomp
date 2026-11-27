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
s32 func_800170B4();
s32 func_8003DE64();
s16 angleSin();
s16 angleCos();
u32 vectorLength();
Obj *allocEntity();
s32 releaseEntity();
extern s32 D_80075EDC;
extern s16 sWaypointIndex;
extern u16 sWaypointPositions[];

void updateChainSegment(Obj *obj) {
    Obj *node;
    Obj *head;
    s32 t;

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
        t = obj->unk34;
        if (t >= 0x90) {
            obj->unk34 = 0x63;
            obj->unk6A = obj->unk3A;
        } else if (t >= 0x64) {
            obj->unk6A = obj->unk3A + ((t - 0x63) >> 2) % 11;
        } else {
            obj->unk6A = obj->unk3A;
        }
    }
    if (obj->unk48 == NULL) {
        head = obj->unk54;
        if (head == NULL) {
            node = obj;
            while (node->unk4C != NULL) {
                node = node->unk4C;
            }
        } else {
            node = head;
        }
        obj->unk60 = vectorLength(obj->x - node->x, obj->y - node->y);
        if (obj->unk60 < obj->unk3C) {
            if (sWaypointIndex == 5) {
                node = obj;
                D_80075EDC = 0;
                while (node->unk4C != NULL) {
                    node = node->unk4C;
                }
                func_800170B4(0x72);
                releaseEntity(node);
                return;
            }
            obj->unk54 = NULL;
            releaseEntity(node);
            node = allocEntity();
            if (node != NULL) {
                obj->unk54 = node;
                node->x = sWaypointPositions[sWaypointIndex * 2];
                node->y = sWaypointPositions[sWaypointIndex * 2 + 1];
                sWaypointIndex++;
                node->unk6A = 0xFFFF;
                node->unk80 = 1;
            }
        }
        if (node != NULL) {
            node->unk6A = 2;
            func_8003DE64(obj, 0x51, 0, node);
            node->unk6A = 0xFFFF;
        }
        obj->unk44 = 0xA000;
        obj->unk20 = (angleCos(obj->angle) * obj->unk44) >> 12;
        obj->unk24 = -(angleSin(obj->angle) * obj->unk44) >> 12;
        obj->unk6 += obj->unk20 >> 8;
        obj->unk8 += obj->unk24 >> 8;
    } else if (obj->unk4C != NULL) {
        node = obj->unk48;
        func_8003DE64(obj, 0xA3, 0, node);
        if (obj->unk6C == 0) {
            obj->unk44 = 0xA000;
            if (obj->unk3C < vectorLength((s16) obj->unk6 - (s16) node->unk6, (s16) obj->unk8 - (s16) node->unk8)) {
                obj->unk20 = (angleCos(obj->angle) * obj->unk44) >> 12;
                obj->unk24 = -(angleSin(obj->angle) * obj->unk44) >> 12;
                obj->unk6 += obj->unk20 >> 8;
                obj->unk8 += obj->unk24 >> 8;
            }
        } else {
            obj->unk6 = obj->unk48->unk6;
            obj->unk8 = obj->unk48->unk8;
        }
    }
}
