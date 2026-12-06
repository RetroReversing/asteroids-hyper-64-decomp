#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 placeEntityClearOfOverlap();
s32 updatePlayerShipControl();
s32 resetPlayerShip();
s32 updateShooterActor();
s32 updateDeadPlayerActor();
typedef struct { u16 x; u16 y; u16 z; } Slot52898;
extern Slot52898 sSpriteScreenPos[];

/* Runs the handler for the actor's current state, then copies its screen position into sSpriteScreenPos. */ void updateActorState(void *actor) {
    switch (*(u8 *)((s8 *)actor + 0x78)) {
    case 0:
        resetPlayerShip(actor);
        break;
    case 1:
        updatePlayerShipControl(actor);
        break;
    case 2:
        updateDeadPlayerActor(actor);
        break;
    case 3:
        updateShooterActor(actor);
        break;
    case 4:
        placeEntityClearOfOverlap(actor);
        break;
    }
    sSpriteScreenPos[*(u8 *)((s8 *)actor + 0x6E)].x = *(u16 *)((s8 *)actor + 0);
    sSpriteScreenPos[*(u8 *)((s8 *)actor + 0x6E)].y = *(u16 *)((s8 *)actor + 2);
    sSpriteScreenPos[*(u8 *)((s8 *)actor + 0x6E)].z = *(u16 *)((s8 *)actor + 4);
}

