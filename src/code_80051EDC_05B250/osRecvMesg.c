#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osRecvMesg in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef s32 OSPri;

typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;

typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 osDisableInt(void);
extern void osRestoreInt(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Receives the next message from a queue. If the queue is empty and blockIfEmpty is 0, returns -1 at once; otherwise the current thread waits until a message arrives. Copies the message to *outMsg if outMsg is non-null, then wakes the first blocked sender. */
s32 osRecvMesg(OSMesgQueue *queue, OSMesg *outMsg, s32 blockIfEmpty) {
    register u32 savedInt;

    savedInt = osDisableInt();

    while (queue->validCount == 0) {
        if (blockIfEmpty == 0) {
            osRestoreInt(savedInt);
            return -1;
        } else {
            __osRunningThread->state = (1 << 3);
            __osEnqueueAndYield(&queue->mtqueue);
        }
    }

    if (outMsg != 0) {
        *outMsg = queue->msg[queue->first];
    }

    queue->first = (queue->first + 1) % queue->msgCount;
    queue->validCount--;

    if (queue->fullqueue->next != 0) {
        osStartThread(__osPopThread(&queue->fullqueue));
    }

    osRestoreInt(savedInt);
    return 0;
}
