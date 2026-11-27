#include "common_local_source_103079215846.h"

s32 releaseEntity();
extern void *sActorUpdateParam;

void func_8004CA44(void *arg0) {
    s32 temp_v1;
    s8 temp_v0;

    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x6E00;
    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = -0x1C - (temp_v1 >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = temp_v0;
    (*(s8 *)((char *)(arg0) + 0x72)) = temp_v0;
    (*(s8 *)((char *)(arg0) + 0x71)) = temp_v0;
    (*(s32 *)((char *)(arg0) + 0x1C)) = (s32) (*(s32 *)((char *)sActorUpdateParam + 0x1C));
    if ((*(s32 *)((char *)(arg0) + 0x34)) >= 0x21) {
        releaseEntity();
    }
}
