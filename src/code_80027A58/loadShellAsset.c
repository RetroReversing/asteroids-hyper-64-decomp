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
extern s32 D_800727F4;
extern s32 D_800727F8;
extern s32 sMenuPendingFlag;
extern u32 D_80083AB0;
extern u8 D_B029CB08[];

#define ALIGN16(x) ((((u32)(x) + 0xF) >> 4) << 4)
#define SWAP16(v) ((((v) & 0xFF) << 8) + (((v) & 0xFF00) >> 8))
#define SWAP32(v) ((SWAP16((u32)(v) & 0xFFFF) << 16) + SWAP16((u32)(v) >> 16))

/* Loads the shell or completion PAK selected by arg0 (0-4) from ROM: reads the asset index once, DMAs the PAK into the work buffer and decompresses it into the destination buffer. */
void loadShellAsset(s32 pakIndex) {
    char name[0x20];
    OSMesgQueueX queue;
    OSIoMesgX ioMsg;
    s32 msgBuf[2];
    u32 romAddr;
    u32 destBuf;
    u32 indexBuf;
    u32 headerBuf;
    u32 size;
    AssetEntry *entry;

    headerBuf = D_80083AB0;
    destBuf = D_8006DE88;
    romAddr = (u32) D_B029CB08;
    indexBuf = ALIGN16(headerBuf + 0x7D00);
    headerBuf = ALIGN16(headerBuf);
            if (sSlotLocked == 0 && sMenuPendingFlag == 0) {
        if (D_800727F4 == 0) {
            osInvalDCache((void *) headerBuf, 0x40);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) headerBuf, 0x40, &queue);
            osRecvMesg(&queue, 0, 1);
            D_800727F8 = readAssetCount((void *) headerBuf);
            size = ALIGN16(D_800727F8 * 0x28 + 8);
            osInvalDCache((void *) indexBuf, size);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) indexBuf, size, &queue);
            osRecvMesg(&queue, 0, 1);
        }
        if (pakIndex == 0) {
            strcpy(name, "SHELL1.PAK");
        } else if (pakIndex == 1) {
            strcpy(name, "SHELL2.PAK");
        } else if (pakIndex == 2) {
            strcpy(name, "SHELL3.PAK");
        } else if (pakIndex == 3) {
            strcpy(name, "COMPLETE.PAK");
        } else if (pakIndex == 4) {
            strcpy(name, "COMPLETE.PAK");
        }
        entry = findAssetEntry((void *) indexBuf, name);
        if (entry != NULL) {
            u32 romSize = entry->size;
            u32 romOffset = entry->offset;
            romSize = SWAP32(romSize);
            romSize = ALIGN16(romSize);
            romOffset = SWAP32(romOffset);
            romAddr += romOffset;
            osInvalDCache((void *) headerBuf, romSize);
            osCreateMesgQueue(&queue, msgBuf, 1);
            osPiStartDma(&ioMsg, 0, 0, romAddr, (void *) headerBuf, romSize, &queue);
            osRecvMesg(&queue, 0, 1);
            decompressAsset(headerBuf, ALIGN16(destBuf));
        }
    }
}

