#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u8 pad04[8];
    /* 0x0C */ u16 sizeC;
    /* 0x0E */ u16 sizeE;
    /* 0x10 */ u16 size10;
    /* 0x12 */ u8 pad12[0x1C - 0x12];
    /* 0x1C */ s32 vx;
    /* 0x20 */ s32 vy;
    /* 0x24 */ s32 vz;
    /* 0x28 */ u8 pad28[0x34 - 0x28];
    /* 0x34 */ s32 timer;
    /* 0x38 */ u8 pad38[4];
    /* 0x3C */ s32 page;
    /* 0x40 */ u8 pad40[8];
    /* 0x48 */ struct Ent *next;
    /* 0x4C */ struct Ent *prev;
    /* 0x50 */ u8 pad50[0x6A - 0x50];
    /* 0x6A */ u16 f6A;
    /* 0x6C */ u8 f6C;
    /* 0x6D */ u8 pad6D;
    /* 0x6E */ u8 player;
    /* 0x6F */ u8 pad6F[2];
    /* 0x71 */ u8 r;
    /* 0x72 */ u8 g;
    /* 0x73 */ u8 b;
    /* 0x74 */ u8 f74;
    /* 0x75 */ u8 f75;
    /* 0x76 */ u8 f76;
    /* 0x77 */ u8 pad77;
    /* 0x78 */ u8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 kind;
    /* 0x84 */ u8 f84;
} Ent;

u8 getPageStartValue(void);
u8 getSessionFlag1(void);
u8 getSessionFlag2(void);
u8 getSessionFlag3(void);
u16 lookupSoundPageOverride(Ent *);
Ent *allocEntity(void);
s32 findTouchingEntity();
void startShipRegen(void *);
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075EDC;
extern s32 D_80078DA0;
extern s32 D_8007FA90;
extern s32 D_8007FAB0;
extern s32 D_8007FAB8;
extern s32 D_8007FAC0;
extern s32 D_8007FAC8;
extern s16 sSpawnLockTable[];
extern u8 sTwoPlayerMode;
extern s32 sRegenPhase0;
extern s32 sRegenPhase1;
extern s32 sRegenPhase2;
extern s32 sRegenPhase3;
extern u16 D_8007FC34[];
extern Ent *gActorTarget[];
extern s32 sSoundPage;

/* Resets a player's ship for a new life: clears per-player flags, places it at its spawn point and sets its size; if the ship is not in regen it builds the trail segments, otherwise it starts the regen. */ void resetPlayerShip(Ent *ship) {
    u8 regenType;
    Ent *segment;
    Ent *segment2;

    sRegenPhase0 = 0;
    sRegenPhase1 = 0;
    sRegenPhase2 = 0;
    sRegenPhase3 = 0;
    if (ship->player == 0) {
        D_8007FAB0 = 1;
    } else if (ship->player == 1) {
        D_8007FAB8 = 1;
    } else if (ship->player == 2) {
        D_8007FAC0 = 1;
    } else if (ship->player == 3) {
        D_8007FAC8 = 1;
    }
    D_8007FA90 = 0;
    sSpawnLockTable[ship->player] = 0;
    ship->f6C = 0;
    gActorTarget[ship->player] = ship;
    if (sSoundPage == 2) {
        ship->x = 10000;
        ship->y = 6000;
    } else {
        ship->y = 0;
        ship->x = 0;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            if (ship->player == 0) {
                ship->x = -10000;
            } else {
                ship->x = 10000;
            }
        } else if (D_8007280C != 0) {
            if (ship->player == 0) {
                ship->x = -10000;
                ship->y = -3500;
            } else if (ship->player == 1) {
                ship->x = 10000;
                ship->y = -3500;
            } else if (ship->player == 2) {
                if (D_80072808 == 0) {
                    ship->x = -10000;
                    ship->y = 3500;
                } else {
                    ship->x = 0;
                    ship->y = 3500;
                }
            } else if (ship->player == 3) {
                ship->x = 10000;
                ship->y = 3500;
            }
        }
    }
    ship->sizeC = ship->sizeE = ship->size10 = 0x5000;
    ship->vx = 0;
    ship->vy = 0;
    ship->vz = 0;
    ship->f6A = D_8007FC34[ship->player];
    ship->f74 = 0;
    if (ship->player == 0) {
        regenType = getPageStartValue();
    } else if (ship->player == 1) {
        regenType = getSessionFlag1();
    } else if (ship->player == 2) {
        regenType = getSessionFlag2();
    } else if (ship->player == 3) {
        regenType = getSessionFlag3();
    }
    if (regenType == 2) {
        ship->f84 = 1;
    }
    ship->r = ship->g = ship->b = 0x80;
    if (D_80078DA0 == 1) {
        findTouchingEntity(ship, 300, 599);
    }
    if (ship->f76 == 0 && D_80075EDC == 0) {
        ship->state = 1;
        ship->size10 = ship->sizeE = ship->sizeC = 0x1400;
        if (ship->next == NULL) {
            segment = allocEntity();
            if (segment != NULL) {
                segment->kind = 0x25F;
                segment->sizeC = segment->sizeE = segment->size10 = ship->sizeC;
                segment->f75 = ship->f75 - 1;
                segment->prev = ship;
                ship->next = segment;
                segment->page = lookupSoundPageOverride(segment);
                segment2 = allocEntity();
                if (segment2 != NULL) {
                    segment2->kind = 0x25F;
                    segment2->sizeC = segment2->sizeE = segment2->size10 = ship->sizeC;
                    segment2->prev = segment;
                    segment->next = segment2;
                    segment2->f75 = ship->f75 - 1;
                    segment2->page = lookupSoundPageOverride(segment2);
                    segment = allocEntity();
                    if (segment != NULL) {
                        segment->kind = 3;
                        segment->player = ship->player;
                        segment->sizeC = segment->sizeE = segment->size10 = ship->sizeC;
                        segment->f75 = ship->f75 + 1;
                        segment->prev = segment2;
                        segment2->next = segment;
                    }
                }
            }
        } else {
            segment = ship->next;
            while (segment->kind != 3) {
                segment = segment->next;
                if (segment == NULL) {
                    return;
                }
            }
            segment->state = 3;
            segment->timer = 0;
        }
    } else {
        startShipRegen(ship);
        ship->f76 = 0;
        ship->f6A = 0xFFFF;
    }
}

