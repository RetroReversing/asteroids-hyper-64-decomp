#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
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

extern void *gDisplayListPtr;
extern char D_8006E8C8[];
extern char sModelViewMatrix[];
extern s32 sParticleVtxCount;
extern s32 sParticleVtx;

s32 transformPointToScreen();
s32 guMtxCatL();
s32 guMtxL2F();

/* Projects each model vertex to screen space, then appends the model's vertices and line segments to the display list. */
GfxCmd *drawModelWireframe(GfxCmd *gdl, Model *model, f32 *position) {
    s32 mtx[16];
    f32 mf[4][4];
    f32 point[3];
    f32 screen[3];
    u32 i;
    u32 numVerts;
    u32 numLines;
    ModelVert *verts;
    ModelLine *line;
    Vtx *vtx;
    Vtx *out;

    guMtxCatL(sModelViewMatrix, D_8006E8C8, mtx);
    guMtxL2F(mf, mtx);

    numVerts = model->numVerts;
    verts = model->verts;
    i = 0;
    while (1) {
        if (i < numVerts) {
            point[0] = verts->x + position[0];
            point[2] = -verts->y + position[1];
            point[1] = verts->z;
            transformPointToScreen(screen, point, mf);
            screen[1] = 0;
            i++;
            verts++;
        } else {
            break;
        }
    }

    verts = model->verts;
    numLines = model->numLines;
    vtx = (Vtx *) sParticleVtx + sParticleVtxCount;
    out = vtx;
    for (i = 0; i < numVerts; i++) {
        out->ob[0] = verts->x + position[0];
        out->ob[1] = -verts->y + position[1];
        out->ob[2] = 0;
        sParticleVtxCount++;
        verts++;
        out++;
    }

    {
        GfxCmd *cmd = (*(GfxCmd **) &gDisplayListPtr)++;

        cmd->w0 = 0x01000000 | ((numVerts & 0xFF) << 12) | ((numVerts & 0x7F) << 1);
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
        cmd = (*(GfxCmd **) &gDisplayListPtr)++;

        cmd->w0 = (((line->v0 * 2) & 0xFF) << 16) | (((line->v1 * 2) & 0xFF) << 8) | 0x08000000;
        cmd->w1 = 0;
        line++;
    }
    return gdl;
}
