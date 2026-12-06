#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; s64 force_structure_alignment; } Gfx;
typedef union { s32 m[4][4]; s64 force_structure_alignment; } Mtx;
typedef struct {
    u32 type;
    u32 flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t list;
    void *msgQ;
    void *msg;
} OSScTask;
typedef struct {
    Mtx projection;
    u8 pad40[0x10B8 - 0x40];
    Gfx glist[0x4C00];
} Dynamic;
typedef struct {
    OSScTask task;
    Dynamic dynamic;
    u8 pad27110[0x27148 - 0x27110];
    u8 msg[0x20];
    void *framebuffer;
} GfxTask;

#define OS_K0_TO_PHYSICAL(x) (u32)(((char *)(x) - 0x80000000))
#define gWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (u32)(a); _g->words.w1 = (u32)(b); }
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xFF000000 | ((f) << 21) | ((s) << 19) | (((w) - 1) & 0xFFF); _g->words.w1 = (u32)(i); }
#define gSPPerspNormalize(pkt, s) gWords(pkt, 0xDB0E0000, s)
#define gSPMatrix(pkt, m, p) gWords(pkt, 0xDA380000 | (p), m)
#define gDPPipeSync(pkt) gWords(pkt, 0xE7000000, 0)
#define gDPFullSync(pkt) gWords(pkt, 0xE9000000, 0)
#define gSPEndDisplayList(pkt) gWords(pkt, 0xDF000000, 0)

Gfx *appendDotFillDlist(Gfx *);
Gfx *appendFillScreenDlist(Gfx *);
Gfx *appendFrameSetupCommands(Gfx *, Dynamic *);
Gfx *appendZBufferClearDlist(Gfx *, s32);
s32 isAudioBusy(void);
void osViBlack(s32);
s32 osVirtualToPhysical(void *);
void clearDepthBuffers(void);
Gfx *appendFrameHeaderCommands(Gfx *, Dynamic *, u32, u32);
void setViewportSize(s16, s16);
Gfx *updateGameStateFrame(Gfx *);
void guPerspective(Mtx *, u16 *, f32, f32, f32, f32, f32);
s32 osSendMesg(s32, void *, s32);
void osWritebackDCache(void *, s32);

extern u8 D_80054900[];
extern u8 D_800549D0[];
extern u8 data_800549D0[];
extern u8 D_80056B80[];
extern u8 D_80081460[];
extern u8 D_80081B40[];
extern u8 D_8008F630[];
extern u8 D_800DFEB0[];
extern u8 D_800E0AB0[];
extern u8 D_800F0AB0[];
extern s32 sResetRequested;
extern s32 D_8006DEA0;
extern s32 D_8006DEA4;
extern s32 D_8006DF20;
extern s32 sSlotLocked;
extern Mtx D_8006E8C8;
extern void *D_8006E9C8;
extern s32 D_80071F88;
extern Gfx *D_8008F670;
extern s32 D_80091B9C;
extern f32 D_800DFE98;
extern Dynamic *D_800DFE9C;
extern s32 D_800DFEA0;
extern f32 D_800DFEA4;
extern s16 gScreenHeight;
extern s16 gScreenWidth;
extern Dynamic *sSceneLights;

