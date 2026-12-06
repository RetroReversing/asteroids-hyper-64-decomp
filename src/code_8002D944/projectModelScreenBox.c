#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern short D_80075DA0;
extern short D_80075DA2;
extern short D_80075DA4;
extern short D_80075DA6;
void projectPointToScreen();
s32 fixedToFloatMatrix();
s32 guMtxCatL();
s32 guPosition(s32 *, f32, f32, f32, f32, f32, f32, f32); /* extern */
extern f32 D_80005B70;
extern f32 D_80005B74;
extern f32 D_80005B78;
extern f32 D_80005B7C;
extern f32 D_80005B80;
extern f32 D_80005B84;
extern f32 D_80005B88;
extern f32 D_80005B8C;
extern f32 D_80005B90;
extern f32 D_80005B94;
extern f32 D_80005B98;
extern f32 D_80005B9C;
extern f32 D_80005BA0;
extern f32 D_80005BA4;
extern f32 D_80005BA8;
extern f32 D_80005BAC;
extern f32 D_80005BB0;
extern f32 D_80005BB4;
extern f32 D_80005BB8;
extern f64 D_80005BC0;
extern f32 D_80005BC8;
extern f32 D_80005BCC;
extern f64 D_80005BD0;
extern f32 D_80005BD8;
extern f32 D_80005BDC;
extern f64 D_80005BE0;
extern f32 D_80005BE8;
extern f32 D_80005BEC;
#define D_80005BF0 90.0f
extern f32 D_80005BF4;
extern f32 D_80005BF8;
extern f32 D_80005BFC;
extern f32 D_80005C00;
extern f32 D_80005C04;
extern f32 D_80005C08;
extern f32 D_80005C0C;
extern f32 D_80005C10;
extern f32 D_80005C14;
extern f32 D_80005C18;
extern f32 D_80005C1C;
extern f32 D_80005C20;
extern f32 D_80005C24;
extern f32 D_80005C28;
extern s32 D_800DFE9C;
extern s32 sSoundPage;

#define D_80005B70 (1.0f/4096.0f)
#define D_80005B74 0.25f
#define D_80005B78 0.00153398083f
#define D_80005B7C 57.2957001f
#define D_80005B80 (-15000.0f)
#define D_80005B84 1.8f
#define D_80005BF4 180.0f
#define D_80005BF8 0.9f
#define D_80005BFC 90.0f
#define D_80005C00 180.0f
#define D_80005C04 90.0f
#define D_80005C08 180.0f
#define D_80005C0C (-3.0f)
#define D_80005C10 90.0f
#define D_80005C14 90.0f
#define D_80005C18 0.1f
#define D_80005C1C 0.7f
#define D_80005C20 90.0f
#define D_80005C24 180.0f
#define D_80005C28 90.0f
#define D_80005B88 (-22000.0f)
#define D_80005B8C 90.0f
#define D_80005B90 0.7f
#define D_80005B94 90.0f
#define D_80005B98 1.6f
#define D_80005B9C 90.0f
#define D_80005BA0 1.6f
#define D_80005BA4 90.0f
#define D_80005BA8 0.8f
#define D_80005BAC 90.0f
#define D_80005BB0 180.0f
#define D_80005BB4 2.3f
#define D_80005BB8 180.0f
#define D_80005BC0 0.9
#define D_80005BC8 (-50.0f)
#define D_80005BCC 30.0f
#define D_80005BD0 0.97
#define D_80005BD8 50.0f
#define D_80005BDC (-15.0f)
#define D_80005BE0 0.9
#define D_80005BE8 50.0f
#define D_80005BEC (-30.0f)
#define D_80005C30 2.5
#define D_80005C38 90.0f
#define D_80005C3C 180.0f
#define D_80005C40 90.0f
#define D_80005C48 1.5
#define D_80005C50 0.8
#define D_80005C58 180.0f
#define D_80005C5C 90.0f
#define D_80005C60 2.8
#define D_80005C68 1.6
#define D_80005C70 1.4
#define D_80005C78 90.0f
#define D_80005C7C 180.0f
#define D_80005C80 0.6
#define D_80005C88 90.0f
#define D_80005C8C 180.0f
#define D_80005C90 1.8f
#define D_80005C94 90.0f
#define D_80005C98 180.0f
#define D_80005CA0 3.2
#define D_80005CA8 90.0f
#define D_80005CAC 180.0f
typedef struct {
    s16 m0;
    s16 m2;
    char pad4[0x8];
    s16 mC;
    s16 mE;
    s16 m10;
    char pad12[0x2];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x4A];
    u16 m6A;
    char pad6C[0x8];
    u8 m74;
    char pad75[0xB];
    s32 m80;
    u8 m84;
} Rec_func_80031390_arg0;
typedef struct {
    void *m0;
    char pad4[0x8];
    u16 mC;
} Rec_func_80031390_temp_s7;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80031390_temp_a0;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_80031390_var_s0;
typedef struct {
    u16 m0;
    s16 m2;
    u16 m4;
    u16 m6;
} Rec_func_80031390_arg3;


