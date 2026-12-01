#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800871B0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CF10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095970 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqRunUntilMarker in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Chan {
    u8 pad0[4];
    u8 *pdata;
    u8 pad8[4];
    s32 time;
    u8 pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 handle;
    u8 pad48[0x74 - 0x48];
    s32 id;
    u8 pad78[0x9A - 0x78];
    u16 x9A;
    u8 pad9C[0xAA - 0x9C];
    u16 xAA;
    u16 xAC;
    u8 padAE[0xB7 - 0xAE];
    u8 xB7;
    u8 padB8[0xBB - 0xB8];
    u8 xBB;
    u8 padBC[0xD2 - 0xBC];
    u8 xD2;
    u8 xD3;
    u8 padD4[0x13C - 0xD4];
} Chan;

extern u8 *(*D_800834E0[])(Chan *, u8 *);
void MusHandleUnPause(s32);
void advanceSoundTrack(Chan *);
void advanceVoiceSequence(Chan *);
s32 startSeqBank(void);
extern s32 gAudioVoiceCount;
extern Chan *gAudioVoices;

/* Runs the bytecode of every channel with this sequence id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */
s32 runSeqUntilMarker(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *cursor;
    u8 opcode;
    u8 ctrl;
    u8 lenByte;
    u8 *nextPtr;
    s32 len;
    u8 *afterLen;

    handle = startSeqBank();
    chan = gAudioVoices;
    for (i = 0; i < gAudioVoiceCount; i++, chan++) {
        if (chan->handle != handle || chan->id != seqId || chan->pdata == NULL) {
            continue;
        }
    next:
            cursor = chan->pdata;
            opcode = *cursor;
            if (opcode >= 0x80) {
                if (opcode == 0xAB && cursor[1] == stopMarker) {
                    goto done;
                }
                chan->pdata = D_800834E0[opcode & 0x7F](chan, cursor + 1);
            } else {
                chan->pdata = cursor + 1;
                if (chan->xD2 != 0) {
                    chan->pdata = cursor + 2;
                    ctrl = cursor[1];
                    chan->xBB = ctrl;
                    if (ctrl >= 0x80) {
                        chan->xBB = ctrl & 0x7F;
                        chan->xD2 = 0;
                        chan->xD3 = chan->xBB;
                    }
                } else {
                    chan->xBB = chan->xD3;
                }
                if (chan->xAC == 0 || chan->xB7 != 0) {
                    nextPtr = chan->pdata;
                    chan->xB7 = 0;
                    chan->pdata = nextPtr + 1;
                    lenByte = nextPtr[0];
                    if (lenByte < 0x80) {
                        chan->x9A = lenByte;
                    } else {
                        chan->pdata = nextPtr + 2;
                        chan->x9A = nextPtr[1] + ((lenByte & 0x7F) << 8);
                    }
                } else {
                    chan->x9A = chan->xAC;
                }
                chan->time += chan->x9A << 8;
            }
        if (chan->pdata != NULL) {
            goto next;
        }
    done:
        chan->x3C = chan->time;
        if (chan->pdata != NULL) {
            nextPtr = chan->pdata;
            len = nextPtr[2];
            afterLen = nextPtr + 3;
            if (len >= 0x80) {
                len &= 0x7F;
                len <<= 8;
                len |= nextPtr[3];
                afterLen = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->x9A = len;
            chan->pdata = afterLen;
            chan->time -= len << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            advanceSoundTrack(chan);
        }
        if (chan->x34 != 0) {
            advanceVoiceSequence(chan);
        }
    }
    MusHandleUnPause(handle);
    return handle;
}
