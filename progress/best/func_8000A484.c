/* adapted from similar verified C in func_8006FA60 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in serviceMailboxCommands in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 storeWord(u32, u32);
s32 readRomWord(u32);
void func_800095DC(s32);
void func_8000A228(s32);
s32 func_800702A4(void);
void func_80057E70(s32);
extern s32 D_8016A3B8;
extern u8 D_8016A560;
extern u8 D_800FA512;

/* Polls the PI command mailbox and dispatches each command: 2 is acknowledged on its own, commands 16-24 update sound/flag state, and the mailbox is cleared after each one. */ /* Polls the PI command mailbox and runs each command the cart sends: 2 ends the current session, 16-24 change sound/flag state, and anything else is acknowledged and waited on until the mailbox clears. */ void func_8000A484(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = readRomWord(0xB1FFFFF0)) == 0) {
            func_800095DC(1000);
        }
        if (command == 2) {
            storeWord(0xB1FFFFFC, 0);
            func_800095DC(1000);
        } else {
            storeWord(0xB1FFFFFC, 0x101);
            while (readRomWord(0xB1FFFFF0) == command) {
                func_800095DC(500);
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
                    D_8016A560 = 0;
                    D_800FA512 = 0;
                    D_8016A3B8 &= ~1;
                    func_80057E70(func_800702A4() & ~1);
                    break;
                case 19:
                    D_800FA512 = 0;
                    D_8016A560 = 0;
                    break;
                case 20:
                    D_800FA512 = 0xFF;
                    break;
                case 21:
                    D_800FA512 = 0;
                    break;
                case 22:
                    storeWord(0xB1FE0000, (D_800FA512 << 24) | (D_8016A560 << 16));
                    break;
                case 23:
                    func_8000A228(2);
                    break;
                case 24:
                    func_8000A228(1);
                    break;
                }
                storeWord(0xB1FFFFFC, 0);
                while (readRomWord(0xB1FFFFF0) == 1) {
                    func_800095DC(500);
                }
            }
        }
    } while (keepRunning != 0 || D_800FA512 == 0);
}
