#include "common.h"

/* identical to func_80087C0C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D96C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800963CC in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to relocateBankHeader in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 offset; s32 unk4; } BankEntry;
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 flags;
    s32 unk10;
    s32 unk14;
    BankEntry entries[1];
} BankHeader;
extern BankHeader *D_800FD8B8;

/* Converts a sound bank's offsets to absolute addresses once, at the given base.
 * Bit 0 of flags marks the bank as already relocated. */
void func_80065C1C(s32 base) {
    s32 i;
    BankHeader *header;

    header = (BankHeader *)base;
    if (!(header->flags & 1)) {
        if (D_800FD8B8 == NULL) {
            D_800FD8B8 = header;
        }
        header->flags = 1;
        header->unk10 = 0;
        header->unk14 = base + header->unk14;
        for (i = 0; i < header->count; i++) {
            header->entries[i].offset = base + header->entries[i].offset;
        }
    }
}
