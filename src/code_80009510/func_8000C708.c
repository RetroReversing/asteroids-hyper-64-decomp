#include "common.h"

extern u16 D_800F0EB0[];
extern u16 *D_800F0EC0[];
extern s32 D_800F0F10[];
extern s32 sPfsMessageQueue;
extern s32 D_800F10E0;
s32 osContStartReadData(void *);
s32 osRecvMesg(void *, s32, s32);
void osContGetReadData(void *);
u16 **func_8000C708(void) {
    s32 i;
    u16 t;
    u16 v;
    u16 *q;
    u16 *d;
    u16 **s;
    s32 *p;
    osContStartReadData(&sPfsMessageQueue);
    osRecvMesg(&sPfsMessageQueue, 0, 1);
    osContGetReadData(&D_800F10E0);
    i = 0;
    d = D_800F0EB0;
    s = D_800F0EC0;
    p = D_800F0F10;
    for (; i < 4; i++) {
        if (*p != 0) {
            q = *s;
            t = *q;
            if (p && s && q) { *d = t; } else { *d = t; }
        }
        d++;
        s++;
        p++;
    }
    return D_800F0EC0;
}
