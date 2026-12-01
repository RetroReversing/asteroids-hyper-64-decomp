#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osStartThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *sRunningThread;
extern OSThread *D_80081FA8;
u32 osDisableInt(void);
void osRestoreInt(u32);
void func_800643BC(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void threadTail(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void osStartThread(OSThread *thread) {
    register u32 savedIntMask = osDisableInt();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&D_80081FA8, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &D_80081FA8) {
                thread->state = (1 << 1);
                __osEnqueueThread(&D_80081FA8, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&D_80081FA8, __osPopThread(thread->queue));
            }
            break;
    }

    if (sRunningThread == 0) {
        threadTail();
    } else if (sRunningThread->priority < D_80081FA8->priority) {
        sRunningThread->state = (1 << 1);
        func_800643BC(&D_80081FA8);
    }

    osRestoreInt(savedIntMask);
}