/* Builds the RDP/RSP display list for one frame (projection, background, fill and sync commands) and submits it to the graphics task queue. Returns 0 if the list overflowed. */ s32 buildAndSendGfxTask(GfxTask *gfxTask) {
    u16 perspNorm;
    Dynamic *dynamicp;
    OSScTask *osTask;
    f32 width;
    f32 height;

    D_8008F670 = gfxTask->dynamic.glist;
    dynamicp = &gfxTask->dynamic;
    sSceneLights = dynamicp;
    D_8006DEA0 = (s32) gfxTask->framebuffer;
    D_8006DEA4 = D_800DFEA0;
    setViewportSize(gScreenWidth, gScreenHeight);
    D_800DFE98 = gScreenWidth / 2;
    D_800DFEA4 = gScreenHeight / 2;
    D_8008F670 = appendFrameSetupCommands(D_8008F670, dynamicp);
    if (sSlotLocked == 0) {
        D_8008F670 = appendZBufferClearDlist(D_8008F670, D_800DFEA0);
    }
    gDPSetColorImage(D_8008F670++, 0, 2, gScreenWidth, osVirtualToPhysical(gfxTask->framebuffer));
    if (isAudioBusy() != 0) {
        D_8008F670 = appendFillScreenDlist(D_8008F670);
    }
    width = gScreenWidth;
    height = gScreenHeight;
    if (sSlotLocked != 0) {
        guPerspective(&dynamicp->projection, &perspNorm, 52.0f, width / height, 5.0f, 30000.0f, 1.0f);
        gSPPerspNormalize(D_8008F670++, perspNorm);
        gSPMatrix(D_8008F670++, OS_K0_TO_PHYSICAL(&dynamicp->projection), 7);
        D_8006E8C8.m[0][0] = dynamicp->projection.m[0][0];
        D_8006E8C8.m[0][1] = dynamicp->projection.m[0][1];
        D_8006E8C8.m[0][2] = dynamicp->projection.m[0][2];
        D_8006E8C8.m[0][3] = dynamicp->projection.m[0][3];
        D_8006E8C8.m[1][0] = dynamicp->projection.m[1][0];
        D_8006E8C8.m[1][1] = dynamicp->projection.m[1][1];
        D_8006E8C8.m[1][2] = dynamicp->projection.m[1][2];
        D_8006E8C8.m[1][3] = dynamicp->projection.m[1][3];
        D_8006E8C8.m[2][0] = dynamicp->projection.m[2][0];
        D_8006E8C8.m[2][1] = dynamicp->projection.m[2][1];
        D_8006E8C8.m[2][2] = dynamicp->projection.m[2][2];
        D_800DFE9C = dynamicp;
        D_8006E8C8.m[2][3] = dynamicp->projection.m[2][3];
        D_8006E8C8.m[3][0] = dynamicp->projection.m[3][0];
        D_8006E8C8.m[3][1] = dynamicp->projection.m[3][1];
        D_8006E8C8.m[3][2] = dynamicp->projection.m[3][2];
        D_8006E8C8.m[3][3] = dynamicp->projection.m[3][3];
    } else {
        guPerspective(&dynamicp->projection, &perspNorm, 52.0f, width / height, 200.0f, 30000.0f, 1.0f);
        D_800DFE9C = dynamicp;
        gSPPerspNormalize(D_8008F670++, perspNorm);
        gSPMatrix(D_8008F670++, OS_K0_TO_PHYSICAL(&dynamicp->projection), 7);
    }
    if (sSlotLocked != 0) {
        D_8008F670 = appendFrameHeaderCommands(D_8008F670, dynamicp, OS_K0_TO_PHYSICAL(D_80056B80), OS_K0_TO_PHYSICAL(D_80081B40));
    } else {
        D_8008F670 = appendFrameHeaderCommands(D_8008F670, dynamicp, OS_K0_TO_PHYSICAL(data_800549D0), OS_K0_TO_PHYSICAL(D_80081460));
    }
    if (sResetRequested != 0) {
        D_8008F670 = appendFillScreenDlist(D_8008F670);
    } else {
        if (D_8006DF20 == 1) {
            D_8008F670 = appendFillScreenDlist(D_8008F670);
            D_8006DF20 = 0;
        }
        D_8008F670 = updateGameStateFrame(D_8008F670);
        if (D_8006DF20 == 1) {
            D_8008F670 = appendFillScreenDlist(D_8008F670);
            D_8006DF20 = 0;
        }
    }
    if (sSlotLocked != 0) {
        D_8008F670 = appendDotFillDlist(D_8008F670);
    }
    gDPPipeSync(D_8008F670++);
    gDPFullSync(D_8008F670++);
    gSPEndDisplayList(D_8008F670++);
    if (D_80071F88 < 100) {
        D_80071F88--;
        if (D_80071F88 == 0) {
            osViBlack(0);
        }
    }
    osWritebackDCache(&gfxTask->dynamic, (u32) D_8008F670 - (u32) &gfxTask->dynamic);
    clearDepthBuffers();
    if (sSlotLocked != 0) {
        osWritebackDCache(D_8006E9C8, 0x2EE00);
    }
    osTask = &gfxTask->task;
    osTask->list.data_ptr = dynamicp->glist;
    osTask->list.type = 1;
    osTask->list.flags = 6;
    osTask->list.data_size = D_8008F670 - dynamicp->glist;
    osTask->list.ucode_boot = D_80054900;
    osTask->list.ucode_boot_size = D_800549D0 - D_80054900;
    if (sSlotLocked != 0) {
        osTask->list.ucode = D_80056B80;
        osTask->list.ucode_data = D_80081B40;
    } else {
        osTask->list.ucode = data_800549D0;
        osTask->list.ucode_data = D_80081460;
    }
    osTask->list.ucode_size = 0x1000;
    osTask->list.ucode_data_size = 0x800;
    osTask->list.dram_stack = D_800F0AB0;
    osTask->list.dram_stack_size = 0x80;
    osTask->list.output_buff = D_800E0AB0;
    osTask->list.output_buff_size = D_800E0AB0 + 0x10000;
    osTask->list.yield_data_ptr = D_800DFEB0;
    osTask->list.yield_data_size = 0xC00;
    osTask->flags = 0x63;
    osTask->msgQ = D_8008F630;
    osTask->msg = gfxTask->msg;
    osTask->next = 0;
    osTask->framebuffer = gfxTask->framebuffer;
    if (D_8008F670 - dynamicp->glist >= 0x4C00) {
        return 0;
    }
    osSendMesg(D_80091B9C, osTask, 1);
    return 1;
}

