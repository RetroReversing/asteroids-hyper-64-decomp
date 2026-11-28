extern char D_80005E10[];
s32 sprintf();
s32 loadNamedAsset();

void func_80037440(s32 arg0, u8 count) {
    char name[0x38];
    s32 size;
    s32 i;

    i = 0;
    while (1) {
        if ((u16) i >= count) break;
        sprintf(name, D_80005E10, arg0, (u16) i);
        size = 0;
        loadNamedAsset(name, &size, 0);
        i++;
    }
}
