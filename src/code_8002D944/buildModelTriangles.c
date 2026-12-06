#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u16 x; u16 y; } VtxXY;
typedef struct { u16 x0, y0, x1, y1, x2, y2; } Tri2D;
typedef struct { s16 minX, maxX, minY, maxY; } ClipBox;
typedef struct { s32 index; s32 pad[3]; } Corner;

/* Builds the 2D triangle list for an actor's model from its mesh groups and triangle lists, skipping triangles fully outside the optional clip box; returns the triangle count. */ u32 buildModelTriangles(void *actor, VtxXY *vertices, Tri2D *outTris, void **modelTable, ClipBox *clipBox)
{
    u8 *model;
    u32 result;
    u8 *group;
    u8 *list;
    s32 *table;
    s32 *table2;
    Corner *corner;
    u16 triCount;
    u16 groupCount;
    u16 listCount;
    u32 n;
    u32 i;
    u32 j;
    u32 k;
    u32 m;
    u32 p;
    u32 nTris;
    u16 x0, y0, x1, y1, x2, y2;
    VtxXY *a;
    VtxXY *b;
    VtxXY *c;
    s32 i0, i1, i2;
    s32 va, vb, vc;
    Tri2D *tri;
    s32 *p0, *p1, *p2;
    u16 raw;
    u32 *header;
    s32 cornerOffset;

    result = *(u16 *) ((u8 *) actor + 0x6A);
    result = result * 4 + (u32) modelTable;
    model = *(u8 **) result;
    if (model == NULL) { i = 1; }
    result = 0;
    if (model != NULL) {
        if (clipBox != NULL) { i = 1; }
        triCount = 0;
        i = 0;
        group = *(u8 **) (model + 4);
        list = *(u8 **) (model + 8);
        groupCount = *(u16 *) (model + 0xE);
        listCount = *(u16 *) (model + 0x12);
        for (;;) {
            if (i >= groupCount) goto groups_done;
            j = 0;
            raw = *(u16 *) (group + 0x2E);
            group += 0x34;
            n = raw;
            for (;;) {
                if (j >= n) goto blocks_done;
                header = (u32 *) group;
                group += 8;
                table = (s32 *) group;
                k = 0;
                cornerOffset = header[1];
                corner = (Corner *) (table + cornerOffset);
                nTris = header[0];
                for (;;) {
                    if (k >= nTris) goto tris_done;
                    p0 = (s32 *) ((corner++)->index * 4 + (u32) table);
                    p1 = (s32 *) ((corner++)->index * 4 + (u32) table);
                    p2 = (s32 *) ((corner++)->index * 4 + (u32) table);
                    a = (VtxXY *) (*p0 * 4 + (u32) vertices);
                    b = (VtxXY *) (*p1 * 4 + (u32) vertices);
                    c = (VtxXY *) (*p2 * 4 + (u32) vertices);
                    x0 = a->x;
                    y0 = a->y;
                    x1 = b->x;
                    y1 = b->y;
                    x2 = c->x;
                    y2 = c->y;
                    if (clipBox != NULL) {
                        if ((s16) x0 < clipBox->minX && (s16) x1 < clipBox->minX && (s16) x2 < clipBox->minX) {
                            goto next_tri;
                        }
                        if ((s16) x0 > clipBox->maxX && (s16) x1 > clipBox->maxX && (s16) x2 > clipBox->maxX) {
                            goto next_tri;
                        }
                        if ((s16) y0 < clipBox->minY && (s16) y1 < clipBox->minY && (s16) y2 < clipBox->minY) {
                            goto next_tri;
                        }
                        if ((s16) y0 > clipBox->maxY && (s16) y1 > clipBox->maxY && (s16) y2 > clipBox->maxY) {
                            goto next_tri;
                        }
                    }
                    outTris[triCount].x0 = x0;
                    outTris[triCount].y0 = y0;
                    outTris[triCount].x1 = x1;
                    outTris[triCount].y1 = y1;
                    outTris[triCount].x2 = x2;
                    outTris[triCount].y2 = y2;
                    triCount++;
                next_tri:
                    k++;
                }
            tris_done:
                group = (u8 *) corner;
                j++;
            }
        blocks_done:
            i++;
        }
    groups_done:
        m = 0;
        for (;;) {
            if (m >= listCount) goto list_done;
            p = 0;
            header = (u32 *) list;
            nTris = header[0];
            cornerOffset = header[1];
            list += 8;
            table2 = (s32 *) list;
            corner = (Corner *) (table2 + cornerOffset);
            for (;;) {
                if (p >= nTris) goto ltris_done;
                i0 = (corner++)->index;
                i1 = (corner++)->index;
                i2 = (corner++)->index;
                va = table2[i0];
                vb = table2[i1];
                vc = table2[i2];
                outTris[triCount].x0 = vertices[va].x;
                outTris[triCount].y0 = vertices[va].y;
                outTris[triCount].x1 = vertices[vb].x;
                outTris[triCount].y1 = vertices[vb].y;
                outTris[triCount].x2 = vertices[vc].x;
                outTris[triCount].y2 = vertices[vc].y;
                triCount++;
                p++;
            }
        ltris_done:
            list = (u8 *) corner;
            m++;
        }
    list_done:
    result = triCount;
    }
    return result;
}

