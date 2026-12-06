#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x34];
    s32 timer;
    u8 pad38[0x2C];
    s16 state;
    u8 pad66[4];
    u16 frame;
    u8 pad6C[2];
    u8 player;
    u8 pad6F[2];
    u8 r;
    u8 g;
    u8 b;
    u8 pad74[4];
    u8 visible;
} DeadActor;

void unloadSlotAssets(void);
s32 stopSoundEffect(s16 id);
void releaseEntity(void *entity);
s32 stopControllerRumble(s32 slot);
extern s32 sSlotLocked;
extern s32 D_8006DF68;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u8 D_8007289C;
extern s32 sParticleState;
extern u32 D_8007F8F0;
extern s32 D_8007F90C[];
extern s32 D_8007F99C[];
extern s32 D_8007FA90;
extern s16 gPlayerSpawnClear;
extern u8 sTwoPlayerMode;

/* Runs a dead player's fade-out: stops its sounds, counts down its lives, and ends the round when none are left. */ void updateDeadPlayerActor(DeadActor *actor) {
    D_8007FA90 = 0;
    actor->state = 0;
    if (sTwoPlayerMode == 0) {
        stopSoundEffect(0xA);
        stopSoundEffect(4);
    } else {
        if (actor->player == 0) {
            stopSoundEffect(0xA);
            stopSoundEffect(4);
        }
        if (actor->player == 1) {
            stopSoundEffect(0x9A);
            stopSoundEffect(0x9B);
        }
        if (actor->player == 2) {
            stopSoundEffect(0x9D);
            stopSoundEffect(0x9E);
        }
        if (actor->player == 3) {
            stopSoundEffect(0xA0);
            stopSoundEffect(0xA1);
        }
    }
    actor->r = actor->g = actor->b = actor->b - 4;
    if (actor->timer < 0xF0) {
        actor->frame = 0xFFFF;
        actor->timer++;
        return;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            if (D_8007F90C[actor->player] > 0) {
                D_8007F90C[actor->player]--;
            } else {
                s32 found;
                s32 winner;
                u32 i;

                stopControllerRumble(actor->player);
                found = 0;
                winner = 0;
                D_8007F99C[actor->player] = 0;
                for (i = 0; i < 2; i++) {
                    if (D_8007F99C[i] == 1) {
                        found = 1;
                        winner = i;
                        break;
                    }
                }
                if (++D_8007F8F0 >= 1) {
                    sParticleState = 6;
                    unloadSlotAssets();
                    if (found == 1) {
                        D_8007289C = winner + 1;
                    } else {
                        D_8007289C = actor->player;
                    }
                }
                return;
            }
        } else if (D_80072808 != 0) {
            if (D_8007F90C[actor->player] > 0) {
                D_8007F90C[actor->player]--;
            } else {
                s32 found;
                s32 winner;
                u32 i;

                stopControllerRumble(actor->player);
                found = 0;
                winner = 0;
                D_8007F99C[actor->player] = 0;
                for (i = 0; i < 3; i++) {
                    if (D_8007F99C[i] == 1) {
                        found = 1;
                        winner = i;
                        break;
                    }
                }
                if (++D_8007F8F0 >= 2) {
                    if (sSlotLocked == 0) {
                        sParticleState = 6;
                    } else {
                        D_8006DF68 = 1;
                    }
                    unloadSlotAssets();
                    if (found == 1) {
                        D_8007289C = winner + 1;
                    } else {
                        D_8007289C = actor->player;
                    }
                }
                releaseEntity(actor);
                return;
            }
        } else if (D_8007280C != 0) {
            if (D_8007F90C[actor->player] > 0) {
                D_8007F90C[actor->player]--;
            } else {
                s32 found;
                s32 winner;
                u32 i;

                stopControllerRumble(actor->player);
                found = 0;
                winner = 0;
                D_8007F99C[actor->player] = 0;
                for (i = 0; i < 4; i++) {
                    if (D_8007F99C[i] == 1) {
                        found = 1;
                        winner = i;
                        break;
                    }
                }
                if (++D_8007F8F0 >= 3) {
                    if (sSlotLocked == 0) {
                        sParticleState = 6;
                    } else {
                        D_8006DF68 = 1;
                    }
                    unloadSlotAssets();
                    if (found == 1) {
                        D_8007289C = winner + 1;
                    } else {
                        D_8007289C = actor->player;
                    }
                }
                releaseEntity(actor);
                return;
            }
        }
    } else {
        if (D_8007F90C[actor->player] <= 0) {
            stopControllerRumble(actor->player);
            sParticleState = 6;
            actor->visible = 0;
            gPlayerSpawnClear = 1;
            return;
        }
        D_8007F90C[actor->player]--;
    }
    actor->visible = 0;
}

