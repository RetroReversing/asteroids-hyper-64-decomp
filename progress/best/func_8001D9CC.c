typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { u8 pad0[0xB8]; Mtx mtx[1]; } SceneBuf;
typedef struct { u8 pad0[0x6E]; u8 type; u8 pad6F[0xC]; u8 hp; } Obj;

extern GfxCmd *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 D_8006DE58;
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

u8 func_80027DE8(void);
u8 func_80027E24(void);
u8 func_80027E34(void);
u8 func_80027E44(void);
void setRenderStateOnce(s32);
void *memSet(void *, s32, u32);
void guPosition(Mtx *, f32, f32, f32, f32, f32, f32, f32);

void func_8001D9CC(Obj *obj, s32 unused) {
    u8 tex;
    s32 off1;
    s32 off2;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    f32 x;
    f32 y;
    f32 z;
    s16 x0;
    s16 y0;
    s16 y1;
    s16 y2;
    s16 x3;
    s16 y3;
    Vtx *vtx;

    if (sParticleVtxCount < 0x176C && D_8006DF60 == 0 && (D_8006DFA0 == 0 || D_8006DFA8 != 6) && sSceneMatrixIndex < 0x80) {
        if (D_8006DE58 == 0) {
            sParticleVtx = sAssetHeap;
        } else {
            sParticleVtx = D_80083AB4;
        }
        if (D_8007F99C[obj->type] != 0) {
            tex = 0;
            off1 = 0;
            off2 = 0;
            r = 0;
            g = 0;
            b = 0;
            a = 0;
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            x0 = 0;
            y0 = 0;
            y1 = 0;
            y2 = 0;
            x3 = 0;
            y3 = 0;
if (obj->type == 0) {
 x0 = -5;
 y0 = 3;
 y1 = 3;
 y2 = -3;
 x3 = -15;
 y3 = -3;
 r = 0xFF;
 g = 0;
 b = 0;
 a = 0xFF;
 
 tex = func_80027DE8();
 off1 = 10;
 off2 = 20;
 x = -240.0f;
 y = 175.0f;
 z = -480.0f;
} else if (obj->type == 1) {
 x0 = -15;
 y0 = 3;
 y1 = 3;
 y2 = -3;
 x3 = -5;
 y3 = -3;
 r = 0xFF;
 g = 0;
 a = 0xFF;
 if (sSoundOverrideMode != 0) { r = g; g = b; do { do { do { do { do { do { do { b = 0xFF; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); }
 off1 = 20;
 tex = func_80027E24();
 off2 = 10;
 x = 170.0f;
 y = 175.0f;
 z = -480.0f;
} else if (obj->type == 2) {
 x0 = -5;
 y0 = 3;
 y1 = 3;
 y2 = -3;
 x3 = -15;
 y3 = -3;
 r = 0xFF;
 g = 0;
 a = 0xFF;
 if (sSoundOverrideMode != 0) { do { r = 0; } while (0); g = 0xFF; }
 off1 = 10;
 tex = func_80027E34();
 off2 = 20;
 x = -240.0f;
 y = -185.0f;
 z = -480.0f;
} else if (obj->type == 3) {
 x0 = -15;
 y0 = 3;
 y1 = 3;
 y2 = -3;
 x3 = -5;
 y3 = -3;
 r = 0xFF;
 g = 0;
 a = 0xFF;
 if (sSoundOverrideMode != 0) { g = 0xFF; }
 off1 = 20;
 tex = func_80027E44();
 off2 = 10;
 x = 170.0f;
 y = -185.0f;
 z = -480.0f;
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
                position[0] = x;
                position[1] = y;
                position[2] = z;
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
 vtx->ob[0] = x0;
 vtx->ob[1] = y0;
 vtx->ob[2] = 0;
 vtx->flag = 0;
 vtx->tc[0] = 0;
 vtx->tc[1] = 0;
 vtx->cn[0] = r;
 vtx->cn[1] = g;
 vtx->cn[2] = b;
 vtx->cn[3] = a;
 vtx++;
 vtx->ob[0] = (D_8007FAE4[tex] - obj->hp) * 100 / D_8007FAE4[tex] - off1;
 vtx->ob[1] = y1;
 vtx->ob[2] = 0;
 vtx->flag = 0;
 vtx->tc[0] = 0;
 vtx->tc[1] = 0;
 vtx->cn[0] = r;
 vtx->cn[1] = g;
 vtx->cn[2] = b;
 vtx->cn[3] = a;
 vtx++;
 vtx->ob[0] = (D_8007FAE4[tex] - obj->hp) * 100 / D_8007FAE4[tex] - off2;
 vtx->ob[1] = y2;
 vtx->ob[2] = 0;
 vtx->flag = 0;
 vtx->tc[0] = 0;
 vtx->tc[1] = 0;
 vtx->cn[0] = r;
 vtx->cn[1] = g;
 vtx->cn[2] = b;
 vtx->cn[3] = 5;
 vtx++;
 vtx->ob[0] = x3;
 vtx->ob[1] = y3;
 vtx->ob[2] = 0;
 vtx->flag = 0;
 vtx->tc[0] = 0;
 vtx->tc[1] = 0;
 vtx->cn[0] = r;
 vtx->cn[1] = g;
 vtx->cn[2] = b;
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
