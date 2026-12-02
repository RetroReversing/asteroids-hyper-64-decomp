#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char *p[64]; } Names46820;
s32 strCompare(char *, char *);
s32 returnZeroStub();
void loadModelSlot(char *, s32);
void loadPsdSet(char *, s32);
extern Names46820 D_80006B30;
extern char D_8000622C[], D_80006C30[], D_80006C40[];
extern s32 D_80078E9C, sSoundVolumes;
extern u16 D_80075FC6, D_80078C74;

/* Walks the mesh name table until the END entry, loading each mesh (names starting with a space are skipped), then loads the NSHIP set. */ void func_80046820(void) {
    u16 index = 0;
    Names46820 names = D_80006B30;
    char *name;
    s16 cachedCount = 0;
    s16 loadedCount = 0;
    s16 totalCount = 0;
    s16 meshCount = 0;

    while (strCompare(names.p[index], D_8000622C) != 0) {
        name = names.p[index];
        if (*name == ' ') {
            index++;
            sSoundVolumes++;
            continue;
        }
        if (D_80078E9C == 0) {
            returnZeroStub(D_80006C30, name);
        } else {
            cachedCount++;
        }
        loadModelSlot(names.p[index], 0);
        loadedCount++;
        totalCount++;
        meshCount++;
        index++;
    }
    D_80078C74 = D_80075FC6;
    loadPsdSet(D_80006C40, 7);
}

