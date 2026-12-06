#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
extern s32 sSlotLocked;
extern s32 gAssetCount;
extern s32 gAssetIndexLoaded;
extern s32 sMenuPendingFlag;
extern s32 sSoundPage;
extern u32 sAssetHeap;
extern u8 D_B0096808[];

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)
#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

/* Reads the sound page's BACKGROUNDn.PAK entry from the ROM asset index and decompresses it into the sound buffer. */
void loadBackgroundPak(void) {
    OSMesgQueueX mesgQueue;
    OSIoMesgX ioMesg;
    char pakName[0x20];
    s32 mesgBuf[2];
    u32 romAddr;
    u32 destBuf;
    u32 indexBuf;
    u32 headerBuf;
    u32 size;
    AssetEntry *assetEntry;

    if (sSlotLocked == 0 && sMenuPendingFlag == 0 && sSoundPage != 2) {
        indexBuf = ALIGN16(sAssetHeap + 0x7D00);
        destBuf = D_8006DE88;
        romAddr = (u32) D_B0096808;
        headerBuf = ALIGN16(sAssetHeap);
        if (gAssetIndexLoaded == 0) {
            u32 indexSize;
            osInvalDCache((void *) headerBuf, 0x40);
            osCreateMesgQueue(&mesgQueue, mesgBuf, 1);
            osPiStartDma(&ioMesg, 0, 0, romAddr, (void *) headerBuf, 0x40, &mesgQueue);
            osRecvMesg(&mesgQueue, 0, 1);
            gAssetCount = readAssetCount((void *) headerBuf);
            indexSize = ALIGN16(gAssetCount * 0x28 + 8);
            osInvalDCache((void *) indexBuf, indexSize);
            osCreateMesgQueue(&mesgQueue, mesgBuf, 1);
            osPiStartDma(&ioMesg, 0, 0, romAddr, (void *) indexBuf, indexSize, &mesgQueue);
            osRecvMesg(&mesgQueue, 0, 1);
        }
        if (sSoundPage == 1) {
            strcpy(pakName, "BACKGROUND1.PAK");
        } else if (sSoundPage == 3) {
            strcpy(pakName, "BACKGROUND3.PAK");
        } else if (sSoundPage == 4) {
            strcpy(pakName, "BACKGROUND4.PAK");
        } else if (sSoundPage == 5) {
            strcpy(pakName, "BACKGROUND5.PAK");
        } else if (sSoundPage == 6) {
            strcpy(pakName, "BACKGROUND6.PAK");
        }
        assetEntry = findAssetEntry((void *) indexBuf, pakName);
        if (assetEntry != NULL) {
            u32 romOffset;
            size = assetEntry->size;
            romOffset = assetEntry->offset;
            size = SWAP32(size);
            romOffset = SWAP32(romOffset);
            romAddr += romOffset;
            size = ((size + 0xF) >> 4) * 0x10;
            osInvalDCache((void *) headerBuf, size);
            osCreateMesgQueue(&mesgQueue, mesgBuf, 1);
            osPiStartDma(&ioMesg, 0, 0, romAddr, (void *) headerBuf, size, &mesgQueue);
            osRecvMesg(&mesgQueue, 0, 1);
            destBuf = ALIGN16(destBuf);
            decompressAsset(headerBuf, destBuf);
        }
    }
}
