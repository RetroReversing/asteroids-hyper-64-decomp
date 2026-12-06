#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 pad0[0x6A];
    /* 0x6A */ u16 id;
    /* 0x6C */ u8 pad6C[0x8];
    /* 0x74 */ u8 late;
    /* 0x75 */ u8 list;
    /* 0x76 */ u8 pad76[0x4];
    /* 0x7A */ u8 state;
    /* 0x7B */ u8 pad7B[0x5];
    /* 0x80 */ s32 type;
    /* 0x84 */ u8 pad84[0x4];
} Entity;

void drawSpriteObjWrapper(s32, Entity *);
void *memSet(void *, s32, u32);
void drawActorModel();
void doNothingSoundEntityHook();
void setSoundPageMatrices();
void setSoundPageParams();
extern u8 sModelHandles[];
extern u32 D_80078DE8;
extern Entity *D_800794A4[10][100];
extern u16 D_8007A444[10];
extern u32 D_8007DB10;
extern Entity *sEntityPool;
extern Entity *sFirstEmitter;
extern Entity *sSecondEmitter;
extern s32 sSoundPage;

/* Sorts live entities into per-list arrays (non-late first), then updates each one and sets the sound mode for its type. */ void updateSoundEntities(s32 arg0) {
    u16 i;
    u16 j;
    Entity *entity;
    s32 soundMode;

    D_8007DB10 = 2;
    D_80078DE8 = 0;
    memSet(D_8007A444, 0, sizeof(D_8007A444));
    entity = sEntityPool;
    for (i = 0; i != 100; i++, entity++) {
        if (entity->type != 0x3F3 && entity->id != 0xFFFF && entity->type != 0 && entity->late == 0) {
            D_800794A4[entity->list][D_8007A444[entity->list]] = entity;
            D_8007A444[entity->list]++;
        }
    }
    entity = sEntityPool;
    for (i = 0; i != 100; i++, entity++) {
        if (entity->type != 0x3F3 && entity->id != 0xFFFF && entity->type != 0 && entity->late != 0) {
            D_800794A4[entity->list][D_8007A444[entity->list]] = entity;
            D_8007A444[entity->list]++;
        }
    }
    if (sSoundPage == 1 || sSoundPage == 6) {
        if (sSecondEmitter != NULL) {
            drawActorModel(sSecondEmitter, sModelHandles, 0, 1, 0);
        }
        if (sFirstEmitter != NULL) {
            drawActorModel(sFirstEmitter, sModelHandles, 0, 1, 0);
        }
    }
    soundMode = 0;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < D_8007A444[i]; j++) {
            entity = D_800794A4[i][j];
            if (entity->state != 5) {
                if (entity->type == 0x3EB || entity->type == 0x3F1 || entity->type == 0x3E9 || entity->type == 0x3F3 || entity->type == 0x3F2) {
                    if (soundMode != 2) {
                        soundMode = 2;
                        setSoundPageParams();
                    }
                } else if (soundMode != 1) {
                    soundMode = 1;
                    setSoundPageMatrices();
                }
            }
            if (entity->type == 0x64 || entity->type == 0x25A || entity->type == 0x25C || entity->type == 0x25D || entity->type == 0x25E || entity->type == 0x25B) {
                drawSpriteObjWrapper(arg0, entity);
            } else {
                if (entity->state == 3) {
                    drawActorModel(entity, sModelHandles, 0, 1, 0);
                } else if (entity->state == 2) {
                    drawActorModel(entity, sModelHandles, 0, 1, 0);
                } else if (entity->state == 1) {
                    drawActorModel(entity, sModelHandles, 0, 1, 0);
                    doNothingSoundEntityHook(arg0, entity);
                } else {
                    drawActorModel(entity, sModelHandles, 0, 0, 0);
                }
                if (entity->type == 0x3EB || entity->type == 0x3F1 || entity->type == 0x3E9 || entity->type == 0x3F3 || entity->type == 0x3F2) {
                    if (D_8007DB10 >= D_80078DE8) {
                        if (sSoundPage == 5 || sSoundPage == 6) {
                            D_8007DB10 = D_80078DE8 - 1;
                        } else {
                            D_8007DB10 = D_80078DE8;
                        }
                    }
                }
            }
        }
    }
}

