#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u32 start;
    u32 end;
    u32 attr;
} Region;

s32 disableInterrupts();
void restoreInterrupts();
void storeWord();
void func_80057D80();
extern u32 sMemRegionTable[];
extern Region sMemRegions[];
extern u8 D_800FA510;
extern u8 D_800FA512;

/* Rebuilds sMemRegions from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */
void initMemoryRegions(void) {
    u32 *mapEntry;
    u32 regionStart;
    u32 count;
    s32 savedInt;

    savedInt = disableInterrupts();
    func_80057D80();
    storeWord(0xB1FFFFF0, 0);
    storeWord(0xB1FFFFFC, 0);
    D_800FA510 = 1;
    D_800FA512 = 0xFF;
    count = *(u32 *)0x80000318;
    if (count > 0x3FFFFF && !(count & 0x1FFFF) && count <= 0x2000000) {
        count--;
        sMemRegionTable[2] = count + 0x80000000;
        sMemRegionTable[6] = count + 0xA0000000;
    }
    mapEntry = sMemRegionTable;
    regionStart = 0x80000000;
    while (*mapEntry < regionStart) {
        mapEntry += 2;
    }
    count = 0;
    do {
        sMemRegions[count].start = regionStart;
        sMemRegions[count].end = *mapEntry++;
        sMemRegions[count].attr = *mapEntry++;
        regionStart = sMemRegions[count].end + 1;
        count++;
    } while (regionStart != 0);
    for (; count < 0x10; count++) {
        sMemRegions[count].start = -1;
        sMemRegions[count].attr = 0;
    }
    restoreInterrupts(savedInt);
}
