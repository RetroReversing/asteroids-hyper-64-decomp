#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 func_80057E7C(void);
extern u32 D_8006DE28[];
extern MemRegion sMemRegions[];
extern u32 D_800FA530[];

/* Fills memory regions 16-47 from the TLB entry table, one per mapped page pair. Write bits are dropped for entries owned by another ASID. */
void initTlbMemRegions(void) {
    u32 *entry;
    u32 asid;
    u32 pageMask;
    u32 entryHi;
    u32 entryLo0;
    u32 entryLo1;
    u32 size;
    u32 *p;
    u32 start;
    u32 i;

    asid = func_80057E7C() & 0xFF;
    entry = D_800FA530;
    for (i = 16; i < 48; i++) {
        sMemRegions[i].start = -1;
        sMemRegions[i].flags = 0;
        pageMask = *entry++;
        entryHi = *entry++;
        entryLo0 = *entry++;
        entryLo1 = *entry++;
        if ((entryLo0 | entryLo1) & 2) {
            pageMask &= 0x1FFE000;
            p = D_8006DE28;
            size = 0x1000;
            for (;;) {
                u32 v = *p;
                if (v == pageMask) {
                    break;
                }
                p++;
                if (v & 0x80000000) {
                    size = 0;
                    break;
                }
                size <<= 2;
            }
            if (size != 0) {
                if ((entryLo0 & entryLo1 & 3) != 3) {
                    if ((entryLo0 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo0 &= ~2;
                        }
                    }
                    if ((entryLo1 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo1 &= ~2;
                        }
                    }
                }
                start = entryHi & ~0x1FFF;
                if (entryLo0 & entryLo1 & 2) {
                    size *= 2;
                } else if (entryLo1 & 2) {
                    start += size;
                }
                sMemRegions[i].start = start;
                sMemRegions[i].end = start + size - 1;
                sMemRegions[i].flags = 3;
            }
        }
    }
}
