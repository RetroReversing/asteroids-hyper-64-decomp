#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x10];
    u8 alpha;
    u8 pad15[3];
    s32 type;
} Particle;

extern GfxCmd *gDisplayListPtr;
extern s32 sSlotLocked;
extern s32 sFrameBufferIndex;
extern u32 sParticleVtxCount;
extern Vtx *sParticleVtx;
extern s32 sRenderStateMask;
extern u32 sSceneMatrixIndex;
extern s32 sEntryHold;
extern Particle sParticlePool[];
extern Vtx *sAssetHeap;
extern Vtx *D_80083AB4;
extern u8 D_F2128[];

void setRenderStateOnce(s32);

/* Writes a textured quad for each live particle in the pool into the vertex buffer and display list, colored by particle type. */
void drawParticles(void) {
    f32 screenPos[3];
    u16 index;
    Particle *particle;
    Vtx *vtx;
    u8 red, green, blue, alpha;

    if (sSlotLocked == 0 && sParticleVtxCount < 0x176C && sEntryHold == 0) {
        particle = sParticlePool;
        if (sSceneMatrixIndex < 0x80) {
            if (sFrameBufferIndex == 0) {
                sParticleVtx = sAssetHeap;
            } else {
                sParticleVtx = D_80083AB4;
            }
            setRenderStateOnce(4);
            sRenderStateMask = 0;
            {
                GfxCmd *cmd = gDisplayListPtr++;
                cmd->w0 = 0xE7000000;
                cmd->w1 = 0;
            }
            {
                GfxCmd *cmd = gDisplayListPtr++;
                cmd->w0 = 0xE200001C;
                cmd->w1 = 0x504240;
            }
            {
                GfxCmd *cmd = gDisplayListPtr++;
                cmd->w0 = 0xDA380003;
                cmd->w1 = (u32) D_F2128;
            }
            index = 0;
            while (1) {
                if (index == 500) {
                    break;
                }
                if (particle->type != 0) {
                    screenPos[0] = particle->x / 1.8f;
                    screenPos[1] = -(f32) particle->y / 1.8f;
                    red = 0;
                    green = 0;
                    blue = 0;
                    alpha = particle->alpha;
                    if (particle->type == 5 || particle->type == 7) {
                        red = 0xFF;
                        green = 0xFF;
                        blue = 0xFF;
                    } else if (particle->type == 6) {
                        red = 0;
                        green = 0xFF;
                    }
                    vtx = &sParticleVtx[sParticleVtxCount];
                    vtx->ob[0] = screenPos[0] + -30.0f;
                    vtx->ob[1] = screenPos[1] + 30.0f;
                    vtx->ob[2] = 0;
                    vtx->cn[0] = red;
                    vtx->cn[1] = green;
                    vtx->cn[2] = blue;
                    vtx->cn[3] = alpha;
                    vtx++;
                    vtx->ob[0] = screenPos[0] + 30.0f;
                    vtx->ob[1] = screenPos[1] + 30.0f;
                    vtx->ob[2] = 0;
                    vtx->cn[0] = red;
                    vtx->cn[1] = green;
                    vtx->cn[2] = blue;
                    vtx->cn[3] = alpha;
                    vtx++;
                    vtx->ob[0] = screenPos[0] + 30.0f;
                    vtx->ob[1] = screenPos[1] + -30.0f;
                    vtx->ob[2] = 0;
                    vtx->cn[0] = red;
                    vtx->cn[1] = green;
                    vtx->cn[2] = blue;
                    vtx->cn[3] = alpha;
                    vtx++;
                    vtx->ob[0] = screenPos[0] + -30.0f;
                    vtx->ob[1] = screenPos[1] + -30.0f;
                    vtx->ob[2] = 0;
                    vtx->cn[0] = red;
                    vtx->cn[1] = green;
                    vtx->cn[2] = blue;
                    vtx->cn[3] = alpha;
                    {
                        GfxCmd *cmd = gDisplayListPtr++;
                        cmd->w0 = 0x01004008;
                        cmd->w1 = (u32) &sParticleVtx[sParticleVtxCount] + 0x80000000;
                    }
                    sParticleVtxCount += 4;
                    if (sParticleVtxCount >= 0x176C) {
                        return;
                    }
                    {
                        GfxCmd *cmd = gDisplayListPtr++;
                        cmd->w0 = 0x06000402;
                        cmd->w1 = 0x00040006;
                    }
                }
                index++;
                particle++;
            }
        }
    }
}
