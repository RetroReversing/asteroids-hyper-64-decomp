#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[0x18]; } OSMesgQueueX;
typedef struct { u8 b[0x18]; } OSIoMesgX;
typedef struct { u8 pad[0x20]; u32 offset; u32 size; } AssetEntry;

void osInvalDCache(void *, s32);
void osCreateMesgQueue(void *, void *, s32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
s32 readAssetCount(u32);
AssetEntry *findAssetEntry(u32, s32);
void decompressAsset(u32, u32);
void drawBackgroundTiles(s32, s32);
extern u32 D_8006DE88;
extern s32 sAssetIndexLoaded;
extern s32 sAssetCount;
extern u32 sAssetHeap;
extern u8 sAssetRomBase[];

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)

#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

/* Loads the named asset from cartridge ROM by DMA, decompresses it into the asset buffer. */
void loadRomAsset(s32 assetName) {
    OSMesgQueueX q;
    OSIoMesgX io;
    s32 msg[2];
    u32 romAddr;
    u32 dst;
    u32 indexBuf;
    u32 indexTable;
    u32 headerBuf;
    u32 loadBuf;
    u32 size;
    AssetEntry *entry;

    indexBuf = ALIGN16(sAssetHeap + 0x7D00);
    indexTable = indexBuf;
    romAddr = (u32) sAssetRomBase;
    dst = D_8006DE88;
    headerBuf = ALIGN16(sAssetHeap);
    loadBuf = headerBuf;
    if (sAssetIndexLoaded == 0) {
        osInvalDCache((void *) headerBuf, 0x40);
        osCreateMesgQueue(&q, msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) headerBuf, 0x40, &q);
        osRecvMesg(&q, 0, 1);
        sAssetCount = readAssetCount(headerBuf);
        size = ALIGN16(sAssetCount * 0x28 + 8);
        osInvalDCache((void *) indexBuf, size);
        osCreateMesgQueue(&q, msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) indexBuf, size, &q);
        osRecvMesg(&q, 0, 1);
    }
    entry = findAssetEntry(indexTable, assetName);
    if (entry != NULL) {
        u32 romSize = entry->size;
        u32 romOffset = entry->offset;
        romSize = SWAP32(romSize);
        romOffset = SWAP32(romOffset);
        romAddr += romOffset;
        romSize += 0xF;
        romSize >>= 4;
        romSize <<= 4;
        osInvalDCache((void *) loadBuf, romSize);
        osCreateMesgQueue(&q, msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) loadBuf, romSize, &q);
        osRecvMesg(&q, 0, 1);
        dst = ALIGN16(dst);
        decompressAsset(loadBuf, dst);
        drawBackgroundTiles(0, 0);
    }
}

