#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} PfsUnit;
typedef struct { PfsUnit inode_page[128]; } PfsInode;
typedef struct {
    u32 game_code;
    u16 company_code;
    PfsUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} PfsDir;
typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} PfsState;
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
} PfsHandle;

/* Reads the directory entry for file fileNo from the controller pak and fills state with its size, game code, company code and names; returns 0 on success. */ s32 pfsGetFileState(PfsHandle *pfs, s32 fileNo, PfsState *state) {
    s32 ret;
    s32 pageCount;
    PfsInode inode;
    PfsDir dir;
    PfsUnit page;
    u8 bank;

    if (fileNo >= pfs->dir_size || fileNo < 0) {
        return 5;
    }
    if (!(pfs->status & 1)) {
        return 5;
    }
    ret = pfsCheckId(pfs);
    if (ret != 0) {
        return ret;
    }
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, (u16) (pfs->dir_table + fileNo), (u8 *) &dir);
    if (ret != 0) {
        return ret;
    }
    if (dir.company_code == 0 || dir.game_code == 0) {
        return 5;
    }
    page = dir.start_page;
    pageCount = 0;
    bank = 0xFF;
    for (;;) {
        if (page.ipage < pfs->inode_start_page) {
            goto done;
        }
        if (page.inode_t.bank != bank) {
            bank = page.inode_t.bank;
            ret = __osPfsRWInode(pfs, &inode, 0, page.inode_t.bank);
            if (ret != 0) {
                return ret;
            }
        }
        pageCount++;
        page = inode.inode_page[page.inode_t.page];
    }
    done:
    if (page.ipage != 1) {
        return 3;
    }
    state->file_size = pageCount << 8;
    state->company_code = dir.company_code;
    state->game_code = dir.game_code;
    bcopy(dir.game_name, state->game_name, 16);
    bcopy(dir.ext_name, state->ext_name, 4);
    return 0;
}

