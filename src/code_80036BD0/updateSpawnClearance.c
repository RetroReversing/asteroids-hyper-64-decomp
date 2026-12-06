#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; } ScreenPos;
extern ScreenPos sSpriteScreenPos[];
extern s16 gPlayerSpawnClear[];
u8 getPageStartValue();
u8 getSessionFlag1();
u8 getSessionFlag2();
u8 getSessionFlag3();
void initAutoShieldLabel();
s32 handleEntityCollisions();
extern s32 sSlotLocked;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sParticleState;
extern u8 sTwoPlayerMode;
extern s32 sSoundPage;

typedef struct {
    u8 pad0[0x34];
    s32 timer;
    u8 pad38[0x36];
    u8 player;
    u8 pad6F[9];
    s8 state;
} Obj;

/* Counts nearby sprites for this player and marks its spawn area clear when the screen positions line up, or fails the check after a timeout. */ void updateSpawnClearance(Obj *obj) {
    u8 nearbyCount;
    s32 isClear;
    s32 isClearP2;

    if (sSlotLocked != 0) {
        gPlayerSpawnClear[0] = 0;
        gPlayerSpawnClear[1] = 0;
        return;
    }
    if (sParticleState != 2) {
        obj->timer++;
    }
    nearbyCount = 0;
    if (obj->player == 0) {
        nearbyCount = getPageStartValue();
    } else if (obj->player == 1) {
        nearbyCount = getSessionFlag1();
    } else if (obj->player == 2) {
        nearbyCount = getSessionFlag2();
    } else if (obj->player == 3) {
        nearbyCount = getSessionFlag3();
    }
    if ((obj->timer < 300 && nearbyCount < 8) || (obj->timer < 600 && (u8) (nearbyCount - 2) < 2)) {
        if (sTwoPlayerMode == 0) {
            if ((sSpriteScreenPos[0].x == 0 && sSpriteScreenPos[0].y == 0)
                || (sSpriteScreenPos[0].x == 10000 && sSpriteScreenPos[0].y == 6000 && sSoundPage == 2)) {
                goto success;
            }
        } else if (obj->player == 0) {
            isClear = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (sSpriteScreenPos[0].x == -10000) {
                        isClear = sSpriteScreenPos[0].y == 6000;
                    }
                } else if (sSpriteScreenPos[0].x == -10000 && sSpriteScreenPos[0].y == 0) {
                    isClear = 1;
                }
            } else if (D_8007280C != 0) {
                if (sSpriteScreenPos[0].x == -10000 && sSpriteScreenPos[0].y == 3500) {
                    isClear = 1;
                }
            }
            check0:
            if (isClear) {
                goto success;
            }
        } else if (obj->player == 1) {
            isClearP2 = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (sSpriteScreenPos[1].x == 10000) {
                        isClearP2 = sSpriteScreenPos[1].y == 6000;
                    }
                } else if (sSpriteScreenPos[1].x == 10000 && sSpriteScreenPos[1].y == 0) {
                    isClearP2 = 1;
                }
            } else if (D_8007280C != 0) {
                if (sSpriteScreenPos[1].x == 10000 && sSpriteScreenPos[1].y == -3500) {
                    isClearP2 = 1;
                }
            }
            if (isClearP2) {
                goto success;
            }
        } else if (obj->player == 2) {
            isClear = 0;
            if (D_8007280C != 0) {
                if (D_80072808 == 0) {
                    if (sSpriteScreenPos[2].x == -10000) {
                        isClear = sSpriteScreenPos[2].y == 3500;
                    }
                } else if (sSpriteScreenPos[2].x == 0 && sSpriteScreenPos[2].y == 3500) {
                    isClear = 1;
                }
            }
            goto check0;
        } else if (obj->player == 3) {
            isClear = 0;
            if (D_8007280C != 0) {
                if (sSpriteScreenPos[3].x == 10000) {
                    isClear = sSpriteScreenPos[3].y == 3500;
                }
            }
            if (isClear) {
                { initAutoShieldLabel(obj);
        if (sParticleState != 2) {
            gPlayerSpawnClear[obj->player] = 1;
            handleEntityCollisions(obj, 300, 499);
        }
        return; }
            }
        } else {
            return;
        }
        goto fail;
success:
        initAutoShieldLabel(obj);
        if (sParticleState != 2) {
            gPlayerSpawnClear[obj->player] = 1;
            handleEntityCollisions(obj, 300, 499);
        }
        return;
    }
fail:
    gPlayerSpawnClear[obj->player] = 0;
    obj->timer = 0;
    obj->state = 99;
}

