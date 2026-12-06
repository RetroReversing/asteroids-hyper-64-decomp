#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { u8 pad0[0xB8]; Mtx mtx[1]; } SceneBuf;
typedef struct { u8 pad0[0x6E]; u8 type; u8 pad6F[0xC]; u8 hp; } Obj;

extern GfxCmd *gDisplayListPtr;
extern s32 sSlotLocked;
extern s32 sFrameBufferIndex;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern u32 sParticleVtxCount;
extern Vtx *sParticleVtx;
extern s32 sRenderStateMask;
extern u32 sSceneMatrixIndex;
extern SceneBuf *sSceneLights;
extern Vtx *sAssetHeap;
extern Vtx *D_80083AB4;
extern s32 sSoundOverrideMode;
extern s32 D_8007F99C[];
extern u32 D_8007FAE4[];

u8 getPageStartValue(void);
u8 getSessionFlag1(void);
u8 getSessionFlag2(void);
u8 getSessionFlag3(void);
void setRenderStateOnce(s32);
void *memSet(void *, s32, u32);
void guPosition(Mtx *, f32, f32, f32, f32, f32, f32, f32);

/* Draws a corner damage meter for one panel: picks the panel colours and position from obj->type,
   sets up the panel matrix, then appends a four-vertex quad whose width shows the percent of max hp lost. */
void drawDamageBar(Obj *obj, s32 unused) {
    u8 maxIndex;
    s32 inset1;
    s32 inset2;
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    f32 posX;
    f32 posY;
    f32 posZ;
    s16 v0x;
    s16 v0y;
    s16 v1y;
    s16 v2y;
    s16 v3x;
    s16 v3y;
    Vtx *vtx;

    if (sParticleVtxCount < 0x176C && sSlotLocked == 0 && (D_8006DFA0 == 0 || D_8006DFA8 != 6) && sSceneMatrixIndex < 0x80) {
        if (sFrameBufferIndex == 0) {
            sParticleVtx = sAssetHeap;
        } else {
            sParticleVtx = D_80083AB4;
        }
        if (D_8007F99C[obj->type] != 0) {
            maxIndex = 0;
            inset1 = 0;
            inset2 = 0;
            red = 0;
            green = 0;
            blue = 0;
            alpha = 0;
            posX = 0.0f;
            posY = 0.0f;
            posZ = 0.0f;
            v0x = 0;
            v0y = 0;
            v1y = 0;
            v2y = 0;
            v3x = 0;
            v3y = 0;
            if (obj->type == 0) {
                v0x = -5;
                v0y = 3;
                v1y = 3;
                v2y = -3;
                v3x = -15;
                v3y = -3;
                red = 0xFF;
                green = 0;
                blue = 0;
                alpha = 0xFF;

                maxIndex = getPageStartValue();
                inset1 = 10;
                inset2 = 20;
                posX = -240.0f;
                posY = 175.0f;
                posZ = -480.0f;
            } else if (obj->type == 1) {
                v0x = -15;
                v0y = 3;
                v1y = 3;
                v2y = -3;
                v3x = -5;
                v3y = -3;
                red = 0xFF;
                green = 0;
                blue = 0;
                alpha = 0xFF;
                if (sSoundOverrideMode != 0) { do { red = green; } while (0); green = blue; do { do { do { do { do { do { do { blue = 0xFF; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); }
                inset1 = 20;
                maxIndex = getSessionFlag1();
                inset2 = 10;
                posX = 170.0f;
                posY = 175.0f;
                posZ = -480.0f;
            } else if (obj->type == 2) {
                v0x = -5;
                v0y = 3;
                v1y = 3;
                v2y = -3;
                v3x = -15;
                v3y = -3;
                red = 0xFF;
                green = 0;
                alpha = 0xFF;
                if (sSoundOverrideMode != 0) { do { red = 0; } while (0); green = 0xFF; }
                inset1 = 10;
                maxIndex = getSessionFlag2();
                inset2 = 20;
                posX = -240.0f;
                posY = -185.0f;
                posZ = -480.0f;
            } else if (obj->type == 3) {
                v0x = -15;
                v0y = 3;
                v1y = 3;
                v2y = -3;
                v3x = -5;
                v3y = -3;
                red = 0xFF;
                green = 0;
                alpha = 0xFF;
                if (sSoundOverrideMode != 0) { green = 0xFF; }
                inset1 = 20;
                maxIndex = getSessionFlag3();
                inset2 = 10;
                posX = 170.0f;
                posY = -185.0f;
                posZ = -480.0f;
            }
            setRenderStateOnce(4);
            sRenderStateMask = 0;
            {
                GfxCmd *cmd = gDisplayListPtr++;
                cmd->w0 = 0xE200001C;
                cmd->w1 = 0x504240;
            }
            {
                f32 scale[3] = { 1.2f, 0.0f, 0.0f };
                f32 rotation[3];
                f32 position[3];

                memSet(rotation, 0, 12);
                position[0] = posX;
                position[1] = posY;
                position[2] = posZ;
                guPosition(&sSceneLights->mtx[sSceneMatrixIndex], rotation[0], rotation[1], rotation[2], scale[0],
                           position[0], position[1], position[2]);
            }
            {
                GfxCmd *cmd = gDisplayListPtr++;
                cmd->w0 = 0xDA380003;
                cmd->w1 = (u32) &sSceneLights->mtx[sSceneMatrixIndex] + 0x80000000;
                sSceneMatrixIndex++;
            }
            vtx = &sParticleVtx[sParticleVtxCount];
            vtx->ob[0] = v0x;
            vtx->ob[1] = v0y;
            vtx->ob[2] = 0;
            vtx->flag = 0;
            vtx->tc[0] = 0;
            vtx->tc[1] = 0;
            vtx->cn[0] = red;
            vtx->cn[1] = green;
            vtx->cn[2] = blue;
            vtx->cn[3] = alpha;
            vtx++;
            vtx->ob[0] = (D_8007FAE4[maxIndex] - obj->hp) * 100 / D_8007FAE4[maxIndex] - inset1;
            vtx->ob[1] = v1y;
            vtx->ob[2] = 0;
            vtx->flag = 0;
            vtx->tc[0] = 0;
            vtx->tc[1] = 0;
            vtx->cn[0] = red;
            vtx->cn[1] = green;
            vtx->cn[2] = blue;
            vtx->cn[3] = alpha;
            vtx++;
            vtx->ob[0] = (D_8007FAE4[maxIndex] - obj->hp) * 100 / D_8007FAE4[maxIndex] - inset2;
            vtx->ob[1] = v2y;
            vtx->ob[2] = 0;
            vtx->flag = 0;
            vtx->tc[0] = 0;
            vtx->tc[1] = 0;
            vtx->cn[0] = red;
            vtx->cn[1] = green;
            vtx->cn[2] = blue;
            vtx->cn[3] = 5;
            vtx++;
            vtx->ob[0] = v3x;
            vtx->ob[1] = v3y;
            vtx->ob[2] = 0;
            vtx->flag = 0;
            vtx->tc[0] = 0;
            vtx->tc[1] = 0;
            vtx->cn[0] = red;
            vtx->cn[1] = green;
            vtx->cn[2] = blue;
            vtx->cn[3] = 5;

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
