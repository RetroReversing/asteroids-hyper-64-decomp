#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 sendDriveRequest(s32, s32);
s32 sendCartRequest(s32);
void resetPlaybackState(void);
s32 writeFileChunked(s32, u8 *, u32);
extern u8 D_80001860[];
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u32 sPadButtons[];
extern u16 **D_800F2120;
extern u8 sEntryFlags[];
extern u8 sAltEntryFlags[];
extern u8 sThirdEntryFlags[];
extern s32 sStateCounter;

/* Per-frame demo handling: while a demo is recording, packs the pad button bits into sPadButtons and writes the buffer to DEMO1.DAT when full; otherwise it stores the pad state into the flag tables used during playback. Stops playback on any button press. */ void updateDemoInputRecording(void) {
    s32 b0_0, b0_1, b0_2, b0_3, b0_4, b0_5, b0_6, b0_7, b0_8, b0_9, b0_10, b0_11, b0_12, b0_13;
    s32 b1_0, b1_1, b1_2, b1_3, b1_4, b1_5, b1_6, b1_7, b1_8, b1_9, b1_10, b1_11, b1_12, b1_13;
    s32 b2_0, b2_1, b2_2, b2_3, b2_4, b2_5, b2_6, b2_7, b2_8, b2_9, b2_10, b2_11, b2_12, b2_13;
    s32 b3_0, b3_1, b3_2, b3_3, b3_4, b3_5, b3_6, b3_7, b3_8, b3_9, b3_10, b3_11, b3_12, b3_13;
    s32 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;

    if (sStateCounter != 0) {
        b1_0 = 0;
        b1_1 = 0;
        b1_2 = 0;
        b1_3 = 0;
        b1_4 = 0;
        b1_5 = 0;
        b1_6 = 0;
        b1_7 = 0;
        b1_8 = 0;
        b1_9 = 0;
        b1_10 = 0;
        b1_11 = 0;
        b1_12 = 0;
        b1_13 = 0;
        b2_0 = 0;
        b2_1 = 0;
        b2_2 = 0;
        b2_3 = 0;
        b2_4 = 0;
        b2_5 = 0;
        b2_6 = 0;
        b2_7 = 0;
        b2_8 = 0;
        b2_9 = 0;
        b2_10 = 0;
        b2_11 = 0;
        b2_12 = 0;
        b2_13 = 0;
        b3_0 = 0;
        b3_1 = 0;
        b3_2 = 0;
        b3_3 = 0;
        b3_4 = 0;
        b3_5 = 0;
        b3_6 = 0;
        b3_7 = 0;
        b3_8 = 0;
        b3_9 = 0;
        b3_10 = 0;
        b3_11 = 0;
        b3_12 = 0;
        b3_13 = 0;
        t0 = *D_800F2120[0] & 0x200;
        b0_0 = t0 != 0;
        t1 = *D_800F2120[0] & 0x100;
        b0_1 = t1 != 0;
        t2 = *D_800F2120[0] & 0x800;
        b0_2 = t2 != 0;
        t3 = *D_800F2120[0] & 0x400;
        b0_3 = t3 != 0;
        t4 = *D_800F2120[0] & 0x1000;
        b0_4 = t4 != 0;
        t5 = *D_800F2120[0] & 0x8000;
        b0_5 = t5 != 0;
        t6 = *D_800F2120[0] & 0x4000;
        b0_6 = t6 != 0;
        t7 = *D_800F2120[0] & 0x2;
        b0_7 = t7 != 0;
        t8 = *D_800F2120[0] & 0x1;
        b0_8 = t8 != 0;
        t9 = *D_800F2120[0] & 0x8;
        b0_9 = t9 != 0;
        t10 = *D_800F2120[0] & 0x4;
        b0_10 = t10 != 0;
        t11 = *D_800F2120[0] & 0x20;
        b0_11 = t11 != 0;
        t12 = *D_800F2120[0] & 0x10;
        b0_12 = t12 != 0;
        t13 = *D_800F2120[0] & 0x2000;
        b0_13 = t13 != 0;
        if (*D_800F2120[0] != 0 && D_8006DFA0 != 0) {
            D_8006DFA0 = 0;
            resetPlaybackState();
            return;
        }
        if (D_8006DFA0 == 0) {
            D_8006E080[0] = b0_0;
            D_8006E080[1] = b0_1;
            D_8006E080[2] = b0_2;
            D_8006E080[3] = b0_3;
            D_8006E080[4] = b0_4;
            D_8006E080[5] = b0_5;
            D_8006E080[6] = b0_6;
            D_8006E080[7] = b0_7;
            D_8006E080[8] = b0_8;
            D_8006E080[9] = b0_9;
            D_8006E080[10] = b0_10;
            D_8006E080[11] = b0_11;
            D_8006E080[12] = b0_12;
            D_8006E080[13] = b0_13;
        } else {
            D_8006E080[0] = 0;
            D_8006E080[1] = 0;
            D_8006E080[2] = 0;
            D_8006E080[3] = 0;
            D_8006E080[4] = 0;
            D_8006E080[5] = 0;
            D_8006E080[6] = 0;
            D_8006E080[7] = 0;
            D_8006E080[8] = 0;
            D_8006E080[9] = 0;
            D_8006E080[10] = 0;
            D_8006E080[11] = 0;
            D_8006E080[12] = 0;
            D_8006E080[13] = 0;
        }
        if (D_8006DFA4 != 0) {
            if (sPadIndex < 0x400) {
                u32 val = b0_0 != 0;
                if (b0_1) val |= 2;
                if (b0_5) val |= 4;
                if (b0_6) val |= 8;
                if (b0_12) val |= 0x10;
                if (b0_13) val |= 0x20;
                if (b0_7) val |= 0x40;
                if (b0_10) val |= 0x80;
                sPadButtons[sPadIndex] = val;
                sPadIndex++;
            } else {
                s32 handle;
                D_8006DFA4 = 0;
                handle = sendDriveRequest((s32) D_80001860, 0);
                if (handle != -1) {
                    writeFileChunked(handle, (u8 *) sPadButtons, 0x1000);
                    sendCartRequest(handle);
                }
            }
        } else if (D_8006DFA0 != 0) {
            if (sPadIndex >= 0x3FF) {
                D_8006DFA0 = 0;
                resetPlaybackState();
                return;
            }
            sPadIndex++;
        }
        if (sStateCounter >= 2) {
            if (*D_800F2120[0] != 0 && D_8006DFA0 != 0) {
                D_8006DFA0 = 0;
                resetPlaybackState();
                return;
            }
            if (*D_800F2120[1] & 0x200) b1_0 = 1;
            if (*D_800F2120[1] & 0x100) b1_1 = 1;
            if (*D_800F2120[1] & 0x800) b1_2 = 1;
            if (*D_800F2120[1] & 0x400) b1_3 = 1;
            if (*D_800F2120[1] & 0x1000) b1_4 = 1;
            if (*D_800F2120[1] & 0x8000) b1_5 = 1;
            if (*D_800F2120[1] & 0x4000) b1_6 = 1;
            if (*D_800F2120[1] & 0x2) b1_7 = 1;
            if (*D_800F2120[1] & 0x1) b1_8 = 1;
            if (*D_800F2120[1] & 0x8) b1_9 = 1;
            if (*D_800F2120[1] & 0x4) b1_10 = 1;
            if (*D_800F2120[1] & 0x20) b1_11 = 1;
            if (*D_800F2120[1] & 0x10) b1_12 = 1;
            if (*D_800F2120[1] & 0x2000) b1_13 = 1;
            sEntryFlags[0] = b1_0;
            sEntryFlags[1] = b1_1;
            sEntryFlags[2] = b1_2;
            sEntryFlags[3] = b1_3;
            sEntryFlags[4] = b1_4;
            sEntryFlags[5] = b1_5;
            sEntryFlags[6] = b1_6;
            sEntryFlags[7] = b1_7;
            sEntryFlags[8] = b1_8;
            sEntryFlags[9] = b1_9;
            sEntryFlags[10] = b1_10;
            sEntryFlags[11] = b1_11;
            sEntryFlags[12] = b1_12;
            sEntryFlags[13] = b1_13;
        if (sStateCounter >= 3) {
            if (*D_800F2120[2] != 0 && D_8006DFA0 != 0) {
                D_8006DFA0 = 0;
                resetPlaybackState();
                return;
            }
            if (*D_800F2120[2] & 0x200) b2_0 = 1;
            if (*D_800F2120[2] & 0x100) b2_1 = 1;
            if (*D_800F2120[2] & 0x800) b2_2 = 1;
            if (*D_800F2120[2] & 0x400) b2_3 = 1;
            if (*D_800F2120[2] & 0x1000) b2_4 = 1;
            if (*D_800F2120[2] & 0x8000) b2_5 = 1;
            if (*D_800F2120[2] & 0x4000) b2_6 = 1;
            if (*D_800F2120[2] & 0x2) b2_7 = 1;
            if (*D_800F2120[2] & 0x1) b2_8 = 1;
            if (*D_800F2120[2] & 0x8) b2_9 = 1;
            if (*D_800F2120[2] & 0x4) b2_10 = 1;
            if (*D_800F2120[2] & 0x20) b2_11 = 1;
            if (*D_800F2120[2] & 0x10) b2_12 = 1;
            if (*D_800F2120[2] & 0x2000) b2_13 = 1;
            sAltEntryFlags[0] = b2_0;
            sAltEntryFlags[1] = b2_1;
            sAltEntryFlags[2] = b2_2;
            sAltEntryFlags[3] = b2_3;
            sAltEntryFlags[4] = b2_4;
            sAltEntryFlags[5] = b2_5;
            sAltEntryFlags[6] = b2_6;
            sAltEntryFlags[7] = b2_7;
            sAltEntryFlags[8] = b2_8;
            sAltEntryFlags[9] = b2_9;
            sAltEntryFlags[10] = b2_10;
            sAltEntryFlags[11] = b2_11;
            sAltEntryFlags[12] = b2_12;
            sAltEntryFlags[13] = b2_13;
        if (sStateCounter >= 4) {
            if (*D_800F2120[0] != 0 && D_8006DFA0 != 0) {
                D_8006DFA0 = 0;
                resetPlaybackState();
                return;
            }
            if (*D_800F2120[3] & 0x200) b3_0 = 1;
            if (*D_800F2120[3] & 0x100) b3_1 = 1;
            if (*D_800F2120[3] & 0x800) b3_2 = 1;
            if (*D_800F2120[3] & 0x400) b3_3 = 1;
            if (*D_800F2120[3] & 0x1000) b3_4 = 1;
            if (*D_800F2120[3] & 0x8000) b3_5 = 1;
            if (*D_800F2120[3] & 0x4000) b3_6 = 1;
            if (*D_800F2120[3] & 0x2) b3_7 = 1;
            if (*D_800F2120[3] & 0x1) b3_8 = 1;
            if (*D_800F2120[3] & 0x8) b3_9 = 1;
            if (*D_800F2120[3] & 0x4) b3_10 = 1;
            if (*D_800F2120[3] & 0x20) b3_11 = 1;
            if (*D_800F2120[3] & 0x10) b3_12 = 1;
            if (*D_800F2120[3] & 0x2000) b3_13 = 1;
            sThirdEntryFlags[0] = b3_0;
            sThirdEntryFlags[1] = b3_1;
            sThirdEntryFlags[2] = b3_2;
            sThirdEntryFlags[3] = b3_3;
            sThirdEntryFlags[4] = b3_4;
            sThirdEntryFlags[5] = b3_5;
            sThirdEntryFlags[6] = b3_6;
            sThirdEntryFlags[7] = b3_7;
            sThirdEntryFlags[8] = b3_8;
            sThirdEntryFlags[9] = b3_9;
            sThirdEntryFlags[10] = b3_10;
            sThirdEntryFlags[11] = b3_11;
            sThirdEntryFlags[12] = b3_12;
            sThirdEntryFlags[13] = b3_13;
            }
        }
        }
    }
}