typedef struct { s16 x; s16 y; } ScreenPt;
typedef struct { u16 xmin; s16 xmax; u16 ymin; u16 ymax; } ScreenBox;
typedef struct { u8 *name; char pad4[8]; u16 count; } ModelHdr;

void projectModelScreenBox(Rec_func_80031390_arg0 *entity, ScreenPt * volatile outPts, ModelHdr **modelTable, u16 *outBox) {
    /* Places a model at the entity's position, scale and rotation, projects its vertices to the screen and returns their bounding box. */
    f32 scale[3];
    f32 rot[3];
    f32 pos[3];
    s32 modelMtx[16];
    s32 viewMtx[16];
    f32 screenMtx[16];
    f32 screenPos[4];
    ModelHdr *model;
    ScreenPt *outPt;
    u8 *modelName;
    u8 *vertex;
    s32 isMAModel;
    u32 vertIndex;
    s32 kind;

    model = modelTable[entity->m6A];
    if (model == NULL) {
        return;
    }
    scale[0] = entity->mC * D_80005B70;
    scale[1] = entity->mE * D_80005B70;
    scale[2] = entity->m10 * D_80005B70;
    scale[0] *= D_80005B74;
    rot[0] = (f32)(entity->m14 + 0x800) * D_80005B78 * D_80005B7C;
    rot[1] = (f32)entity->m18 * D_80005B78 * D_80005B7C;
    rot[2] = -((f32)entity->m1C * D_80005B78) * D_80005B7C;
    pos[0] = entity->m0 / D_80005B84;
    pos[1] = -(entity->m2 / D_80005B84);
    pos[2] = D_80005B80;
    if (entity->m80 == 0x3F3) {
        if (sSoundPage != 6) {
            pos[2] = D_80005B88;
        } else {
            pos[2] = D_80005B80;
        }
    }
    if (entity->m80 == 0x40E || entity->m80 == 0x192 || entity->m80 == 0x406 || entity->m80 == 0x3ED || entity->m80 == 0x3EC
        || entity->m80 == 0x258 || entity->m80 == 0x3EE || entity->m80 == 0x190 || entity->m80 == 0x191 || entity->m80 == 0x1F4
        || entity->m80 == 0x65 || entity->m80 == 0xC9 || entity->m80 == 0x3EB || entity->m80 == 0x259 || entity->m80 == 0x194
        || entity->m80 == 0x133 || entity->m80 == 0x3FB || entity->m80 == 0x3FF || entity->m80 == 0x195 || entity->m80 == 0x66
        || entity->m80 == 0x138) {
        rot[0] -= D_80005B8C;
    }
    if (entity->m80 == 0x1F4) {
        rot[1] = rot[2];
        rot[2] = 0.0f;
    } else if (entity->m80 == 0x259) {
        scale[0] *= D_80005B90;
    } else if (entity->m80 == 0x40D) {
        rot[0] -= D_80005C5C;
    } else if (entity->m80 == 0x411) {
        rot[1] = rot[2];
        rot[2] = 0.0f;
        rot[0] -= D_80005B94;
    } else if (entity->m80 == 0x3F8 || entity->m80 == 0x193 || entity->m80 == 0x19B || entity->m80 == 0x19D || entity->m80 == 0x197
               || entity->m80 == 0x19C || entity->m80 == 0x196 || entity->m80 == 0x3F1 || entity->m80 == 0x19A || entity->m80 == 0x199) {
        rot[0] -= D_80005BF0;
        rot[2] -= D_80005BF4;
    } else if (entity->m80 == 1) {
        vertIndex = 0;
    } else if (entity->m80 == 0x3F6 || entity->m80 == 0x3F2) {
        scale[0] *= D_80005B98;
        rot[0] += D_80005B9C;
    } else if (entity->m80 == 0x3E9) {
        scale[0] *= D_80005BA0;
        rot[0] += D_80005BA4;
    } else if (entity->m80 == 0x3F4) {
        scale[0] *= D_80005BA8;
        rot[0] -= D_80005BAC;
        rot[2] -= D_80005BB0;
    } else if (entity->m80 == 0x3F5) {
        scale[0] *= D_80005BB4;
        rot[0] -= D_80005BB8;
    } else if (entity->m80 == 0x3F3) {
        if (sSoundPage == 6) {
            scale[0] *= D_80005BC0;
            rot[1] = D_80005BCC;
            rot[2] = D_80005BC8;
        } else if (entity->m84 == 1) {
            scale[0] *= D_80005BD0;
            rot[1] = D_80005BDC;
            rot[2] = D_80005BD8;
        } else {
            scale[0] *= D_80005BE0;
            rot[1] = D_80005BEC;
            rot[2] = D_80005BE8;
        }
    } else if (entity->m80 == 0xC8 || entity->m80 == 0x40F) {
        rot[0] -= D_80005BF0;
        rot[2] -= D_80005BF4;
    } else if (entity->m80 == 0x410) {
        scale[0] *= D_80005BF8;
        rot[0] -= D_80005BFC;
        rot[2] -= D_80005C00;
    } else if (entity->m80 == 0x25F) {
        rot[1] -= D_80005C04;
        rot[2] += D_80005C08;
    } else if (entity->m80 == 3) {
        rot[1] -= D_80005C28;
    } else if (entity->m80 == 0x3F2 && entity->m84 == 1) {
        rot[1] += D_80005C0C;
    } else if (entity->m80 == 0x3F9) {
        rot[2] -= D_80005C3C;
    } else if (entity->m80 == 0x3F7) {
        if (entity->m84 == 1) {
            rot[1] += D_80005C10;
        } else if (entity->m84 == 2) {
            rot[1] -= D_80005C28;
        }
    } else if (entity->m80 == 0x3FD) {
        rot[2] -= D_80005C3C;
    } else if (entity->m80 == 0x67) {
        rot[1] -= D_80005C28;
    } else if (entity->m80 == 0x401) {
        rot[0] -= D_80005C14;
        scale[0] = D_80005C18;
    } else if (entity->m80 == 0x412) {
        rot[0] = 0.0f;
        rot[1] = 0.0f;
        rot[2] = 0.0f;
        scale[0] = D_80005C1C;
    } else if (entity->m80 == 0x413) {
        rot[1] -= D_80005C20;
        rot[2] -= D_80005C24;
    } else if (entity->m80 == 0x3FA) {
        rot[1] -= D_80005C28;
    } else if (entity->m80 == 0x64) {
        scale[0] *= D_80005C30;
        rot[0] += D_80005C38;
    } else if (entity->m80 == 0x402) {
        rot[2] -= D_80005C3C;
    } else if (entity->m80 == 0x139 || entity->m80 == 0x404) {
        rot[0] += D_80005C40;
        if (entity->m80 == 0x404) {
            scale[0] *= D_80005C48;
        }
    } else if (entity->m80 == 0x65) {
        if (entity->m84 == 1) {
            scale[0] *= D_80005C50;
            rot[0] += D_80005C58;
        } else {
            rot[0] -= D_80005C5C;
        }
    } else if (entity->m80 == 0x19F) {
        rot[0] = 0.0f;
    } else if (entity->m80 == 0x1A1) {
        scale[0] *= D_80005C60;
        rot[0] = 0.0f;
    } else if (entity->m80 == 0x1A0) {
        scale[0] *= D_80005C68;
        rot[0] = 0.0f;
    } else if (entity->m80 == 0x1A2) {
        scale[0] *= D_80005C70;
        rot[0] -= D_80005C78;
        rot[1] -= D_80005C7C;
        if (entity->m74 != 0) {
            scale[0] *= D_80005C80;
            rot[0] -= D_80005C78;
            rot[1] -= D_80005C7C;
        }
    } else if (entity->m80 == 0x1C2 || entity->m80 == 0x405) {
        rot[0] -= D_80005C88;
        rot[1] -= D_80005C8C;
        rot[2] -= D_80005C8C;
    } else if (entity->m80 == 0x1A3) {
        scale[0] *= D_80005C90;
        rot[0] -= D_80005C94;
        rot[1] -= D_80005C98;
    }
    if (entity->m80 == 0x12D) {
        scale[0] *= D_80005CA0;
        rot[0] -= D_80005CA8;
        rot[1] -= D_80005CAC;
    }
    guPosition(modelMtx, -rot[0], rot[1], -rot[2], scale[0], pos[0], -pos[1], pos[2]);
    guMtxCatL(modelMtx, D_800DFE9C, viewMtx);
    fixedToFloatMatrix(screenMtx, viewMtx);
    modelName = model->name;
    isMAModel = 0;
    if (modelName[0] == 'M') {
        isMAModel = modelName[1] == 'A';
    }
    vertex = modelName + 0x28;
    if (isMAModel) {
        vertex = modelName + 0x2C;
    }
    vertIndex = 0;
    outPt = outPts;
    D_80075DA0 = 320;
    D_80075DA2 = 0;
    D_80075DA4 = 240;
    D_80075DA6 = 0;
    while (1) {
        if (vertIndex < model->count) {
            s16 ptY;
            s16 ptX;
            projectPointToScreen(screenPos, vertex, screenMtx);
            vertex += 0x10;
            outPt->x = screenPos[0];
            ptY = screenPos[2];
            outPt->y = ptY;
            ptX = outPt->x;
            if (ptX < D_80075DA0) {
                D_80075DA0 = outPt->x;
            }
            if (D_80075DA2 < ptX) {
                D_80075DA2 = (u16)ptX;
            }
            if (ptY < D_80075DA4) {
                D_80075DA4 = ptY;
            }
            if (D_80075DA6 < ptY) {
                D_80075DA6 = ptY;
            }
            outPt++;
            vertIndex++;
        } else {
            break;
        }
    }
    if (outBox != NULL) {
        outBox[0] = D_80075DA0;
        outBox[1] = D_80075DA2;
        outBox[2] = D_80075DA4;
        outBox[3] = D_80075DA6;
    }
}
