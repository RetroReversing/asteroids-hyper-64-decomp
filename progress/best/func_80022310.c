typedef struct {
    s16 x, y, s1, t0, s0, t1, s2, t2;
} GlyphRect;
extern GlyphRect D_80072198[];
extern u8 D_800034F0[], D_80003500[], D_80003510[], D_80003524[], D_80003538[], D_8000354C[], D_8000355C[], D_8000356C[], D_8000357C[], D_8000358C[];
extern s32 D_80072170, D_80072174, D_80072178, D_8007217C, D_80072180, D_80072184, D_80072188, D_8007218C, D_80072190, D_80072194;
s32 loadNamedAsset();

#define SET_GLYPH(c, col, row) \
    D_80072198[c].x = (col) * 8; \
    D_80072198[c].y = (row) * 8; \
    D_80072198[c].s1 = ((col) << 9) + 0x200; \
    D_80072198[c].t0 = (row) << 9; \
    D_80072198[c].s0 = (col) << 9; \
    D_80072198[c].t1 = ((row) + 1) << 9; \
    D_80072198[c].s2 = ((col) << 9) + 0x200; \
    D_80072198[c].t2 = ((row) + 1) << 9
#define SET_REST(c, col, row) \
    D_80072198[c].y = (row) * 8; \
    D_80072198[c].s1 = ((col) << 9) + 0x200; \
    D_80072198[c].t0 = (row) << 9; \
    D_80072198[c].s0 = (col) << 9; \
    D_80072198[c].t1 = ((row) + 1) << 9; \
    D_80072198[c].s2 = ((col) << 9) + 0x200; \
    D_80072198[c].t2 = ((row) + 1) << 9

static inline void setRect(GlyphRect *r, s32 right, s32 col, s32 row) {
    r->x = col * 8;
    r->y = row * 8;
    r->s1 = right;
    r->t0 = row << 9;
    r->s0 = col << 9;
    r->t1 = (row << 9) + 0x200;
    r->s2 = right;
    r->t2 = (row << 9) + 0x200;
}

void func_80022310(void) {
    u32 i;
    s32 right;
    s32 pos;
    s32 x;
    s32 w;
    GlyphRect *g;
    GlyphRect *letters;
    GlyphRect *digits;
    GlyphRect *upper;
    GlyphRect *figures;

    i = 0;
    letters = D_80072198;
    while (1) {
        if (i < 26) {
            right = (i << 9) + 0x200;
            upper = letters + 'A';
            g = upper + i;
            setRect(g, right, i, 0);
            i++;
        } else {
            break;
        }
    }
    i = 0;
    digits = D_80072198;
    while (1) {
        if (i < 10) {
            right = (i << 9) + 0x200;
            figures = digits + '0';
            g = figures + i;
            setRect(g, right, i, 1);
            i++;
        } else {
            break;
        }
    }
    x = 13 * 8;
    D_80072198[','].x = x;
    x = 12 * 8;
    D_80072198['.'].x = x;
    x = 10 * 8;
    D_80072198['('].x = x;
    x = 16 * 8;
    SET_REST(',', 13, 1);
    SET_GLYPH('>', 14, 1);
    SET_REST('.', 12, 1);
    SET_REST('(', 10, 1);
    SET_GLYPH(')', 11, 1);
    D_80072198['!'].x = x;
    SET_REST('!', 16, 1);
    SET_GLYPH('?', 17, 1);
    SET_GLYPH('*', 18, 1);
    SET_GLYPH('+', 19, 1);
    SET_GLYPH('-', 20, 1);
    SET_GLYPH('=', 21, 1);
    SET_GLYPH(':', 22, 1);
    SET_GLYPH('\'', 23, 1);
    SET_GLYPH('"', 24, 1);
    SET_GLYPH('#', 25, 1);
    SET_GLYPH('@', 0, 2);
    w = 1 * 8;
    D_80072198['/'].x = w;
    SET_REST('/', 1, 2);
    pos = 0;
    D_80072184 = loadNamedAsset(D_800034F0, &pos, 0);
    D_80072188 = loadNamedAsset(D_80003500, &pos, 0);
    D_8007218C = loadNamedAsset(D_80003510, &pos, 0);
    D_80072190 = loadNamedAsset(D_80003524, &pos, 0);
    D_80072194 = loadNamedAsset(D_80003538, &pos, 0);
    D_80072170 = loadNamedAsset(D_8000354C, &pos, 0);
    D_80072174 = loadNamedAsset(D_8000355C, &pos, 0);
    D_80072178 = loadNamedAsset(D_8000356C, &pos, 0);
    D_8007217C = loadNamedAsset(D_8000357C, &pos, 0);
    D_80072180 = loadNamedAsset(D_8000358C, &pos, 0);
}
