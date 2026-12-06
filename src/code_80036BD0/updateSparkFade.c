#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sSparkCount;
typedef struct Spark {
    char pad0[0x34];
    s32 fading;
    char pad38[0x10];
    struct Spark *next;
    struct Spark *prev;
    char pad50[0x1A];
    s16 kind;
    char pad6C[5];
    u8 red;
    u8 green;
    u8 blue;
    char pad74[0xC];
    s32 active;
} Spark;

/* Per-frame update for a spark: brightens it until it peaks, then fades it out and unlinks it from the spark list. */
void updateSparkFade(Spark *spark) {
    spark->kind = 0x11;
    if (spark->fading != 0) {
        spark->red = spark->green = spark->blue -= 4;
        if (spark->red < 0xA) {
            if (spark->next != NULL) {
                spark->next->prev = spark->prev;
            }
            spark->prev->next = spark->next;
            spark->active = 0;
            sSparkCount--;
        }
    } else {
        spark->red = spark->green = spark->blue += 8;
        if (spark->red >= 0x39) {
            spark->fading = 1;
        }
    }
}
