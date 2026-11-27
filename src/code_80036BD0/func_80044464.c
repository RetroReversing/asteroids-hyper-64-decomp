#include "common_local_source_103079215690.h"

s32 func_800170B4(s32);
void *allocEntity();
s32 releaseEntity(void *);
s32 func_80052C20(s32);
extern s32 sEnemyCounts;

void func_80044464(void *arg0) {
    void *temp_v0;
    u8 *p;

    func_800170B4(0x7D);
    if (*(s32 *)((s8 *)arg0 + 0x5C) != 0) {
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            *(s32 *)((s8 *)temp_v0 + 0x80) = *(s32 *)((s8 *)arg0 + 0x80);
            *(s32 *)((s8 *)temp_v0 + 0x5C) = *(s32 *)((s8 *)arg0 + 0x5C);
            *(u16 *)((s8 *)temp_v0 + 0x66) = *(u16 *)((s8 *)arg0 + 0x66);
        }
    }
    func_80052C20(3);
    releaseEntity(arg0);
    p = (u8 *) &sEnemyCounts;
    p[2] = p[2] - 1;
}
