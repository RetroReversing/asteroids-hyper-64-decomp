#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800A06EC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041100 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A9AC (matched), with its names changed by decompdecomp */
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 D_800FAEA0[];
extern u8 gNumControllers;

/* Copies each controller's pak-check status into contStatus and sets its bit in connectedMask when it answered without error. */ void contGetPakStatus(u8 *connectedMask, OSContStatus *contStatus)
{
    u8 *reqPtr;
    __OSContRequesFormat req;
    int contIdx;
    u8 mask = 0;

    reqPtr = D_800FAEA0;

    for (contIdx = 0; contIdx < gNumControllers; contIdx++, reqPtr += sizeof(req), contStatus++) {
        req = *((__OSContRequesFormat *)reqPtr);
        contStatus->errno = ((req.rxsize & 0xC0) >> 4);

        if (contStatus->errno != 0) {
            continue;
        }

        contStatus->type = (req.typel << 8) | req.typeh;
        contStatus->status = req.status;
        mask |= (1 << contIdx);
    }
    *connectedMask = mask;
}

