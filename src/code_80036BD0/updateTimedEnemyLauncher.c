#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSoundEffect();
s32 updateOrbitingActor();
s32 updateHitState();
s32 angleCos();
s32 angleSin();
s16 vectorToAngle();
s32 applyVelocity();
void *allocEntity();
s32 wrapActorAngles();
extern s32 D_80075E20;
extern s32 D_80075F60;
extern u8 sEnemyCounts;

typedef struct { unsigned char pad[52]; int value; } __repair_field_34;
/* Advances a launcher each frame; when its timer fires and enemies are alive, spawns an enemy shot aimed off the launcher's angle. */ void updateTimedEnemyLauncher(void *launcher) {
    s32 tickCount;
    void *spawned;
    s32 totalEnemies;

    updateOrbitingActor();
    (*(s32 *)((s8 *)launcher + 0x1C)) = (s32) (vectorToAngle((*(s32 *)((s8 *)launcher + 0x20)), (*(s32 *)((s8 *)launcher + 0x24))) + 0x400);
    applyVelocity(launcher);
    wrapActorAngles(launcher);
    tickCount = ((__repair_field_34 *)launcher)->value + 1;
    ((__repair_field_34 *)launcher)->value = tickCount;
    if (tickCount == (*(s32 *)((s8 *)launcher + 0x38))) {
        (*(s32 *)((s8 *)launcher + 0x34)) = 0;
        totalEnemies = sEnemyCounts + ((u8 *)&sEnemyCounts)[1] + ((u8 *)&sEnemyCounts)[2] + ((u8 *)&sEnemyCounts)[3] + D_80075E20;
        if ((totalEnemies != 0) || (D_80075F60 != 0)) {
        spawned = allocEntity(D_80075E20, ((u8 *)&sEnemyCounts)[2]);
        if (spawned != NULL) {
            playSoundEffect(0x1F);
            (*(s32 *)((s8 *)spawned + 0x80)) = 0x67;
            (*(u16 *)((s8 *)spawned + 0)) = (u16) (*(u16 *)((s8 *)launcher + 0));
            (*(u16 *)((s8 *)spawned + 2)) = (u16) (*(u16 *)((s8 *)launcher + 2));
            (*(s32 *)((s8 *)spawned + 0x1C)) = (s32) (*(s32 *)((s8 *)launcher + 0x1C));
            (*(s32 *)((s8 *)spawned + 0x20)) = (s32) ((s32) (angleCos((s16) ((*(u16 *)((s8 *)spawned + 0x1E)) - 0x400)) << 0x10) >> 0xC);
            (*(s32 *)((s8 *)spawned + 0x24)) = (s32) ((s32) (angleSin((s16) ((*(u16 *)((s8 *)spawned + 0x1E)) - 0x400)) << 0x10) >> 0xC);
        }
    }
    }
    updateHitState(launcher);
}

