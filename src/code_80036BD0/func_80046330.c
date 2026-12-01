#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 key; u16 value; } Entry46330;
typedef struct { s32 ids[36]; } Sounds46330;
typedef struct { u16 a; u16 b; } Vol46330;
extern Entry46330 D_80078D10[];
extern Sounds46330 D_80006624;
extern s32 sSoundPage;
extern Vol46330 sSoundVolumes;
void queueSound(s32);

void func_80046330(void) {
    Sounds46330 sounds = D_80006624;
    u16 i;

    for (i = (sSoundPage - 1) * 6; i < (sSoundPage - 1) * 6 + 6; i++) {
        { Entry46330 *table = D_80078D10; Entry46330 *entry = &table[i - (sSoundPage - 1) * 6]; s32 id = sounds.ids[i]; u16 volume = sSoundVolumes.b; entry->key = id; entry->value = volume; }
        queueSound(sounds.ids[i]);
    }
}

