#include "common.h"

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
