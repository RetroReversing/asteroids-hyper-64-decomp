typedef struct {
    u32 romStart;
    u32 size;
} RomEntry;

typedef struct {
    RomEntry entry[4];
} RomEntryTable;

typedef struct {
    u32 bank;
    u32 waves;
    u32 unk8;
    u8 unkC;
    u8 unkD;
} SlotLoad;

extern void dmaRomToRam(s32 romStart, s32 ramStart, s32 byteCount);
extern void func_80065A54();
extern void func_80065C1C(s32);
extern void func_80065CCC(s32, s32);
extern RomEntryTable D_800014E0;
extern RomEntryTable func_80001500;
extern u32 D_800F90E0;
extern SlotLoad D_800F9230[];
extern u8 D_B02DAE18[];
extern u8 D_B02DB920[];
extern u8 D_B02DC868[];
extern u8 D_B02DE290[];

void func_80012A0C(void) {
    RomEntryTable banks = D_800014E0;
    RomEntryTable waves = func_80001500;
    u32 heap = D_800F90E0;
    u32 size;
    u32 i;

    for (i = 0; i < 5; i++) {
        D_800F9230[i].bank = 0;
        D_800F9230[i].waves = 0;
        D_800F9230[i].unk8 = 0;
        D_800F9230[i].unkC = 0;
        D_800F9230[i].unkD = 0;
    }
    for (i = 0; i < 4; i++) {
        if (banks.entry[i].romStart != 0) {
            D_800F9230[i].bank = (heap + 0xF) / 16 * 16;
            size = (banks.entry[i].size + 0xF) / 16 * 16;
            dmaRomToRam(banks.entry[i].romStart, D_800F9230[i].bank, size);
            heap += size;
            D_800F9230[i].waves = (heap + 0xF) / 16 * 16;
            size = (waves.entry[i].size + 0xF) / 16 * 16;
            dmaRomToRam(waves.entry[i].romStart, D_800F9230[i].waves, size);
            heap += size;
        }
    }
    D_800F90E0 = heap;
    func_80065A54(D_800F9230[0].bank, D_B02DAE18);
    func_80065A54(D_800F9230[1].bank, D_B02DB920);
    func_80065A54(D_800F9230[2].bank, D_B02DC868);
    func_80065A54(D_800F9230[3].bank, D_B02DE290);
    for (i = 0; i < 5; i++) {
        if (D_800F9230[i].waves != 0) {
            func_80065C1C(D_800F9230[i].waves);
        }
    }
    for (i = 0; i < 5; i++) {
        if (D_800F9230[i].bank != 0) {
            func_80065CCC(D_800F9230[i].waves, D_800F9230[i].bank);
        }
    }
}
