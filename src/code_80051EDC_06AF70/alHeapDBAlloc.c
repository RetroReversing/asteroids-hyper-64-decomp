#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Debug-aware heap allocator: bump-allocates count * elemSize bytes (rounded up to 16) from the heap's current position, returning 0 if they don't fit. The file and line arguments are unused in this build. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *heap, s32 count, s32 elemSize)
{
    u32 block;
    u32 blockEnd;
    u32 result;
    u32 bytes;

    bytes = ((count * elemSize) + 0xF) & -0x10;
    block = heap[1];
    blockEnd = block + bytes;
    result = 0;
    if (heap[0] + heap[2] >= blockEnd) {
        result = block;
        heap[1] = blockEnd;
    }
    return result;
}

