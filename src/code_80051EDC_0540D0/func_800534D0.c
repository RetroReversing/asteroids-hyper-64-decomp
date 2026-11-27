#include "common_local_source_103079215914.h"

void *allocEntity(void);
extern u16 D_80078C9C;
extern s32 sEnemyCounts;

void func_800534D0(void *arg0) {
    void *temp_v0;
    u8 *p;
    u16 v;

    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x1C)) = (s32) ((*(s32 *)((char *)(arg0) + 0x1C)) + 0x28);
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        p = (u8 *)&sEnemyCounts;
        p[3] = p[3] + 1;
        (*(s32 *)((char *)(temp_v0) + 0x34)) = 3;
        (*(s32 *)((char *)(temp_v0) + 0x80)) = 1;
        (*(void **)((char *)(temp_v0) + 0x4C)) = arg0;
        (*(void **)((char *)(arg0) + 0x48)) = temp_v0;
        v = D_80078C9C;
        (*(s16 *)((char *)(temp_v0) + 0x10)) = 0x333;
        (*(s16 *)((char *)(temp_v0) + 0xE)) = 0x333;
        (*(s16 *)((char *)(temp_v0) + 0xC)) = 0x333;
        (*(u16 *)((char *)(temp_v0) + 0x6A)) = v;
        (*(s8 *)((char *)(arg0) + 0x78)) = 5;
        (*(s32 *)((char *)((*(void **)((char *)(arg0) + 0x48))) + 0x20)) = 0x1333;
        (*(s32 *)((char *)((*(void **)((char *)(arg0) + 0x48))) + 0x24)) = 0x1333;
        (*(s8 *)((char *)(temp_v0) + 0x86)) = 4;
    }
}
