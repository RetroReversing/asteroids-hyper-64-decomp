#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
extern s16 sWaypointIndex;
typedef struct { u16 x, y; } WaypointPos;
extern WaypointPos sWaypointPositions[];
typedef struct { u16 x, y; u8 pad4[8]; s16 unkC, unkE, unk10; u8 pad12[0x22]; s32 unk34; u8 pad38[8]; s32 unk40; u8 pad44[4]; s32 unk48; u8 pad4C[8]; void *unk54; u8 pad58[0x12]; u16 unk6A; u8 pad6C[0xC]; u8 unk78; u8 pad79[7]; s32 unk80; } Obj;

/* Spawner update: holds its angles at 0x2000 and state 2; when its delay (unk48) reaches 0, spawns a child at the next waypoint and advances the waypoint index. */
void updateWaypointSpawner(Obj *spawner) {
    Obj *spawned;
    s32 delay;
    s32 index;
    u16 x, y, *yPtr;

    spawner->unk10 = 0x2000;
    spawner->unkE = 0x2000;
    spawner->unkC = 0x2000;
    spawner->unk78 = 2;
    spawner->unk34++;
    spawner->unk40++;
    delay = spawner->unk48;
    spawner->unk40 = 0;
    if (delay == 0) {
        spawned = allocEntity();
        if (spawned != NULL) {
            spawner->unk54 = spawned;
            x = sWaypointPositions[sWaypointIndex].x;
            index = sWaypointIndex * 2 + 1;
            yPtr = &((u16 *)sWaypointPositions)[index];
            sWaypointIndex++;
            spawned->x = x;
            y = *yPtr;
            spawned->unk6A = 0xFFFF;
            spawned->unk80 = 1;
            spawned->y = y;
        }
    }
}
