#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 kind;
    /* 0x84 */ s32 unk84;
} Ent;

extern Ent *sEntityPool;
extern s32 sParticleState;
void applyActorMotionType(void *);
void dispatchActorMode(void *);
void dispatchActorState(void *);
void dispatchBeamState(void *);
void dispatchChainState(void *);
void dispatchChildEntityState(void *);
void dispatchEffectState(void *);
void dispatchEmitterState(void *);
void dispatchEnemyState(void *);
void dispatchEntityEffect(void *);
void dispatchEntityMode(void *);
void dispatchEntityState(void *);
void dispatchExplosionState(void *);
void dispatchFadeEntityState(void *);
void dispatchFragmentMode(void *);
void dispatchFragmentState(void *);
void dispatchImpactState(void *);
void dispatchLevelIntroState(void *);
void dispatchPieceState(void *);
void dispatchPlayerHudState(void *);
void dispatchSaucerMode(void *);
void dispatchShotEffectState(void *);
void dispatchTimedEffectState(void *);
void dispatchTrackerState(void *);
void runActorStateHandler(void *);
void dispatchEffectUpdate(void *);
void dispatchEmitterEffect(void *);
void dispatchFadeBounce(void *);
void dispatchSpawnState(void *);
void updateShotEntity(void *);
void doNothingEntityUpdate(void *);
void updateEntityVelocity(void *);
void updateEntityVelocityAlt(void *);
void func_8004853C(void *);
void dispatchSoundEntityState(void *);
void dispatchTimerFlashState(void *);
void dispatchRotatingBeamState(void *);
void dispatchPulseObjectState(void *);
void doNothingEntityUpdateC(void *);
void dispatchRumbleState(void *);
void dispatchSoundPageState(void *);
void dispatchSoundOverrideState(void *);
void updateActorLifecycle(void *);
void updateDriftingActorState(void *);
void updateActorBehaviour(void *);
void updateActorEntity(void *);
void updateActorState(void *);
void updateAgingEntity(void *);
void updateAimedShotState(void *);
void updateChainFollower(void *);
void updateDebrisPiece(void *);
void updateEdgeEntityState(void *);
void updateEdgeSpawnState(void *);
void updateEmitterState(void *);
void updateEnemyByState(void *);
void updateEnemyState(void *);
void updateEntityByState(void *);
void updateEntityByType(void *);
void updateEntityFade(void *);
void updateEntityPhase(void *);
void updateEntityState(void *);
void updateExhaustParticle(void *);
void updateFadeEntity(void *);
void updateOrbitingSpriteState(void *);
void updatePlayerLinkedObj(void *);
void updatePulseEntity(void *);
void updateSoundEmitter(void *);
void updateSoundEntityPlayback(void *);
void updateSparkState(void *);
void updateSpawner(void *);
void updateSpawnerPhase(void *);
void updateTimedSpawnerState(void *);
void updateVoiceSegment(void *);
void updateWeaponLabel(void *);
void updateAttachedPartPositions(void);

