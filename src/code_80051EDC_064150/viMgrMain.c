#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 viPostCountdown;
extern u32 viRetraceCount, viLastCount;
extern u64 viTotalCount;
void *getViActiveContext(void);
void vi_apply_context(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

void viMgrMain(void *arg0) {
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    void *ctx;
    void *q;

    ctx = arg0;
    viPostCountdown = F(getViActiveContext(), u16, 2);
    if (!viPostCountdown) {
        viPostCountdown = 1;
    }
    first = 0;
    q = ctx;
    for (;;) {
        osRecvMesg(F(q, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            vi_apply_context();
            if (--viPostCountdown == 0) {
                ctx = getViActiveContext();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                viPostCountdown = F(ctx, u16, 2);
            }
            viRetraceCount++;
            if (first) {
                first = 0;
                count = osGetCount();
                viTotalCount = count;
            }
            count = viLastCount;
            viLastCount = osGetCount();
            count = viLastCount - count;
            viTotalCount += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
