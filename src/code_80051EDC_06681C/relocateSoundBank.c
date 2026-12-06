#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
extern BankHeader *gFirstSoundBank;

/* Converts a sound bank's offsets to absolute addresses once, at the given base.
 * Bit 0 of flags marks the bank as already relocated. */
void relocateSoundBank(s32 bankBase) {
    s32 entryIndex;
    BankHeader *bank;

    bank = (BankHeader *)bankBase;
    if (!(bank->flags & 1)) {
        if (gFirstSoundBank == NULL) {
            gFirstSoundBank = bank;
        }
        bank->flags = 1;
        bank->unk10 = 0;
        bank->unk14 = bankBase + bank->unk14;
        for (entryIndex = 0; entryIndex < bank->count; entryIndex++) {
            bank->entries[entryIndex].offset = bankBase + bank->entries[entryIndex].offset;
        }
    }
}
