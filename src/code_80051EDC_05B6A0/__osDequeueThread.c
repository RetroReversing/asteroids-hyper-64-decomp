#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Removes thread from the singly linked queue whose head pointer is *queue. */
void __osDequeueThread(void **queue, void *thread) {
    void *node = *queue;

    while (node) {
        if (node == thread) {
            *queue = *(void **)node;
            return;
        }
        queue = node;
        node = *(void **)node;
    }
}
