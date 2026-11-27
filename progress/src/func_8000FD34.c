typedef struct { u8 pad[8]; } RecFD34;
extern u32 sSlotCount;
extern RecFD34 D_800FF8E0[];

RecFD34 *func_8000FD34(u32 index) {
    return index < sSlotCount ? &D_800FF8E0[index] : 0;
}
