#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 D_80081FD0[];
extern s16 D_80081FD2;
extern s32 D_80081FD4;
extern s16 D_80082002;
extern s32 D_80082004;
extern V *D_80082008;
extern u8 *viActiveContext;
extern V *viPendingContext;
extern u8 D_80082100[];
extern u8 D_80082150[];
extern u8 D_80082060[];
extern s32 vi_apply_context(void);
extern void bzero(void *, s32);

/* Resets the VI manager's context buffers, selects the context table for the TV type, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void initViManagerContexts(void) {
    bzero(D_80081FD0, 0x60);
    viActiveContext = D_80081FD0;
    viPendingContext = (V *)(D_80081FD0 + 0x30);
    D_80082002 = 1;
    D_80081FD2 = 1;
    D_80082004 = 0x80000000;
    D_80081FD4 = 0x80000000;
    if (osTvType == 0) {
        D_80082008 = (V *)D_80082100;
    } else if (osTvType == 2) {
        D_80082008 = (V *)D_80082150;
    } else {
        D_80082008 = (V *)D_80082060;
    }
    viPendingContext->unk0 = 0x20;
    viPendingContext->unkC = viPendingContext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    vi_apply_context();
}

