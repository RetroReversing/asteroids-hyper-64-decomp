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

extern s32 func_8000E15C(void *, s32 *, s32);
extern s32 func_8000F848(s32);
extern s32 func_8000F884(s32);
extern void func_8000DFB0();
extern void func_8000E054(void);

s32 func_8000DC10(Obj *obj, s32 arg1) {
    s32 isMA = 0;
    u8 *data = obj->data;
    u8 *hdr;
    u8 *node;
    u8 *p;
    u8 *nodes;
    f32 st[2];
    s32 loaded = 0;
    s32 over = 0;
    u32 i;
    u32 j;
    u32 k;
    u32 m;
    u32 numGroups;
    u32 numTris;
    s32 w;
    s32 h;
    s32 a;
    s32 b;
    Tri *tri;
    u32 numIdx;
    Vx *q;
    Vx *v;

    if (data[0] == 'M') {
        isMA = data[1] == 'A';
    }
    hdr = data + 0x28;
    if (!isMA) {
        hdr = data + 0x24;
    }
    obj->c = *(u16 *)(hdr + 2);
    m = obj->c * 0x10 + (u32)hdr;
    obj->nodes = nodes = hdr + (obj->c * 0x10 + 0x1C);
    obj->e = *(u16 *)((u8 *)m + 0x12);
    obj->f10 = *(u16 *)((u8 *)m + 0x16);
    if (obj->e != 0) {
        func_8000DFB0(nodes, m, hdr);
        node = obj->nodes;
        for (i = 0; i < obj->e; i++) {
            ((Node *)node)->texture = func_8000E15C(node, &loaded, arg1);
            if (loaded == 0) {
                func_8000E054();
                return 1;
            }
            w = func_8000F848(((Node *)node)->texture);
            h = func_8000F884(((Node *)node)->texture);
            numGroups = ((Node *)node)->numGroups;
            node += 0x34;
            for (j = 0; j < numGroups; j++) {
                numTris = ((u32 *)node)[0];
                numIdx = ((u32 *)node)[1];
                node += 8;
                node += numIdx * 4;
                tri = (Tri *)node;
                v = (Vx *)node;
                for (k = 0; k < numTris; k++) {
                    if (!over) {
                        q = tri->v;
                        for (m = 0; m < 3; m++, q++) {
                            if (w < q->s || h < q->t) {
                                over = 1;
                                break;
                            }
                        }
                    }
                    if (over && !isMA) {
                        tri++;
#define SCALE st[0] = v->s / 255.0f; st[1] = v->t / 255.0f; a = st[0] * w; v->s = a; b = st[1] * h; v->t = b; v->s = a << 6; v->t = b << 6; v++;
                        SCALE
                        SCALE
                        SCALE
                    } else {
                        tri++;
#define SHIFT v->s <<= 6; v->t <<= 6; v++;
                        SHIFT
                        SHIFT
                        SHIFT
                    }
                }
                node += numTris * 0x30;
            }
        }
    } else {
        node = nodes;
    }
    obj->first = node + 0x10;
    obj->f12 = *(u16 *)(node + 0xA);
    return 0;
}
