typedef struct { u16 x; u16 y; } VtxXY;
typedef struct { u16 x0, y0, x1, y1, x2, y2; } Tri2D;
typedef struct { s16 minX, maxX, minY, maxY; } ClipBox;
typedef struct { s32 index; s32 pad[3]; } Corner;

s32 func_80031E90(void *obj, VtxXY *verts, Tri2D *out, void **handles, ClipBox *clip)
{
    u8 *model;
    u8 *group;
    u8 *list;
    s32 *table;
    Corner *corner;
    u16 count;
    u16 nGroups;
    u16 nList;
    u16 n;
    u32 i;
    u32 j;
    u32 k;
    u32 nTris;
    u16 x0, y0, x1, y1, x2, y2;
    VtxXY *a;
    VtxXY *b;
    VtxXY *c;
    s32 i0, i1, i2;

    model = handles[*(u16 *) ((u8 *) obj + 0x6A)];
    if (model != NULL) {
        count = 0;
        i = 0;
        group = *(u8 **) (model + 4);
        list = *(u8 **) (model + 8);
        nGroups = *(u16 *) (model + 0xE);
        nList = *(u16 *) (model + 0x12);
    loop_groups:
        if (i < nGroups) {
            j = 0;
            n = *(u16 *) (group + 0x2E);
            group += 0x34;
        loop_blocks:
            if (j < n) {
                table = (s32 *) (group + 8);
                k = 0;
                corner = (Corner *) (table + *(s32 *) (group + 4));
                nTris = *(u32 *) group;
            loop_tris:
                group = (u8 *) corner;
                if (k < nTris) {
                    i0 = (corner++)->index;
                    i1 = (corner++)->index;
                    i2 = (corner++)->index;
                    a = &verts[table[i0]];
                    b = &verts[table[i1]];
                    c = &verts[table[i2]];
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
                        if (clip->maxX < (s16) x0 && clip->maxX < (s16) x1 && clip->maxX < (s16) x2) {
                            goto next_tri;
                        }
                        if ((s16) y0 < clip->minY && (s16) y1 < clip->minY && (s16) y2 < clip->minY) {
                            goto next_tri;
                        }
                        if (clip->maxY < (s16) y0 && clip->maxY < (s16) y1 && clip->maxY < (s16) y2) {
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
                    goto loop_tris;
                }
                j++;
                goto loop_blocks;
            }
            i++;
            goto loop_groups;
        }
        i = 0;
    loop_list:
        if (i < nList) {
            k = 0;
            nTris = *(u32 *) list;
            table = (s32 *) (list + 8);
            corner = (Corner *) (table + *(s32 *) (list + 4));
            list += 8;
        loop_ltris:
            if (k < nTris) {
                i0 = (corner++)->index;
                i1 = (corner++)->index;
                i2 = (corner++)->index;
                a = &verts[table[i0]];
                b = &verts[table[i1]];
                c = &verts[table[i2]];
                out[count].x0 = a->x;
                out[count].y0 = a->y;
                out[count].x1 = b->x;
                out[count].y1 = b->y;
                out[count].x2 = c->x;
                out[count].y2 = c->y;
                count++;
                k++;
                goto loop_ltris;
            }
            list = (u8 *) corner;
            i++;
            goto loop_list;
        }
        return count;
    }
    return 0;
}
