extern char D_8007F930[];
s32 debugPrintStub(void *arg0, void *arg1);

void updatePlayerHudEntry(void *arg0) {
    char *base = D_8007F930;
    u8 n = *(u8 *)((char *)arg0 + 0x6E);
    s32 idx = (n << 2) + n;
    idx = idx << 2;
    debugPrintStub(arg0, base + idx);
}
