#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { s16 x, y, z, flag; } ModelVert;
typedef struct { s16 v0, v1, unk4, unk6; } ModelLine;
typedef struct {
    u32 numVerts;
    u32 numLines;
    u32 unk8;
    ModelVert *verts;
    ModelLine *lines;
} Model;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;

extern GfxCmd *gDisplayListPtr;
extern u8 *sSceneLights;
extern s32 sSceneMatrixIndex;
extern s32 sParticleVtxCount;
extern Vtx *sParticleVtx;
extern Model D_8006E114;
extern Model D_8006E6B4;
extern Mtx D_8006E8C8;

void guPosition(void *, f32, f32, f32, f32, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
void guMtxL2F(f32 mf[4][4], void *m);
void transformPointToScreen(f32 *, f32 *, f32 *);
void addScreenDot(f32 *);

#define SCENE_MTX ((Mtx *)(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8)))

GfxCmd *func_80015030(GfxCmd *gdl, Model *model, f32 *rotation, f32 *position, f32 *scale) {
    Mtx mtx;
    f32 mf[4][4];
    f32 point[3];
    f32 screen[3];
    u32 i;
    u32 numVerts;
    u32 numLines;
    s32 isTargetModel;
    ModelVert *verts;
    ModelLine *line;
    Vtx *vtx;
    Vtx *out;

    guPosition(SCENE_MTX, rotation[0], rotation[1], rotation[2], *scale, position[0], position[1], position[2]);
    {
        GfxCmd *cmd = gDisplayListPtr++;

        cmd->w0 = 0xDA380003;
        cmd->w1 = (u32) SCENE_MTX + 0x80000000;
    }
    guMtxCatL(SCENE_MTX, &D_8006E8C8, &mtx);
    guMtxL2F(mf, &mtx);

    isTargetModel = (model == &D_8006E114) | (model == &D_8006E6B4);
    numVerts = model->numVerts;
    verts = model->verts;
    sSceneMatrixIndex++;
    i = 0;
    while (1) {
        if (i < numVerts) {
            point[0] = verts->x;
            point[2] = verts->y;
            point[1] = verts->z;
            transformPointToScreen(screen, point, (f32 *) mf);
            screen[1] = 0;
            if (verts->flag != 0 && isTargetModel) {
                addScreenDot(screen);
            }
            i++;
            verts++;
        } else {
            break;
        }
    }

    verts = model->verts;
    numLines = model->numLines;
    {
        s32 base = sParticleVtxCount;

        vtx = &sParticleVtx[base];
    }
    out = vtx;
    for (i = 0; i < numVerts; i++) {
        out->ob[0] = verts->x;
        out->ob[1] = verts->y;
        out->ob[2] = 0;
        sParticleVtxCount++;
        verts++;
        out++;
    }

    {
        GfxCmd *cmd = gDisplayListPtr++;

        cmd->w0 = 0x01000000 | ((u32) (numVerts & 0xFF) << 12) | ((u32) (numVerts & 0x7F) << 1);
        cmd->w1 = (u32) vtx + 0x80000000;
    }
    line = model->lines;
    i = 0;
    while (1) {
        GfxCmd *cmd;

        if (!(i < numLines)) {
            break;
        }
        i++;
        cmd = gDisplayListPtr++;

        cmd->w0 = (((line->v0 * 2) & 0xFF) << 16) | (((line->v1 * 2) & 0xFF) << 8) | 0x08000000;
        cmd->w1 = 0;
        line++;
    }
    return gdl;
}
