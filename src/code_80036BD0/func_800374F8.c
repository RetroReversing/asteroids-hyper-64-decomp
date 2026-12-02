#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 returnZeroStub();
s32 loadModelSlot();
s32 strCompare();
s32 sprintf();
extern char D_80005E34[];
extern char D_80005E3C[];
extern char D_80005E48[];
extern char D_80005E54[];
extern char D_80005E60[];
extern char D_80005E6C[];
extern char D_80005E78[];
extern char D_80005E84[];
extern s32 sSoundPage;

/* Queues the PSD files for a named set: name%d.PSD for fileCount files. The MOTHER set on sound page 4 uses a fixed list. */ void func_800374F8(char *setName, u8 fileCount) {
    char fileName[0x38];
    u16 fileIndex;

    if (strCompare(setName, D_80005E34) == 0) {
        fileIndex = 0;
        if (sSoundPage == 4) {
            loadModelSlot(D_80005E3C, 0);
            loadModelSlot(D_80005E48, 0);
            loadModelSlot(D_80005E54, 0);
            loadModelSlot(D_80005E60, 0);
            loadModelSlot(D_80005E6C, 0);
            return;
        }
        while (1) {
            if (fileIndex < fileCount) {
            sprintf(fileName, D_80005E78, setName, fileIndex);
            returnZeroStub(D_80005E84, fileName);
            loadModelSlot(fileName, 0);
                fileIndex++;
            } else break;
        }
    } else {
        fileIndex = 0;
        while (1) {
            if (fileIndex < fileCount) {
            sprintf(fileName, D_80005E78, setName, fileIndex);
            returnZeroStub(D_80005E84, fileName);
            loadModelSlot(fileName, 0);
                fileIndex++;
            } else break;
        }
    }
}

