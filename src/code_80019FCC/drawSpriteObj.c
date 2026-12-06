#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { u8 pad0[0xB8]; Mtx mtx[1]; } SceneBuf;
typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x73];
    u8 frame;
    u8 pad78[8];
    s32 type;
    u8 pad84[2];
    u8 state;
} Obj;

extern GfxCmd *gDisplayListPtr;
extern s32 sSlotLocked;
extern s32 sFrameBufferIndex;
extern u32 sSpritesThisFrame;
extern u32 sParticleVtxCount;
extern Vtx *sParticleVtx;
extern s32 sRenderStateMask;
extern u32 sSceneMatrixIndex;
extern SceneBuf *sSceneLights;
extern Vtx *sAssetHeap;
extern Vtx *D_80083AB4;
extern u8 sModelHandles[];

void drawActorModel(Obj *, u8 *, s32, s32, s32);
void *memSet(void *, s32, u32);
void guPosition(Mtx *, f32, f32, f32, f32, f32, f32, f32);
GfxCmd *appendTextureLoadCommands(GfxCmd *, u32, s32 *);

/* Draws one sprite object (types 100, 0x25A-0x25C) as a textured quad, with a per-frame sprite cap. */ void drawSpriteObj(Obj *obj) {
    f32 scale[3];
    f32 rotation[3];
    f32 position[3];
    s32 loaded;
    u32 tex;
    Vtx *vtx;

    if (obj->type == 100) {
        obj->frame = 0;
        drawActorModel(obj, sModelHandles, 0, 0, 0);
        return;
    }
    if (sSlotLocked != 0) {
        if (obj->type == 0x25A && obj->state == 1) {
            drawActorModel(obj, sModelHandles, 0, 0, 0);
        }
    } else if (sSpritesThisFrame < 8) {
        sSpritesThisFrame++;
        if (sSceneMatrixIndex < 0x80) {
            if (sFrameBufferIndex == 0) {
                sParticleVtx = sAssetHeap;
            } else {
                sParticleVtx = D_80083AB4;
            }
            if (obj->type == 100 || obj->type == 0x25A || obj->type == 0x25B || obj->type == 0x25C) {
                tex = obj->frame + 2;
                if (obj->type == 100) {
                    tex = 1;
                } else if (obj->type == 0x25B || obj->type == 0x25C) {
                    tex = obj->frame + 1;
                } else if (tex >= 0x22) {
                    tex = obj->frame - 0xE;
                }
                memSet(scale, 0, 12);
                scale[0] = 20.0f;
                tex--;
                if (obj->type == 0x25A) {
                    scale[0] = 180.0f;
                } else {
                    scale[0] = 150.0f;
                }
                memSet(rotation, 0, 12);
                position[0] = obj->x / 1.8f;
                position[1] = -(f32) obj->y / 1.8f;
                position[2] = -15000.0f;
                guPosition(&sSceneLights->mtx[sSceneMatrixIndex], rotation[0], rotation[1], rotation[2], scale[0],
                           position[0], position[1], position[2]);
                loaded = 1;
                {
                    GfxCmd *cmd = gDisplayListPtr++;
                    cmd->w0 = 0xDA380003;
                    cmd->w1 = (u32) &sSceneLights->mtx[sSceneMatrixIndex] + 0x80000000;
                    sSceneMatrixIndex++;
                }
                gDisplayListPtr = appendTextureLoadCommands(gDisplayListPtr, tex, &loaded);
                if (loaded != 0) {
                    sRenderStateMask = 0;
                    vtx = &sParticleVtx[sParticleVtxCount];
                    vtx->ob[0] = -10;
                    vtx->ob[1] = 10;
                    vtx->ob[2] = 0;
                    vtx->tc[0] = 0;
                    vtx->tc[1] = 0;
                    vtx->cn[0] = 0xE6;
                    vtx->cn[1] = 0xE6;
                    vtx->cn[2] = 0xE6;
                    vtx->cn[3] = 0xFF;
                    vtx++;
                    vtx->ob[0] = 10;
                    vtx->ob[1] = 10;
                    vtx->ob[2] = 0;
                    vtx->tc[0] = 0x800;
                    vtx->tc[1] = 0;
                    vtx->cn[0] = 0xE6;
                    vtx->cn[1] = 0xE6;
                    vtx->cn[2] = 0xE6;
                    vtx->cn[3] = 0xFF;
                    vtx++;
                    vtx->ob[0] = 10;
                    vtx->ob[1] = -10;
                    vtx->ob[2] = 0;
                    vtx->tc[0] = 0x800;
                    vtx->tc[1] = 0x800;
                    vtx->cn[0] = 0xE6;
                    vtx->cn[1] = 0xE6;
                    vtx->cn[2] = 0xE6;
                    vtx->cn[3] = 0xFF;
                    vtx++;
                    vtx->ob[0] = -10;
                    vtx->ob[1] = -10;
                    vtx->ob[2] = 0;
                    vtx->tc[0] = 0;
                    vtx->tc[1] = 0x800;
                    vtx->cn[0] = 0xE6;
                    vtx->cn[1] = 0xE6;
                    vtx->cn[2] = 0xE6;
                    vtx->cn[3] = 0xFF;
                    {
                        GfxCmd *cmd = gDisplayListPtr++;
                        cmd->w0 = 0x01004008;
                        cmd->w1 = (u32) &sParticleVtx[sParticleVtxCount] + 0x80000000;
                    }
                    sParticleVtxCount += 4;
                    {
                        GfxCmd *cmd = gDisplayListPtr++;
                        cmd->w0 = 0x06000402;
                        cmd->w1 = 0x00040006;
                    }
                }
            }
        }
    }
}

