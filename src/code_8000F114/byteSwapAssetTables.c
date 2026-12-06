#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void *D_8006EA28, *D_8006EA2C, *D_8006EA30;
extern u32 *D_8006EA34, *D_8006EA38, *D_8006EA3C, *D_8006EA40;

#define W(p, o) (*(u32 *)((p) + (o)))
#define I(p, o) (*(s32 *)((p) + (o)))
#define SWAP_U(x) (((((x) & 0xFF) << 8) + (((x) & 0xFF00) >> 8)) << 16) + (((((x) >> 16) & 0xFF) << 8) + ((((x) >> 16) & 0xFF00) >> 8))
#define SWAP_S(x) (((u32)((((x) & 0xFF) << 8) + (((x) & 0xFF00) >> 8)) << 16) + (((((x) >> 16) & 0xFF) << 8) + ((((x) >> 16) & 0xFF00) >> 8)))
#define ROW88(p) { \
    r0 = SWAP_S(I(p,-40)); \
    r1 = SWAP_S(I(p,-36)); \
    r2 = SWAP_U(W(p,-32)); \
    r3 = SWAP_S(I(p,-28)); \
    r4 = SWAP_S(I(p,-24)); \
    r5 = SWAP_S(I(p,-20)); \
    r6 = SWAP_S(I(p,-16)); \
    r7 = SWAP_S(I(p,-12)); \
    r8 = SWAP_S(I(p,-8)); \
    r9 = SWAP_S(I(p,-4)); \
    r10 = SWAP_S(I(p,0)); \
    I(p,-40) = r0; \
    I(p,-36) = r1; \
    W(p,-32) = r2; \
    I(p,-28) = r3; \
    I(p,-24) = r4; \
    I(p,-20) = r5; \
    I(p,-16) = r6; \
    I(p,-12) = r7; \
    I(p,-8) = r8; \
    I(p,-4) = r9; \
    I(p,0) = r10; \
    }
#define ROW80(p) \
    I(p,-0x40) = SWAP_S(I(p,-0x40)); \
    I(p,-0x3C) = SWAP_S(I(p,-0x3C)); \
    W(p,-0x38) = SWAP_U(W(p,-0x38)); \
    I(p,-0x34) = SWAP_S(I(p,-0x34)); \
    I(p,-0x30) = SWAP_S(I(p,-0x30)); \
    I(p,-0x2C) = SWAP_S(I(p,-0x2C)); \
    W(p,-0x24) = SWAP_U(W(p,-0x24)); \
    W(p,-0x20) = SWAP_U(W(p,-0x20)); \
    I(p,-0x1C) = SWAP_S(I(p,-0x1C)); \
    I(p,-0x18) = SWAP_S(I(p,-0x18)); \
    I(p,-0x14) = SWAP_S(I(p,-0x14)); \
    I(p,-0x10) = SWAP_S(I(p,-0x10)); \
    I(p,-0xC) = SWAP_S(I(p,-0xC)); \
    I(p,-8) = SWAP_S(I(p,-8)); \
    I(p,-4) = SWAP_S(I(p,-4)); \
    I(p,0) = SWAP_S(I(p,0));

/* Converts an asset block from big-endian to native byte order in place: the header, the three 0x58-byte record tables and the trailing 0x50-byte tables, and records where each table starts in the D_8006EA2C..D_8006EA40 globals. */ void byteSwapAssetTables(void *arg0) {
    u8 *h = arg0;
    u32 w4 = W(h,4), w10 = W(h,0x10);
    u32 n0,n1,n2,n3,n4,n5,i;
    u8 *a,*b,*c,*d,*e,*p;
    u32 r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10;
    u8 *temp;
    D_8006EA28 = h;
    W(h,4) = SWAP_U(w4);
    n0 = SWAP_U(W(h,8));
    n1 = SWAP_U(W(h,0xC));
    n3 = SWAP_U(W(h,0x14));
    W(h,8) = n0;
    W(h,0xC) = n1;
    W(h,0x10) = n0;
    W(h,0x14) = n3;
    n4 = SWAP_U(W(h,0x18));
    n5 = SWAP_U(W(h,0x1C));
    W(h,0x18) = n4;
    W(h,0x1C) = n5;
    temp = h + 0x20;
    a = temp + (W(h,4) << 5);
    b = a + W(h,8) * 0x58;
    c = b + W(h,0xC) * 0x58;
    D_8006EA2C = a;
    D_8006EA30 = b;
    D_8006EA34 = (u32 *)c;
    n2 = SWAP_U(w10);
    { i = 0; if (n0 > i) {
        p = a;
        do {
            ++i;
            ROW88((p + 0x48))
            p += 0x58;
        } while (i < n0);
    } }
    i = 0;
    if (n1 > i) {
        p = b;
        do {
            ++i;
            ROW88((p + 0x48))
            p += 0x58;
        } while (i < n1);
    }
    i = 0;
    if (n2 > i) {
        p = c;
        do {
            c += 0x58;
            ++i;
            ROW88((p + 0x48))
            p += 0x58;
        } while (i < n2);
    }
    d = c;
    D_8006EA38 = (u32 *)d;
    for (i = 0, p = d;; p += 0x50) {
        u32 k = i;
        if (k >= n3) break;
        ++i;
        W(d,0) = SWAP_U(W(d,0));
        ROW80((p + 0x44))
        d += 0x50;
    }
    D_8006EA3C = (u32 *)d;
    for (i = 0, p = d;; p += 0x50) {
        u32 k = i;
        if (k >= n4) break;
        ++i;
        W(d,0) = SWAP_U(W(d,0));
        ROW80((p + 0x44))
        d += 0x50;
    }
    e = d;
    D_8006EA40 = (u32 *)e;
    for (i = 0, p = e;; p += 0x50) {
        u32 k = i;
        if (k >= n5) break;
        ++i;
        W(e,0) = SWAP_U(W(e,0));
        ROW80((p + 0x44))
        e += 0x50;
    }
}

