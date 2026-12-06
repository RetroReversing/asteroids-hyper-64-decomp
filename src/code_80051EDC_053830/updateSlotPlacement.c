#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x, y;
    char pad4[8];
    s16 scaleX, scaleY, scaleZ;
    char pad12[0x2A];
    s32 unk3C;
    char pad40[0x24];
    s16 unk64;
    char pad66[4];
    s16 type;
    u8 unk6C;
    u8 pad6D;
    u8 unk6E;
    u8 pad6F[2];
    u8 r, g, b, unk74;
    u8 unk75;
    u8 pad76[2];
    u8 unk78;
} Obj;
void playSoundEffect(s16);
void requestSoundPageSlot(s32);
void loadLevelAndSpawnEntities(void);
void updateEffectSprite(Obj *);
void updateSlotIndicator(Obj *);
void updateExitingActor(Obj *);
extern s32 D_8007280C, D_80072804, D_80072808, D_8007FC88, D_8006DFA0, sSoundPage, sSlotLocked;
extern u8 D_8006DFA8, sTwoPlayerMode;
extern s32 D_8007FC90, sFireCooldownActive, sActionPressPending, sAltEntryCooldownActive, sEntryCooldownActive, sEntryPendingFlag, sAltEntryCooldown, sAltCooldownActive, sAltEntryPendingFlag, sThirdEntryCooldown, sCooldownActive, sPendingEntryLatch, sRegenPhase0, sRegenPhase1, sRegenPhase2, sRegenPhase3, D_8007FC84;

/* Per-frame update for state 0: clears the frame counters, places the object at its player slot's screen position, and sets its colour and scale. */ void updateSlotPlacement(Obj *obj) {
    D_8007FC90 = 0;
    sFireCooldownActive = 0;
    sActionPressPending = 0;
    sAltEntryCooldownActive = 0;
    sEntryCooldownActive = 0;
    sEntryPendingFlag = 0;
    sAltEntryCooldown = 0;
    sAltCooldownActive = 0;
    sAltEntryPendingFlag = 0;
    sThirdEntryCooldown = 0;
    sCooldownActive = 0;
    sPendingEntryLatch = 0;
    sRegenPhase0 = 0;
    sRegenPhase1 = 0;
    sRegenPhase2 = 0;
    sRegenPhase3 = 0;
    D_8007FC84 = 0;
    if (obj->unk64 < 5 && obj->unk6C == 1) {
        obj->unk64++;
        return;
    }
    if (D_8007280C == 0) {
        if (obj->unk3C == 0 && obj->unk6E == 0) {
            loadLevelAndSpawnEntities();
        }
    } else {
        if (obj->unk3C == 0 && obj->unk6E == 0 && D_8007FC88 == 0) {
            loadLevelAndSpawnEntities();
            D_8007FC88 = 1;
        }
        if (obj->unk3C == 0 && obj->unk6E == 1 && D_8007FC88 == 0) {
            loadLevelAndSpawnEntities();
            D_8007FC88 = 1;
        }
        if (obj->unk3C == 0 && obj->unk6E == 2 && D_8007FC88 == 0) {
            loadLevelAndSpawnEntities();
            D_8007FC88 = 1;
        }
        if (D_80072808 == 0 && obj->unk3C == 0 && obj->unk6E == 3 && D_8007FC88 == 0) {
            loadLevelAndSpawnEntities();
            D_8007FC88 = 1;
        }
    }
    obj->unk74 = 2;
    obj->type = 0x10;
    if (D_8006DFA0 != 0 && D_8006DFA8 == 6) {
        requestSoundPageSlot(0);
    } else {
        playSoundEffect(5);
    }
    if (sSoundPage == 2) {
        obj->x = 0x2710;
        obj->y = 0x1770;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            if (obj->unk6E == 0) {
                obj->x = -0x2710;
            } else {
                obj->x = 0x2710;
            }
        } else if (D_8007280C != 0) {
            if (obj->unk6E == 0) {
                obj->x = -0x2710;
                obj->y = -0xDAC;
            } else if (obj->unk6E == 1) {
                obj->x = 0x2710;
                obj->y = -0xDAC;
            } else if (obj->unk6E == 2) {
                if (D_80072808 == 0) {
                    obj->x = -0x2710;
                    obj->y = 0xDAC;
                } else {
                    obj->x = 0;
                    obj->y = 0xDAC;
                }
            } else if (obj->unk6E == 3) {
                obj->x = 0x2710;
                obj->y = 0xDAC;
            }
        }
    }
    obj->r = obj->g = obj->b = 0x20;
    obj->unk78 = 1;
    obj->unk75 = 0;
    obj->scaleX = obj->scaleY = obj->scaleZ = 0x400;
    if (D_8006DFA0 != 0 && D_8006DFA8 == 6) {
        obj->unk78 = 7;
    }
    if (sSlotLocked != 0) {
        updateSlotIndicator(obj);
        updateEffectSprite(obj);
        updateExitingActor(obj);
    }
}

