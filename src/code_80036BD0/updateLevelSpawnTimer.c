#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x18];
    s32 f1C;
    u8 pad20[0x14];
    s32 timer;
    u8 pad38[8];
    s32 f40;
    u8 pad44[0x26];
    u16 f6A;
    u8 pad6C[9];
    u8 f75;
    u8 pad76[0xA];
    s32 type;
} Ent;
extern s32 sLevelIndex;
extern s32 D_80075EDC;
extern Ent *gActorTarget;
extern u8 sTwoPlayerMode;
extern s32 D_80075F60;
extern s32 D_80075EE0[];
Ent *allocEntity(void);
/* Counts a timer while the player is in a late level with the boss-type actor alive; when the level's interval elapses it spawns a 0x19C entity and blocks further spawns until cleared. */ void updateLevelSpawnTimer(Ent *self) {
    s32 level = sLevelIndex;
    Ent *target;
    Ent *spawned;

    if ((u32) level < 6 || D_80075EDC != 0 || (target = gActorTarget) == 0 || target->f6A == 0xFFFF || target->type != 0xC8) {
        self->timer = 0;
        return;
    }
        self->timer++;
        if (sTwoPlayerMode == 0 && D_80075F60 == 0) {
            if (D_80075EE0[level] * 60 < self->timer) {
                self->timer = 0;
                spawned = allocEntity();
                if (spawned != 0) {
                    D_80075EDC = 1;
                    spawned->f1C = 0x200; spawned->f40 = 0x200;
                    spawned->x = -0x4268;
                    spawned->y = 0x2EE0;
                    spawned->type = 0x19C;
                    spawned->f75 = 0;
                }
            }
        }
}

