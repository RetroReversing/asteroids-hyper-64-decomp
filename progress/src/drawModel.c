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
extern s32 D_80071758;
extern Vtx *D_8007175C;
extern Model D_8006E114;
extern Model D_8006E6B4;
extern Mtx D_8006E8C8;

void guPosition(void *, f32, f32, f32, f32, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
void guMtxL2F(f32 mf[4][4], void *m);
void transformPointToScreen(f32 *, f32 *, f32 *);
void func_80015380(f32 *);

#define SCENE_MTX ((Mtx *)(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8)))

/* Draws a model: sets its matrix in the display list, projects each vertex to screen space (highlighting targets), then appends its vertices and lines as display list commands. */ GfxCmd *drawModel(GfxCmd *gdl, Model *model, f32 *rot, f32 *pos, f32 *scale) {
    Mtx mtx;
    f32 mf[4][4];
    f32 point[3];
    f32 screen[3];
    u32 i;
    u32 numVerts;
    u32 numLines;
    s32 isTarget;
    ModelVert *verts;
    ModelLine *line;
    Vtx *vtx;
    Vtx *out;

    guPosition(SCENE_MTX, rot[0], rot[1], rot[2], *scale, pos[0], pos[1], pos[2]);
    {
        GfxCmd *cmd = gDisplayListPtr++;

        cmd->w0 = 0xDA380003;
        cmd->w1 = (u32) SCENE_MTX + 0x80000000;
    }
    guMtxCatL(SCENE_MTX, &D_8006E8C8, &mtx);
    guMtxL2F(mf, &mtx);

    isTarget = (model == &D_8006E114) | (model == &D_8006E6B4);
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
            if (verts->flag != 0 && isTarget) {
                func_80015380(screen);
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
        s32 base = D_80071758;

        vtx = &D_8007175C[base];
    }
    out = vtx;
    for (i = 0; i < numVerts; i++) {
        out->ob[0] = verts->x;
        out->ob[1] = verts->y;
        out->ob[2] = 0;
        D_80071758++;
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
