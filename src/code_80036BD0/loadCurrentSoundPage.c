#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void loadPsdSet(char *, u8);
typedef struct { char *name[6]; } PsdNames;
typedef struct { u8 count[6]; } PsdCounts;
extern PsdNames D_80005EC0;
extern PsdCounts D_80005ED8;
extern u16 sEmitterSerial;
extern u16 D_80075FC6;
extern s32 sSoundPage;

/* Loads the PSD sound set for the active sound page (pages 1-6) and resets the emitter serial. */
void loadCurrentSoundPage(void) {
    PsdNames names = D_80005EC0;
    PsdCounts counts = D_80005ED8;

    if (sSoundPage < 7) {
        if (sSoundPage > 0) {
            sEmitterSerial = D_80075FC6;
            loadPsdSet(names.name[sSoundPage - 1], counts.count[sSoundPage - 1]);
        }
    }
}