/* Walks the 100-slot entity pool and dispatches each live entity to its per-kind update (skipping particles while sParticleState is 2), then updates attached part positions. */ void updateEntityPool(void) {
    Ent *entity;
    u16 slot;

    entity = sEntityPool;
    slot = 0;
    do {
        if (entity->kind != 0 && (entity->kind >= 0x407 || entity->kind == 3 || sParticleState != 2)) {
            switch (entity->kind) {
        case 1030:
            doNothingEntityUpdateC(entity);
            break;
        case 2:
            updateEntityVelocityAlt(entity);
            break;
        case 301:
            updateActorBehaviour(entity);
            break;
        case 300:
            applyActorMotionType(entity);
            break;
        case 100:
            updateShotEntity(entity);
            break;
        case 200:
            updateActorState(entity);
            break;
        case 401:
            updateEntityPhase(entity);
            break;
        case 102:
            dispatchTrackerState(entity);
            break;
        case 201:
            updateOrbitingSpriteState(entity);
            break;
        case 600:
            updateFadeEntity(entity);
            break;
        case 1010:
            updateEmitterState(entity);
            break;
        case 400:
            updateEnemyState(entity);
            break;
        case 602:
        case 603:
            updateExhaustParticle(entity);
            break;
        case 1015:
        case 1025:
            dispatchFadeEntityState(entity);
            break;
        case 604:
            updateAgingEntity(entity);
            break;
        case 307:
        case 605:
        case 606:
            updateEntityFade(entity);
            break;
        case 1032:
            dispatchPlayerHudState(entity);
            break;
        case 313:
        case 1028:
            dispatchTimedEffectState(entity);
            break;
        case 607:
            updateChainFollower(entity);
            break;
        case 500:
            dispatchExplosionState(entity);
            break;
        case 310:
            updatePulseEntity(entity);
            break;
        case 101:
            updateSparkState(entity);
            break;
        case 407:
            dispatchEntityMode(entity);
            break;
        case 412:
            dispatchChainState(entity);
            break;
        case 1023:
            dispatchPulseObjectState(entity);
            break;
        case 103:
            dispatchChildEntityState(entity);
            break;
        case 302:
        case 309:
            updateEntityByState(entity);
            break;
        case 1034:
            dispatchLevelIntroState(entity);
            break;
        case 601:
            dispatchActorMode(entity);
            break;
        case 1019:
            dispatchShotEffectState(entity);
            break;
        case 1020:
            dispatchImpactState(entity);
            break;
        case 406:
            dispatchActorState(entity);
            break;
        case 1035:
            updateWeaponLabel(entity);
            break;
        case 3:
            updatePlayerLinkedObj(entity);
            break;
        case 311:
        case 1024:
            updateActorEntity(entity);
            break;
        case 1022:
            dispatchSpawnState(entity);
            break;
        case 1009:
            dispatchEmitterState(entity);
            break;
        case 1027:
            func_8004853C(entity);
            break;
        case 1003:
        case 1004:
            dispatchEntityEffect(entity);
            break;
        case 1007:
            dispatchEffectUpdate(entity);
            break;
        case 1005:
            updateSoundEntityPlayback(entity);
            break;
        case 1006:
            dispatchSoundEntityState(entity);
            break;
        case 1001:
            updateSpawner(entity);
            break;
        case 1002:
            dispatchFadeBounce(entity);
            break;
        case 1008:
            dispatchEmitterEffect(entity);
            break;
        case 409:
            updateEdgeEntityState(entity);
            break;
        case 410:
            updateSpawnerPhase(entity);
            break;
        case 411:
            updateEntityState(entity);
            break;
        case 1011:
            updateSoundEmitter(entity);
            break;
        case 405:
            updateEdgeSpawnState(entity);
            break;
        case 303:
            updateDebrisPiece(entity);
            break;
        case 1014:
            dispatchTimerFlashState(entity);
            break;
        case 1016:
            dispatchRotatingBeamState(entity);
            break;
        case 1021:
            dispatchFragmentState(entity);
            break;
        case 450:
        case 451:
        case 1029:
            updateEnemyByState(entity);
            break;
        case 1031:
            doNothingEntityUpdate(entity);
            break;
        case 304:
        case 312:
            updateEntityByType(entity);
            break;
        case 1012:
            dispatchEffectState(entity);
            break;
        case 1017:
            dispatchBeamState(entity);
            break;
        case 1018:
            dispatchFragmentMode(entity);
            break;
        case 413:
            dispatchEnemyState(entity);
            break;
        case 1013:
            dispatchPieceState(entity);
            break;
        case 402:
        case 1026:
            updateVoiceSegment(entity);
            break;
        case 403:
            updateAimedShotState(entity);
            break;
        case 404:
            updateTimedSpawnerState(entity);
            break;
        case 318:
            updateDriftingActorState(entity);
            break;
        case 314:
        case 315:
        case 316:
        case 317:
        case 319:
            updateActorLifecycle(entity);
            break;
        case 1042:
            dispatchRumbleState(entity);
            break;
        case 1:
        case 1037:
        case 1038:
        case 1039:
        case 1040:
        case 1041:
        case 1043:
            updateEntityVelocity(entity);
            break;
        case 414:
            dispatchEntityState(entity);
            break;
        case 415:
        case 416:
        case 417:
            dispatchSaucerMode(entity);
            break;
        case 1046:
        case 1047:
            dispatchSoundPageState(entity);
            break;
        case 1048:
            dispatchSoundOverrideState(entity);
            break;
        case 418:
            runActorStateHandler(entity);
            break;
        case 4:
        case 104:
        case 202:
        case 320:
        case 305:
        case 306:
        case 308:
        case 408:
        case 1033:
        case 1036:
        case 1044:
        case 1045:
        case 1049:
            break;
            }
        }
        slot++;
        entity++;
    } while (slot != 100);
    updateAttachedPartPositions();
}

