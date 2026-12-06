#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006FA60 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in serviceMailboxCommands in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 storeWord(u32, u32);
s32 readRomWord(u32);
void spinDelay(s32);
void loadCartBlockToRam(void);
s32 getCop0Status(void);
void transferCartBlock(s32);
void setCop0Status(s32);
extern s32 D_800FA368;
extern u8 D_800FA510;
extern u8 D_800FA512;

/* Polls the PI command mailbox and runs each command the cart sends: 2 ends the session, 16-24 change sound/flag state, and the mailbox is cleared after each one. */ /* Polls the PI command mailbox and dispatches each command: 2 is acknowledged on its own, commands 16-24 update sound/flag state, and the mailbox is cleared after each one. */ /* Polls the PI command mailbox and runs each command the cart sends: 2 ends the current session, 16-24 change sound/flag state, and anything else is acknowledged and waited on until the mailbox clears. */ void serviceCartCommands(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = readRomWord(0xB1FFFFF0)) == 0) {
            spinDelay(1000);
        }
        if (command == 2) {
            storeWord(0xB1FFFFFC, 0);
            spinDelay(1000);
        } else {
            storeWord(0xB1FFFFFC, 0x101);
            while (readRomWord(0xB1FFFFF0) == command) {
                spinDelay(500);
            }
            if (readRomWord(0xB1FFFFF0) == 2) {
                storeWord(0xB1FFFFFC, 0);
            } else {
                switch (command) {
                case 16:
                    break;
                case 17:
                    keepRunning = 0;
                    break;
                case 18:
                    D_800FA368 &= ~1;
                    D_800FA510 = 0;
                    D_800FA512 = 0;
                    setCop0Status(getCop0Status() & ~1);
                    break;
                case 19:
                    D_800FA512 = 0;
                    D_800FA510 = 0;
                    break;
                case 20:
                    D_800FA512 = 0xFF;
                    break;
                case 21:
                    D_800FA512 = 0;
                    break;
                case 22:
                    storeWord(0xB1FE0000, (D_800FA512 << 24) | (D_800FA510 << 16));
                    break;
                case 23:
                    transferCartBlock(2);
                    break;
                case 24:
                    transferCartBlock(1);
                    break;
                case 25:
                    loadCartBlockToRam();
                    break;
                }
                storeWord(0xB1FFFFFC, 0);
                while (readRomWord(0xB1FFFFF0) == 1) {
                    spinDelay(500);
                }
            }
        }
    } while (keepRunning != 0 || D_800FA512 == 0);
    storeWord(0xB1FFFFF0, 0);
}

