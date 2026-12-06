#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x0;
    s16 x2;
    u8 pad4[0x10];
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    u8 pad28[0xC];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 x44;
    u8 pad48[0x1E];
    u16 x66;
    u16 x68;
    u16 x6A;
    u8 pad6C[9];
    s8 x75;
    u8 pad76[2];
    s8 x78;
    u8 pad79[0xB];
    s8 x84;
    u8 pad85;
    s8 x86;
} Obj15AF0;
void playSoundEffect(s32);
void stopAllSounds(void);
u16 lookupSoundPageValue(void *);
void respawnOnOpenEdge(void *);
s32 randomTargetSpread(void *);
s16 angleCos(s16);
s16 angleSin(s16);
s16 vectorToAngle(s32, s32);
s32 nextRandom(void);
extern s32 D_8006E9D0, D_8006E9D4, sSlideReverse, bossWarningTimer, bossWarningBlinkTimer, D_8006E9E4, sShotsFired, D_8006E9EC, sShotPattern, D_8006E9F4, sBombTimer, D_8006E9FC;

/* Re-initializes an object when it respawns: waits out its respawn delay, then
 * clears its motion, places it at the spawn point, sets its velocity from the
 * spawn angle and resets the shared globals. */
void initRespawnedObj(Obj15AF0 *obj) {
    s32 startValue;
    s16 angle;
    s32 angleAdj;

    stopAllSounds();
    if (obj->x68 < obj->x66) {
        obj->x68++;
        return;
    }
    obj->x44 = 0;
    obj->x40 = 0;
    obj->x3C = 0;
    obj->x38 = 0;
    obj->x34 = 0;
    respawnOnOpenEdge(obj);
    startValue = randomTargetSpread(obj);
    if (startValue == 0) {
        obj->x34 = 0x3000;
    } else {
        obj->x34 = startValue;
    }
    do { obj->x38 = obj->x6A = lookupSoundPageValue(obj); } while (0);
    { s32 x = obj->x0; s32 y = obj->x2; obj->x78 = 5; angle = vectorToAngle(x, y); }
    
    obj->x1C = (angleAdj = angle + 0x200) - (nextRandom() >> 5);
    obj->x20 = (angleSin(*(s16 *)((u8 *)obj + 0x1E)) << 0x10) >> 0xC;
    obj->x24 = (angleCos(*(s16 *)((u8 *)obj + 0x1E)) << 0x10) >> 0xC;
    obj->x84 = 1;
    obj->x34 = 0x1000;
    obj->x14 = 0;
    obj->x86 = 0;
    obj->x44 = 0;
    D_8006E9E4 = 0;
    obj->x75 = 2;
    playSoundEffect(0x48);
    D_8006E9D4 = 0;
    bossWarningTimer = 0;
    bossWarningBlinkTimer = 0;
    sShotsFired = 0;
    D_8006E9EC = 0;
    sShotPattern = 0;
    D_8006E9F4 = 0;
    sBombTimer = 0;
    obj->x0 = -0x61A8;
    sSlideReverse = 0;
    D_8006E9D0 = 0;
    D_8006E9E4 = 0;
    obj->x14 = 0;
    obj->x18 = 0;
    D_8006E9FC = 0;
}
