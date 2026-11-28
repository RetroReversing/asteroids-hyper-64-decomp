typedef struct { u8 pad[24]; } RecFD00;
extern u32 sTextureEntryCount;
extern RecFD00 sTextureEntries[];

RecFD00 *func_8000FD00(u32 index) {
    return index < sTextureEntryCount ? &sTextureEntries[index] : 0;
}
