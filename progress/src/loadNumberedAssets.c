extern char sAssetNameFormat[];
s32 sprintf();
s32 loadNamedAsset();

void loadNumberedAssets(s32 arg0, u8 count) {
    char name[0x38];
    s32 size;
    s32 i;

    i = 0;
    while (1) {
        if ((u16) i >= count) break;
        sprintf(name, sAssetNameFormat, arg0, (u16) i);
        size = 0;
        loadNamedAsset(name, &size, 0);
        i++;
    }
}
