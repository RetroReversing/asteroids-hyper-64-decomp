#include "common_local_source_103079215998.h"

/* adapted from similar verified C in osPfsRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern OSPifRam D_800FAEA0;
extern u8 D_800FAE60;
extern u8 gNumControllers;

/* Fills the PIF buffer with one controller-pak request block per controller, then writes the end-of-list byte 0xFE. */ /* Fills the PIF buffer with one controller-pak request block per channel, then writes the end-of-list byte. */ void osPfsRequestData(u8 pfsCmd) {
    u8* entry = (u8*)&D_800FAEA0;
    __OSContRequesFormat blockReq;
    int i;

    D_800FAE60 = pfsCmd;
    D_800FAEA0.pifstatus = 1 ;
    blockReq.dummy = 0xff ;
    blockReq.txsize = 1 ;
    blockReq.rxsize = 3 ;
    blockReq.cmd = pfsCmd;
    blockReq.typeh = 0xff ;
    blockReq.typel = 0xff ;
    blockReq.status = 0xff ;
    blockReq.dummy1 = 0xff ;

    for (i = 0; i < gNumControllers; i++) {
        *((__OSContRequesFormat*)entry) = blockReq;
        entry += sizeof(__OSContRequesFormat);
    }

    *entry = 0xfe ;
}
