#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 stopSoundEffect(s32);
void *allocEntity();
s32 releaseEntity(void *);
s32 doNothingCallbackAZ(s32);
extern s32 sEnemyCounts;

/* Destroys a dying enemy: stops its sound, spawns a copy of it when its spawn flag is set, releases the entity and decrements the enemy count. */ void destroyEnemyEntity(void *enemy) {
    void *spawned;
    u8 *countBytes;

    stopSoundEffect(0x7D);
    if (*(s32 *)((s8 *)enemy + 0x5C) != 0) {
        spawned = allocEntity();
        if (spawned != NULL) {
            *(s32 *)((s8 *)spawned + 0x80) = *(s32 *)((s8 *)enemy + 0x80);
            *(s32 *)((s8 *)spawned + 0x5C) = *(s32 *)((s8 *)enemy + 0x5C);
            *(u16 *)((s8 *)spawned + 0x66) = *(u16 *)((s8 *)enemy + 0x66);
        }
    }
    doNothingCallbackAZ(3);
    releaseEntity(enemy);
    countBytes = (u8 *) &sEnemyCounts;
    countBytes[2] = countBytes[2] - 1;
}

