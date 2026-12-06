#include "common_local_source_103079215815.h"

extern char D_8007F930[];
s32 debugPrintStub(void *arg0, void *arg1);

/* Looks up this HUD's 20-byte entry in the table by the index byte at +0x6E and passes it to debugPrintStub, which is a no-op. */
void updatePlayerHudEntry(void *hud) {
    char *entryTable = D_8007F930;
    u8 entryIndex = *(u8 *)((char *)hud + 0x6E);
    s32 entryOffset = (entryIndex << 2) + entryIndex;
    entryOffset = entryOffset << 2;
    debugPrintStub(hud, entryTable + entryOffset);
}
