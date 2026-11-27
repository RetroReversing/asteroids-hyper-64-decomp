#include "common.h"

typedef struct {
    unsigned int w0;
    unsigned int w1;
} Cmd;

typedef struct {
    u8 col[3];
    char pad1;
    u8 colc[3];
    char pad2;
} AmbientEntry;

typedef struct {
    u8 col[3];
    char pad1;
    u8 colc[3];
    char pad2;
    signed char dir[3];
    char pad3;
} LightEntry;

typedef struct {
    char pad[0x40];
    AmbientEntry a;
    LightEntry l[1];
} Scene;

extern Cmd *gDisplayListPtr;
extern Scene *D_80091B98;

void func_800118A8(void) {
    D_80091B98->a.col[0] = 0x78;
    D_80091B98->a.col[1] = 0x78;
    D_80091B98->a.col[2] = 0x78;
    D_80091B98->a.colc[0] = 0x78;
    D_80091B98->a.colc[1] = 0x78;
    D_80091B98->a.colc[2] = 0x78;
    D_80091B98->l[0].col[0] = 0x9B;
    D_80091B98->l[0].col[1] = 0x9B;
    D_80091B98->l[0].col[2] = 0x9B;
    D_80091B98->l[0].colc[0] = 0x9B;
    D_80091B98->l[0].colc[1] = 0x9B;
    D_80091B98->l[0].colc[2] = 0x9B;
    D_80091B98->l[0].dir[0] = 0x7F;
    D_80091B98->l[0].dir[1] = 0;
    D_80091B98->l[0].dir[2] = 0;
    D_80091B98->l[0].pad3 = 0x7F;
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDB020000;
        g->w1 = 0x18;
    }
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDC08060A;
        g->w1 = (unsigned int)&D_80091B98->l[0];
    }
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDC08090A;
        g->w1 = (unsigned int)&D_80091B98->a;
    }
}
