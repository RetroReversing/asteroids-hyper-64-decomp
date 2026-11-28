typedef struct { u16 x; u16 y; } VtxXY;
typedef struct { u16 x0, y0, x1, y1, x2, y2; } Tri2D;
typedef struct { s16 minX, maxX, minY, maxY; } ClipBox;
typedef struct { s32 index; s32 pad[3]; } Corner;

u16 func_80031E90(void *obj, VtxXY *verts, Tri2D *out, void **handles, ClipBox *clip)
{
    u8 *model;
    u8 *group;
    u8 *list;
    s32 *table;
    s32 *table2;
    Corner *corner;
    u16 count;
    u16 nGroups;
    u16 nList;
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
    u32 *hdr;
    s32 offset;

    model = handles[*(u16 *) ((u8 *) obj + 0x6A)];
    if (model == NULL) {
        return 0;
    }
        count = 0;
        i = 0;
        group = *(u8 **) (model + 4);
        list = *(u8 **) (model + 8);
        nGroups = *(u16 *) (model + 0xE);
        nList = *(u16 *) (model + 0x12);
        for (;;) {
            if (i >= nGroups) goto groups_done;
            j = 0;
            raw = *(u16 *) (group + 0x2E);
            group += 0x34;
            n = raw;
            for (;;) {
                if (j >= n) goto blocks_done;
                hdr = (u32 *) group;
                group += 8;
                table = (s32 *) group;
                k = 0;
                corner = (Corner *) (table + hdr[1]);
                nTris = hdr[0];
                for (;;) {
                    group = (u8 *) corner;
                    if (k >= nTris) goto tris_done;
                    i0 = (corner++)->index;
                    i1 = (corner++)->index;
                    i2 = (corner++)->index;
                    p0 = (s32 *) (i0 * 4 + (u32) table);
                    p1 = (s32 *) (i1 * 4 + (u32) table);
                    p2 = (s32 *) (i2 * 4 + (u32) table);
                    a = (VtxXY *) (*p0 * 4 + (u32) verts);
                    b = (VtxXY *) (*p1 * 4 + (u32) verts);
                    c = (VtxXY *) (*p2 * 4 + (u32) verts);
                    x0 = a->x;
                    y0 = a->y;
                    x1 = b->x;
                    y1 = b->y;
                    x2 = c->x;
                    y2 = c->y;
                    if (clip != NULL) {
                        if ((s16) x0 < clip->minX && (s16) x1 < clip->minX && (s16) x2 < clip->minX) {
                            goto next_tri;
                        }
                        if ((s16) x0 > clip->maxX && (s16) x1 > clip->maxX && (s16) x2 > clip->maxX) {
                            goto next_tri;
                        }
                        if ((s16) y0 < clip->minY && (s16) y1 < clip->minY && (s16) y2 < clip->minY) {
                            goto next_tri;
                        }
                        if ((s16) y0 > clip->maxY && (s16) y1 > clip->maxY && (s16) y2 > clip->maxY) {
                            goto next_tri;
                        }
                    }
                    out[count].x0 = x0;
                    out[count].y0 = y0;
                    out[count].x1 = x1;
                    out[count].y1 = y1;
                    out[count].x2 = x2;
                    out[count].y2 = y2;
                    count++;
                next_tri:
                    k++;
                }
            tris_done:
                j++;
            }
        blocks_done:
            i++;
        }
    groups_done:
        m = 0;
        for (;;) {
            if (m >= nList) goto list_done;
            p = 0;
            nTris = ((u32 *) list)[0];
            offset = ((u32 *) list)[1];
            list += 8;
            table2 = (s32 *) list;
            corner = (Corner *) (table2 + offset);
            for (;;) {
                if (p >= nTris) goto ltris_done;
                tri = &out[count];
                i0 = (corner++)->index;
                i1 = (corner++)->index;
                i2 = (corner++)->index;
                va = *(s32 *) (i0 * 4 + (u32) table2);
                vb = *(s32 *) (i1 * 4 + (u32) table2);
                vc = *(s32 *) (i2 * 4 + (u32) table2);
                tri->x0 = ((VtxXY *) (va * 4 + (u32) verts))->x;
                tri->y0 = ((VtxXY *) (va * 4 + (u32) verts))->y;
                tri->x1 = ((VtxXY *) (vb * 4 + (u32) verts))->x;
                tri->y1 = ((VtxXY *) (vb * 4 + (u32) verts))->y;
                tri->x2 = ((VtxXY *) (vc * 4 + (u32) verts))->x;
                tri->y2 = ((VtxXY *) (vc * 4 + (u32) verts))->y;
                count++;
                p++;
            }
        ltris_done:
            list = (u8 *) corner;
            m++;
        }
    list_done:
    return count;
}
