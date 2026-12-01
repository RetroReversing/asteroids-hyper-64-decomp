#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to piWriteDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 piDomainCache[];
extern s32 D_A0000000;
/* Writes one word to a PI device address. First waits for any pending PI DMA to finish, then
   reprograms the domain timing registers if the handle's cached values differ from the new ones. */
/* Writes one word to a PI device address after waiting for DMA idle and reprogramming domain timing if needed. */ /* Writes one word to a PI device address after waiting for DMA idle and reprogramming domain timing if needed. */ /* Writes one word to a PI device address after waiting for DMA idle and reprogramming domain timing if needed */ s32 piWriteDomainWord(u8 *dev, s32 offset, s32 *word) {
    u8 *cachedCfg;
    u8 *cfg;
    s32 domain;
    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = dev[9];
    cachedCfg = (u8 *)(unsigned long)piDomainCache[domain];
    if (cachedCfg[4] != dev[4]) {
        cfg = cachedCfg;
        if (domain == 0) {
            if (cfg[5] != dev[5]) *(vu32 *)0xA4600014 = dev[5];
            if (cfg[6] != dev[6]) *(vu32 *)0xA460001C = dev[6];
            if (cfg[7] != dev[7]) *(vu32 *)0xA4600020 = dev[7];
            if (cfg[8] != dev[8]) *(vu32 *)0xA4600018 = dev[8];
        } else {
            if (cfg[5] != dev[5]) *(vu32 *)0xA4600024 = dev[5];
            if (cfg[6] != dev[6]) *(vu32 *)0xA460002C = dev[6];
            if (cfg[7] != dev[7]) *(vu32 *)0xA4600030 = dev[7];
            if (cfg[8] != dev[8]) *(vu32 *)0xA4600028 = dev[8];
        }
        cfg[4] = dev[4];
        cfg[5] = dev[5];
        cfg[6] = dev[6];
        cfg[7] = dev[7];
        cfg[8] = dev[8];
    }
    *(s32 *)(unsigned long)(*(u32 *)(dev + 0xC) | (u32)offset | 0xA0000000U) = (s32)word;
    return 0;
}
