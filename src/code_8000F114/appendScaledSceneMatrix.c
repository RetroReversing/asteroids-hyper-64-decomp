#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
void guScale(void *, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
extern u8 sModelViewMatrix[];
extern u8 sViewMatrix[];
extern s32 sSceneMatrixIndex;
extern u8 *sSceneLights;

/* Builds a scale matrix in the next scene matrix slot, emits a DL matrix-load command for it, and concatenates it with the view matrix. */ GfxCmd *appendScaledSceneMatrix(GfxCmd *gdl, f32 *scale) {
    void *matrix;

    guScale(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8), scale[0], scale[1], scale[2]);
    {
        GfxCmd *cmd = gdl++;

        cmd->w0 = 0xDA380001;
        matrix = sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8);
        cmd->w1 = (u32) matrix + 0x80000000;
    }
    guMtxCatL(sViewMatrix, matrix, sModelViewMatrix);
    sSceneMatrixIndex += 1;
    return gdl;
}

