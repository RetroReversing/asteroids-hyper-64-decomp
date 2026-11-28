typedef struct { u32 low; u32 unk4; u32 high; } BumpHeap;
extern BumpHeap D_800F9068;

s32 heapAlloc(s32 size, u8 align) {
    u32 low;
    u32 high;

    size = (size + 3U) / 4 * 4;
    low = D_800F9068.low;
    high = D_800F9068.high;
    low += (1 << align) - 1;
    low >>= align;
    low <<= align;
    high = high >> align << align;
    D_800F9068.low = low + size;
    D_800F9068.high = high - size;
    return low;
}
