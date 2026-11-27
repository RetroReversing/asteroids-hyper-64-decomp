#include "common_local_source_103079215998.h"

/* adapted from similar verified C in __osPfsRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern OSPifRam D_800FAEA0;
extern u8 D_800FAE60;
extern u8 D_800FAE1C;

/* Fills the PIF buffer with one controller-pak request block per channel, then writes the end-of-list byte. */ void __osPfsRequestData(u8 cmd) {
    u8* cursor = (u8*)&D_800FAEA0;
    __OSContRequesFormat req;
    int i;

    D_800FAE60 = cmd;
    D_800FAEA0.pifstatus = 1 ;
    req.dummy = 0xff ;
    req.txsize = 1 ;
    req.rxsize = 3 ;
    req.cmd = cmd;
    req.typeh = 0xff ;
    req.typel = 0xff ;
    req.status = 0xff ;
    req.dummy1 = 0xff ;

    for (i = 0; i < D_800FAE1C; i++) {
        *((__OSContRequesFormat*)cursor) = req;
        cursor += sizeof(__OSContRequesFormat);
    }

    *cursor = 0xfe ;
}
