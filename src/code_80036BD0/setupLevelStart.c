#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * allocEntity(void); /* matched callee */
void clearEntitiesByType();
s32 sprintf();
extern char D_80008848[];
extern char D_80008854[];
extern char D_80008864[];
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80078B00;
extern s32 D_80078EA4;
extern s32 D_8007F8F4;
extern void *sLevelState;
extern s32 sLevelIndex;
extern void *sBannerEntity;
extern void *sMarkerEntity1;
extern void *sMarkerEntity2;
extern void *sMarkerEntity3;
extern s32 D_8007F99C;
extern s32 sMarker1Enabled;
extern s32 sMarker2Enabled;
extern s32 sMarker3Enabled;
extern s8 sLevelMessage;
extern u8 sTwoPlayerMode;
extern s32 D_8007FC88;
extern s32 D_8007FC8C;
extern u32 playerScores[];

/* Resets the level-start state, spawns the level banner and player marker entities, and stores the state pointer. */ void setupLevelStart(void *state) {
    s32 leader;
    void *entity;
    void *bannerEntity;
    void *hudEntity;
    void *marker1Entity;
    void *marker2Entity;
    void *marker3Entity;

    D_8007FC88 = 0;
    D_8007FC8C = 0;
    D_8007F8F4 = 1;
    D_80078EA4 = 0;
    M2C_FIELD(state, s16 *, 0) = 0x110;
    M2C_FIELD(state, s16 *, 2) = 0x64;
    M2C_FIELD(state, s8 *, 0x73) = 0;
    M2C_FIELD(state, s8 *, 0x71) = 0;
    clearEntitiesByType(0x64, 0x25F);
    D_80078B00 = 0;
    M2C_FIELD(state, u8 *, 0x72) = 0xFF;
    M2C_FIELD(state, s8 *, 0x78) = 1;
    if (sTwoPlayerMode == 0) {
        sprintf(&sLevelMessage, D_80008848, sLevelIndex + 1);
    } else if (sLevelIndex != 0) {
        if (playerScores[0] > playerScores[1]) {
            leader = 1;
        } else {
            leader = (playerScores[0] < playerScores[1]) * 2;
        }
        if (leader != 0) {
            M2C_FIELD(state, s16 *, 0) = 0xC8;
            sprintf(&sLevelMessage, D_80008854, leader);
        } else {
            M2C_FIELD(state, s16 *, 0) = 0x108;
            sprintf(&sLevelMessage, D_80008864);
        }
    } else {
        sLevelMessage = 0;
    }
    if ((sTwoPlayerMode == 0) || (D_80072804 != 0)) {
        entity = allocEntity();
        if (entity != NULL) {
            M2C_FIELD(entity, s32 *, 0x80) = 0x259;
            M2C_FIELD(entity, u8 *, 0x6C) = (u8) M2C_FIELD(state, u8 *, 0x6C);
        }
    } else if (D_8007F99C != 0) {
        bannerEntity = allocEntity();
        if (bannerEntity != NULL) {
            M2C_FIELD(bannerEntity, s32 *, 0x80) = 0x259;
            M2C_FIELD(bannerEntity, u8 *, 0x6C) = (u8) M2C_FIELD(state, u8 *, 0x6C);
        }
        sBannerEntity = bannerEntity;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            hudEntity = allocEntity();
            if (hudEntity != NULL) {
                M2C_FIELD(hudEntity, s32 *, 0x80) = 0x259;
                M2C_FIELD(hudEntity, s8 *, 0x6E) = 1;
                sMarkerEntity1 = hudEntity;
            }
        } else if (D_8007280C != 0) {
            if (sMarker1Enabled != 0) {
                marker1Entity = allocEntity();
                if (marker1Entity != NULL) {
                    M2C_FIELD(marker1Entity, s32 *, 0x80) = 0x259;
                    M2C_FIELD(marker1Entity, s8 *, 0x6E) = 1;
                    sMarkerEntity1 = marker1Entity;
                }
            }
            if (sMarker2Enabled != 0) {
                marker2Entity = allocEntity();
                if (marker2Entity != NULL) {
                    M2C_FIELD(marker2Entity, s32 *, 0x80) = 0x259;
                    M2C_FIELD(marker2Entity, s8 *, 0x6E) = 2;
                    sMarkerEntity2 = marker2Entity;
                }
            }
            if ((D_80072808 == 0) && (sMarker3Enabled != 0)) {
                marker3Entity = allocEntity();
                if (marker3Entity != NULL) {
                    M2C_FIELD(marker3Entity, s32 *, 0x80) = 0x259;
                    M2C_FIELD(marker3Entity, s8 *, 0x6E) = 3;
                    sMarkerEntity3 = marker3Entity;
                }
            }
        }
    }
    sLevelState = state;
}


