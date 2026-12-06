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
void byteSwapAssetTables(u32);
extern u32 D_8006DE70;
extern u32 D_8006DE74;
extern s32 D_8006EA20;
extern s32 D_8006EA24;
extern u8 D_8006EA44[];
extern u8 D_B0085F08[];

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)
#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

/* Loads an asset from the ROM by id: fetches the asset table on first use, DMAs the asset's compressed data into a buffer, decompresses it, and returns its address (or 0 if the id is not in the table). */
u32 loadAssetFromRom(s32 assetId) {
    OSMesgQueueX queue;
    OSIoMesgX ioMsg;
    s32 msgBuf[2];
    u32 romAddr;
    u32 buffer;
    u32 tableSize;
    AssetEntry *assetEntry;

    romAddr = (u32) D_B0085F08;
    buffer = D_8006DE70;
    buffer = ALIGN16(buffer);
    if (D_8006EA20 == 0) {
        osInvalDCache((void *) buffer, 0x40);
        osCreateMesgQueue(&queue, msgBuf, 1);
        osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) buffer, 0x40, &queue);
        osRecvMesg(&queue, 0, 1);
        D_8006EA24 = readAssetCount(buffer);
        tableSize = ALIGN16(D_8006EA24 * 0x28 + 8);
        osInvalDCache((void *) buffer, tableSize);
        osCreateMesgQueue(&queue, msgBuf, 1);
        osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) buffer, tableSize, &queue);
        osRecvMesg(&queue, 0, 1);
    }
    assetEntry = findAssetEntry(buffer, assetId);
    if (assetEntry == NULL) {
        return 0;
    }
    {
        u32 loadBuf;
        u32 dataSize;
        u32 outBuf;
        u32 dataOffset;
        buffer = D_8006DE74;
        buffer = ALIGN16(buffer);
        dataSize = assetEntry->size;
        dataOffset = assetEntry->offset;
        dataSize = SWAP32(dataSize);
        dataSize = ALIGN16(dataSize);
        dataOffset = SWAP32(dataOffset);
        romAddr += dataOffset;
        osInvalDCache((void *) buffer, dataSize);
        osCreateMesgQueue(&queue, msgBuf, 1);
        osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) buffer, dataSize, &queue);
        osRecvMesg(&queue, 0, 1);
        {
            u32 base = (u32) D_8006EA44;
            outBuf = ALIGN16(base);
        }
        decompressAsset(buffer, outBuf);
        byteSwapAssetTables(outBuf);
        return outBuf;
    }
}
