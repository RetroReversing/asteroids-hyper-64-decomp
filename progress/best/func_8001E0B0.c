typedef struct { u8 b[0x18]; } OSMesgQueueX;
typedef struct { u8 b[0x18]; } OSIoMesgX;
typedef struct { u8 pad[0x20]; u32 offset; u32 size; } AssetEntry;

void osInvalDCache(void *, s32);
void osCreateMesgQueue(void *, void *, s32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
s32 readAssetCount(void *);
void *findAssetEntry(void *, void *);
void decompressAsset(u32, u32);
char *strcpy(char *, const char *);
extern u32 D_8006DE88;
extern s32 D_8006DF60;
extern s32 D_80071F80;
extern s32 D_80071F84;
extern s32 D_800728E4;
extern s32 sSoundPage;
extern u32 sAssetHeap;
extern u8 D_B0096808[];

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)
#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

void func_8001E0B0(void) {
    OSMesgQueueX queue;
    OSIoMesgX ioMsg;
    char name[0x20];
    s32 msgBuf[2];
    u32 romAddr;
    u32 destBuf;
    u32 indexBuf;
    u32 headerBuf;
    u32 size;
    AssetEntry *entry;

    if (D_8006DF60 == 0 && D_800728E4 == 0 && sSoundPage != 2) {
        indexBuf = ALIGN16(sAssetHeap + 0x7D00);
        destBuf = D_8006DE88;
        romAddr = (u32) D_B0096808;
        headerBuf = ALIGN16(sAssetHeap);
        if (D_80071F80 == 0) {
            u32 indexSize;
            osInvalDCache((void *) headerBuf, 0x40);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) headerBuf, 0x40, &queue);
            osRecvMesg(&queue, 0, 1);
            D_80071F84 = readAssetCount((void *) headerBuf);
            indexSize = ALIGN16(D_80071F84 * 0x28 + 8);
            osInvalDCache((void *) indexBuf, indexSize);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) indexBuf, indexSize, &queue);
            osRecvMesg(&queue, 0, 1);
        }
        if (sSoundPage == 1) {
            strcpy(name, "BACKGROUND1.PAK");
        } else if (sSoundPage == 3) {
            strcpy(name, "BACKGROUND3.PAK");
        } else if (sSoundPage == 4) {
            strcpy(name, "BACKGROUND4.PAK");
        } else if (sSoundPage == 5) {
            strcpy(name, "BACKGROUND5.PAK");
        } else if (sSoundPage == 6) {
            strcpy(name, "BACKGROUND6.PAK");
        }
        entry = findAssetEntry((void *) indexBuf, name);
        if (entry != NULL) {
            u32 romOffset;
            size = entry->size;
            romOffset = entry->offset;
            size = SWAP32(size);
            romOffset = SWAP32(romOffset);
            romAddr += romOffset;
            size = ((size + 0xF) >> 4) * 0x10;
            osInvalDCache((void *) headerBuf, size);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) headerBuf, size, &queue);
            osRecvMesg(&queue, 0, 1);
            decompressAsset(headerBuf, ALIGN16(destBuf));
        }
    }
}
