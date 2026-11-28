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
extern s32 D_8006DF60;
extern s32 D_8006DE58;
extern u32 D_80071758;
extern Vtx *D_8007175C;
extern s32 D_80071760;
extern u32 sSceneMatrixIndex;
extern s32 D_80072800;
extern Particle sParticlePool[];
extern Vtx *sAssetHeap;
extern Vtx *D_80083AB4;
extern u8 D_F2128[];

void func_80021BD0(s32);

void func_80031050(void) {
    f32 pos[3];
    u16 i;
    Particle *p;
    Vtx *v;
    u8 r, g, b, a;

    if (D_8006DF60 == 0 && D_80071758 < 0x176C && D_80072800 == 0) {
        p = sParticlePool;
        if (sSceneMatrixIndex < 0x80) {
        if (D_8006DE58 == 0) {
            D_8007175C = sAssetHeap;
        } else {
            D_8007175C = D_80083AB4;
        }
        func_80021BD0(4);
        D_80071760 = 0;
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
        i = 0;
        while (1) {
            if (i == 500) {
                break;
            }
            if (p->type != 0) {
                pos[0] = p->x / 1.8f;
                pos[1] = -(f32) p->y / 1.8f;
                r = 0;
                g = 0;
                b = 0;
                a = p->alpha;
                if (p->type == 5 || p->type == 7) {
                    r = 0xFF;
                    g = 0xFF;
                    b = 0xFF;
                } else if (p->type == 6) {
                    r = 0;
                    g = 0xFF;
                }
                v = &D_8007175C[D_80071758];
                v->ob[0] = pos[0] + -30.0f;
                v->ob[1] = pos[1] + 30.0f;
                v->ob[2] = 0;
                v->cn[0] = r;
                v->cn[1] = g;
                v->cn[2] = b;
                v->cn[3] = a;
                v++;
                v->ob[0] = pos[0] + 30.0f;
                v->ob[1] = pos[1] + 30.0f;
                v->ob[2] = 0;
                v->cn[0] = r;
                v->cn[1] = g;
                v->cn[2] = b;
                v->cn[3] = a;
                v++;
                v->ob[0] = pos[0] + 30.0f;
                v->ob[1] = pos[1] + -30.0f;
                v->ob[2] = 0;
                v->cn[0] = r;
                v->cn[1] = g;
                v->cn[2] = b;
                v->cn[3] = a;
                v++;
                v->ob[0] = pos[0] + -30.0f;
                v->ob[1] = pos[1] + -30.0f;
                v->ob[2] = 0;
                v->cn[0] = r;
                v->cn[1] = g;
                v->cn[2] = b;
                v->cn[3] = a;
                {
                    GfxCmd *cmd = gDisplayListPtr++;
                    cmd->w0 = 0x01004008;
                    cmd->w1 = (u32) &D_8007175C[D_80071758] + 0x80000000;
                }
                D_80071758 += 4;
                if (D_80071758 >= 0x176C) {
                    return;
                }
                {
                    GfxCmd *cmd = gDisplayListPtr++;
                    cmd->w0 = 0x06000402;
                    cmd->w1 = 0x00040006;
                }
            }
            i++;
            p++;
        }
    }
    }
}
