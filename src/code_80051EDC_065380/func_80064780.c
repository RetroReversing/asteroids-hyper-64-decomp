#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    unsigned int inst1;
    unsigned int inst2;
    unsigned int inst3;
    unsigned int inst4;
} __osExceptionVector;

extern __osExceptionVector func_80063D40;
extern unsigned long long D_800834B0;
extern s32 sViClock;
extern s32 sHardwareReady;
extern s32 osTvType;
extern s32 osResetType;
extern u8 osAppNMIBuffer[];

void bzero(void *, s32);
void func_8005A3E0(void);
void saveCartTimingRegs(void);
u32 getCauseReg(void);
u32 getStatusReg(void);
u32 setFpcsr(u32);
void setStatusReg(u32);
void func_80064B20(void);
s32 siRawReadIo(u32, u32 *);
s32 siRawWriteIo(u32, u32);
void osInvalICache(void *, s32);
void osWritebackDCache(void *, s32);

/* Boot-time hardware setup: enables the FPU, resets the PIF, installs the
   exception vectors, clears the NMI buffer on cold boot, picks the VI clock
   from the TV type, and sets up the audio interface. */
void func_80064780(void) {
    u32 pifdata;

    sHardwareReady = 1;
    setStatusReg(getStatusReg() | 0x20000000);
    setFpcsr(0x01000800);
    while (siRawReadIo(0x1FC007FC, &pifdata)) {
        ;
    }
    while (siRawWriteIo(0x1FC007FC, pifdata | 8)) {
        ;
    }
    *(__osExceptionVector *)0x80000000 = func_80063D40;
    *(__osExceptionVector *)0x80000080 = func_80063D40;
    *(__osExceptionVector *)0x80000100 = func_80063D40;
    *(__osExceptionVector *)0x80000180 = func_80063D40;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    saveCartTimingRegs();
    func_8005A3E0();
    func_80064B20();
    D_800834B0 = D_800834B0 * 3 / 4ULL;
    if (osResetType == 0) {
        bzero(osAppNMIBuffer, 0x40);
    }
    if (osTvType == 0) {
        sViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        sViClock = 0x02E6025C;
    } else {
        sViClock = 0x02E6D354;
    }
    if (getCauseReg() & 0x1000) {
        while (1) {
            ;
        }
    }
    *(volatile u32 *)0xA4500008 = 1;
    *(volatile u32 *)0xA4500010 = 0x3FFF;
    *(volatile u32 *)0xA4500014 = 0xF;
}

