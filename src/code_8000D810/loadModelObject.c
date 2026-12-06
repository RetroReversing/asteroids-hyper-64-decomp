#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, flag, s, t; u8 r, g, b, a; } V0;
typedef struct { s16 ob0, ob1, s, t; s32 pad[2]; } Vx;
typedef struct { Vx v[3]; } Tri;
typedef struct {
    u8 pad0[0x28];
    s32 texture;
    u32 numGroups;
    u8 pad30[4];
} Node;
typedef struct {
    u8 *data;
    u8 *nodes;
    u8 *first;
    u16 c;
    u16 e;
    u16 f10;
    u16 f12;
} Obj;

extern s32 loadNamedAsset(void *, s32 *, s32);
extern s32 getTextureEntryFlag(s32);
extern s32 func_8000F884(s32);
extern void saveModelLoadState();
extern void restoreModelLoadState(void);

/* Loads a model object from its data block: picks the header for the file format, builds the
 * node and group tables, and rescales texture coordinates to the texture size for the MA format.
 * Returns 1 if a texture failed to load, 0 otherwise. */
s32 loadModelObject(Obj *obj, s32 loadMode)
{
    s32 isMAFormat = 0;
    u8 *data = obj->data;
    u8 *header;
    u8 *nodeCur;
    u8 *p;
    u8 *nodeBase;
    f32 st[2];
    s32 loadedOk = 0;
    s32 outOfRange = 0;
    u32 nodeIdx;
    u32 groupIdx;
    u32 triIdx;
    u32 m;
    u32 groupCount;
    u32 triCount;
    s32 texW;
    s32 texH;
    s32 a;
    s32 b;
    Tri *triPtr;
    u32 idxCount;
    s32 dataOffset;
    Vx *vertPtr;
    Vx *vtxPtr;

    dataOffset = data[0];
    if (dataOffset == 'M') {
        isMAFormat = data[1] == 'A';
    }
    header = data + 0x28;
    if (!isMAFormat) {
        header = data + 0x24;
    }
    obj->c = *(u16 *)(header + 2);
    dataOffset = obj->c;
    dataOffset <<= 4;
    m = dataOffset + (u32)header;
    obj->nodes = nodeBase = header + (dataOffset + 0x1C);
    obj->e = *(u16 *)((u8 *)m + 0x12);
    obj->f10 = *(u16 *)((u8 *)m + 0x16);
    if (obj->e != 0) {
        saveModelLoadState(nodeBase, m, header);
        nodeCur = obj->nodes;
        for (nodeIdx = 0; nodeIdx < obj->e; nodeIdx++) {
            ((Node *)nodeCur)->texture = loadNamedAsset(nodeCur, &loadedOk, loadMode);
            if (loadedOk == 0) {
                restoreModelLoadState();
                return 1;
            }
            texW = getTextureEntryFlag(((Node *)nodeCur)->texture);
            texH = func_8000F884(((Node *)nodeCur)->texture);
            groupCount = ((Node *)nodeCur)->numGroups;
            nodeCur += 0x34;
            for (groupIdx = 0; groupIdx < groupCount; groupIdx++) {
                triCount = ((u32 *)nodeCur)[0];
                idxCount = ((u32 *)nodeCur)[1];
                nodeCur += 8;
                nodeCur += idxCount * 4;
                triPtr = (Tri *)nodeCur;
                vtxPtr = (Vx *)nodeCur;
                for (triIdx = 0; triIdx < triCount; triIdx++) {
                    if (!outOfRange) {
                        vertPtr = triPtr->v;
                        for (m = 0; m < 3; m++, vertPtr++) {
                            if (texW < vertPtr->s || texH < vertPtr->t) {
                                outOfRange = 1;
                                break;
                            }
                        }
                    }
                    if (outOfRange && !isMAFormat) {
                        triPtr++;
#define SCALE st[0] = vtxPtr->s / 255.0f; st[1] = vtxPtr->t / 255.0f; a = st[0] * texW; vtxPtr->s = a; b = st[1] * texH; vtxPtr->t = b; vtxPtr->s = a << 6; vtxPtr->t = b << 6; vtxPtr++;
                        SCALE
                        SCALE
                        SCALE
                    } else {
                        triPtr++;
#define SHIFT vtxPtr->s <<= 6; vtxPtr->t <<= 6; vtxPtr++;
                        SHIFT
                        SHIFT
                        SHIFT
                    }
                }
                nodeCur += triCount * 0x30;
            }
        }
    } else {
        nodeCur = nodeBase;
    }
    obj->first = nodeCur + 0x10;
    obj->f12 = *(u16 *)(nodeCur + 0xA);
    return 0;
}

