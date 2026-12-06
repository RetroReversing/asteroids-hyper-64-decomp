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

M2C_UNK initRespawnedObj();                            /* extern */
M2C_UNK updateLaunchingActor();                            /* extern */
M2C_UNK updateAlertActor();                            /* extern */
M2C_UNK updateTimedBomb();                            /* extern */
M2C_UNK advanceSlideCycle();                            /* extern */
M2C_UNK updateBossWarningPhase();                            /* extern */
M2C_UNK doNothingActorStep();                            /* extern */
M2C_UNK advancePatternStep();                            /* extern */
M2C_UNK updatePhaseCounters();                            /* extern */

void func_80016B20(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {
    case 0:
        initRespawnedObj();
        return;
    case 2:
        updateTimedBomb();
        return;
    case 1:
        updateAlertActor();
        return;
    case 3:
        advanceSlideCycle();
        return;
    case 4:
        updateLaunchingActor();
        return;
    case 5:
        updateBossWarningPhase();
        return;
    case 6:
        doNothingActorStep();
        return;
    case 7:
        advancePatternStep();
        return;
    case 8:
        updatePhaseCounters();
        /* fallthrough */
    default:
        return;
    }
}
