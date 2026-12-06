#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[0x18]; } OSMesgQueueX;
typedef struct { u8 b[0x18]; } OSIoMesgX;
typedef struct { u8 pad[0x20]; u32 offset; u32 size; } AssetEntry;
typedef struct { u32 data; u8 pad[0x14]; } ModelSlot;

void osInvalDCache(void *, s32);
void osCreateMesgQueue(void *, void *, s32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
s32 readAssetCount(u32);
AssetEntry *findAssetEntry(u32, u8 *);
u8 *strcpy(u8 *, u8 *);
void decompressAsset(u32, u32);
s32 loadModelObject(ModelSlot *, s32);
extern s32 D_8006F660;
extern s32 D_8006F664;
extern u32 D_8006F670;
extern s32 D_8006F674;
extern s32 D_8006F678;
extern ModelSlot sModelSlots[];
extern u8 D_B012CD08[];
extern u32 sAssetHeap;

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)
#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

/* Loads a model asset by name: reads the index on first use, finds the asset's entry, DMAs it from the ROM, decompresses it to the next free RAM address and registers it in a model slot. */
ModelSlot *loadModelAssetByName(u8 *assetName, s32 slot) {
    OSMesgQueueX q;
    OSIoMesgX io;
    u8 name[0x20];
    s32 msg;
    ModelSlot *result;
    u32 romAddr;
    u32 dst;
    u32 indexBuf;
    u32 indexTable;
    u32 headerBuf;
    u32 loadBuf;
    u32 size;
    AssetEntry *entry;
    u8 *nameCursor;

    result = NULL;
    indexBuf = ALIGN16(sAssetHeap + 0x7D00);
    indexTable = indexBuf;
    romAddr = (u32) D_B012CD08;
    dst = D_8006F670;
    headerBuf = ALIGN16(sAssetHeap);
    loadBuf = headerBuf;
    if (D_8006F660 == 0) {
        osInvalDCache((void *) headerBuf, 0x40);
        osCreateMesgQueue(&q, &msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) headerBuf, 0x40, &q);
        osRecvMesg(&q, 0, 1);
        D_8006F664 = readAssetCount(headerBuf);
        size = ALIGN16(D_8006F664 * 0x28 + 8);
        osInvalDCache((void *) indexBuf, size);
        osCreateMesgQueue(&q, &msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) indexBuf, size, &q);
        osRecvMesg(&q, 0, 1);
        D_8006F660 = 1;
    }
    nameCursor = name;
    strcpy(nameCursor, assetName);
    while (*nameCursor != 0) {
        if (*nameCursor++ == '.') {
            goto found;
        }
    }
    nameCursor++;
found:
    *nameCursor++ = 'P';
    nameCursor[0] = 'A';
    nameCursor[1] = 'K';
    entry = findAssetEntry(indexTable, name);
    if (entry == NULL) {
        return NULL;
    }
    {
        u32 romSize = entry->size;
        u32 romOffset = entry->offset;
        u32 outSize;
        ModelSlot *obj;

        romSize = SWAP32(romSize);
        romOffset = SWAP32(romOffset);
        romAddr += romOffset;
        romSize += 0xF;
        romSize >>= 4;
        romSize <<= 4;
        osInvalDCache((void *) loadBuf, romSize);
        osCreateMesgQueue(&q, &msg, 1);
        osPiStartDma(&io, 0, 0, romAddr, (void *) loadBuf, romSize, &q);
        osRecvMesg(&q, 0, 1);
        dst = ALIGN16(dst);
        outSize = *(u32 *) (loadBuf + 4);
        outSize = SWAP32(outSize);
        outSize = ALIGN16(outSize);
        decompressAsset(loadBuf, dst);
        sModelSlots[D_8006F674].data = dst;
        if (loadModelObject(&sModelSlots[D_8006F674], 0) != 0) {
            sModelSlots[D_8006F674].data = 0;
        } else {
            result = &sModelSlots[D_8006F674];
            D_8006F674++;
            D_8006F670 += outSize;
            D_8006F678 += outSize;
        }
    }
    return result;
}

