#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    int status;
    void *queue;
    int channel;
    u8 id[32];
    u8 label[32];
    int version;
    int dir_size;
    int inode_table;
    int minode_table;
    int dir_table;
    int inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

s32 pfsCheckId(OSPfs *);
s32 __osPfsSelectBank(OSPfs *, u8);
s32 __osContRamRead(void *, int, u16, u8 *);
s32 __osContRamWrite(void *, int, u16, u8 *, int);
s32 __osPfsRWInode(OSPfs *, __OSInode *, u8, u8);

static s32 __osPfsGetNextPage(OSPfs *pfs, u8 *bank, __OSInode *inode, __OSInodeUnit *page) {
    s32 ret;

    if (page->inode_t.bank != *bank) {
        *bank = page->inode_t.bank;
        if ((ret = __osPfsRWInode(pfs, inode, 0, *bank)) != 0) {
            return ret;
        }
    }
    *page = inode->inode_page[page->inode_t.page];
    if (!((page->ipage >= pfs->inode_start_page) && (page->inode_t.bank < pfs->banks) && (page->inode_t.page >= 1) && (page->inode_t.page < 0x80))) {
        if (page->ipage == 1) {
            return 5;
        }
        return 3;
    }
    return 0;
}

/* Reads (flag 0) or writes (flag 1) a file on a controller pak, walking its inode chain 32 bytes at a time and marking the directory entry as written after a write. */ s32 readWritePakFile(OSPfs *pfs, s32 fileNo, u8 write, int offset, int sizeInBytes, u8 *dataBuffer) {
    s32 ret;
    __OSDir dir;
    __OSInode inode;
    __OSInodeUnit curPage;
    int curBlock;
    int sizeBlocks;
    u8 *buffer;
    u8 bank;
    u16 blockNo;

    if ((fileNo >= pfs->dir_size) || (fileNo < 0)) {
        return 5;
    }
    if ((sizeInBytes <= 0) || ((sizeInBytes & 0x1F) != 0)) {
        return 5;
    }
    if ((offset < 0) || ((offset & 0x1F) != 0)) {
        return 5;
    }
    if (!(pfs->status & 1)) {
        return 5;
    }
    if (pfsCheckId(pfs) == 2) {
        return 2;
    }
    if (pfs->activebank != 0) {
        if ((ret = __osPfsSelectBank(pfs, 0)) != 0) {
            return ret;
        }
    }
    if ((ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *) &dir)) != 0) {
        return ret;
    }
    if ((dir.company_code == 0) || (dir.game_code == 0)) {
        return 5;
    }
    if (!((dir.start_page.ipage >= pfs->inode_start_page) && (dir.start_page.inode_t.bank < pfs->banks) && (dir.start_page.inode_t.page >= 1) && (dir.start_page.inode_t.page < 0x80))) {
        if (dir.start_page.ipage == 1) {
            return 5;
        }
        return 3;
    }
    if ((write == 0) && !(dir.status & 2)) {
        return 6;
    }
    bank = 0xFF;
    curBlock = offset / 32;
    curPage = dir.start_page;
    while (curBlock >= 8) {
        if ((ret = __osPfsGetNextPage(pfs, &bank, &inode, &curPage)) != 0) {
            return ret;
        }
        curBlock -= 8;
    }
    sizeBlocks = sizeInBytes / 32;
    buffer = dataBuffer;
    while (sizeBlocks > 0) {
        if (curBlock == 8) {
            if ((ret = __osPfsGetNextPage(pfs, &bank, &inode, &curPage)) != 0) {
                return ret;
            }
            curBlock = 0;
        }
        if (pfs->activebank != curPage.inode_t.bank) {
            if ((ret = __osPfsSelectBank(pfs, curPage.inode_t.bank)) != 0) {
                return ret;
            }
        }
        blockNo = curPage.inode_t.page * 8 + curBlock;
        if (write == 0) {
            ret = __osContRamRead(pfs->queue, pfs->channel, blockNo, buffer);
        } else {
            ret = __osContRamWrite(pfs->queue, pfs->channel, blockNo, buffer, 0);
        }
        if (ret != 0) {
            return ret;
        }
        buffer += 32;
        curBlock++;
        sizeBlocks--;
    }
    if ((write == 1) && !(dir.status & 2)) {
        dir.status |= 2;
        if (pfs->activebank != 0) {
            if ((ret = __osPfsSelectBank(pfs, 0)) != 0) {
                return ret;
            }
        }
        if ((ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *) &dir, 0)) != 0) {
            return ret;
        }
    }
    return 0;
}

