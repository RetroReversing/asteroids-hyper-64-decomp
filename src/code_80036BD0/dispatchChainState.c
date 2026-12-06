#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK spawnSegmentChain();                            /* extern */
M2C_UNK updateWaypointSpawner();                            /* extern */
M2C_UNK updateChainSegment();                            /* extern */

/* Dispatches a chain segment to its update for its current state: 0 spawns the chain, 1 updates the waypoint spawner, 2 updates the chain segment. */ void dispatchChainState(void *entity) {
    u8 state;

    state = M2C_FIELD(entity, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        spawnSegmentChain();
        return;
    case 1:
        updateWaypointSpawner();
        return;
    case 2:
        updateChainSegment();
        return;
    }
}

