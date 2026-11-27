/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 checkEntityCollisions();
void *allocEntity();
s32 releaseEntity();

void func_8003BF38(void *arg0) {
    unsigned char temp_v0;
    s32 temp_v0_3;
    u8 var_v0;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_v0_2;

    (*(s8 *)((char *)(arg0) + 0x74)) = 2;
    /*__repair_chain_scope*/do { temp_v0 = (*(s32 *)((char *)(arg0) + 0x34)) + 1;
    temp_a0 = (*(u16 *)((char *)(arg0) + 0x3E)); } while (0);
    temp_v0_2 = (void *) ((*(u16 *)((char *)(arg0) + 0x10))); temp_v1 = (temp_a0) + (u32) temp_v0_2;
    /*__repair_chain_scope*/loop_goto_1:
    {
 (*(s32 *)((char *)(arg0) + 0x34)) = temp_v0;
    (*(u16 *)((char *)(arg0) + 0x10)) = temp_v1;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    (*(u16 *)((char *)(arg0) + 0xE)) = temp_v1;
    (*(u16 *)((char *)(arg0) + 0xC)) = temp_v1;
    if (temp_v0 == 2) {
        if ((*(u16 *)((char *)(arg0) + 0x6A)) == 0xE) {
            temp_v0_2 = allocEntity();
            if (temp_v0_2 != NULL) {
                (*(u16 *)((char *)(temp_v0_2) + 0)) = (u16) (*(u16 *)((char *)(arg0) + 0));
                do { (*(u16 *)((char *)(temp_v0_2) + 2)) = (u16) (*(u16 *)((char *)(arg0) + 2));
                (*(s32 *)((char *)(temp_v0_2) + 0x80)) = 0x65;
                (*(s16 *)((char *)(temp_v0_2) + 0x6A)) = 0xD;
                (*(s32 *)((char *)(temp_v0_2) + 0x3C)) = 0x100;
                (*(s8 *)((char *)(temp_v0_2) + 0x78)) = 3;
                (*(s8 *)((char *)(temp_v0_2) + 0x84)) = 1;
                (*(s8 *)((char *)(temp_v0_2) + 0x77)) = 0;
                (*(s8 *)((char *)(temp_v0_2) + 0x74)) = (s8) temp_v0;
                (*(s32 *)((char *)(temp_v0_2) + 0x34)) = 0;
                (*(u8 *)((char *)(temp_v0_2) + 0x73)) = 0x96; } while (0);
                (*(u8 *)((char *)(temp_v0_2) + 0x72)) = 0x96;
                (*(u16 *)((char *)(temp_v0_2) + 4)) = (u16) (*(u16 *)((char *)(arg0) + 4));
                (*(u8 *)((char *)(temp_v0_2) + 0x71)) = 0x96;
            }
            goto block_4;
        }
        goto block_6;
    }
block_4:
    if ((*(u16 *)((char *)(arg0) + 0x6A)) == 0xE) {
        checkEntityCollisions(arg0, 0x12C, 0x1F3);
        var_v0 = 0x96;
    } else {
block_6:
        var_v0 = 0x2D - ((*(u8 *)((char *)(arg0) + 0x37)) * 2);
    }
    (*(s8 *)((char *)(arg0) + 0x73)) = var_v0;
    (*(s8 *)((char *)(arg0) + 0x72)) = var_v0;
    (*(s8 *)((char *)(arg0) + 0x71)) = var_v0;
    do { temp_v0_3 = (*(s32 *)((char *)(arg0) + 0x34)); } while (0);
    (*(s8 *)((char *)(arg0) + 0x77)) = (s8) (temp_v0_3 >> 1);
    if (((*(s32 *)((char *)(arg0) + 0x34))) >= 0x14) {
        releaseEntity(arg0);
    }
}
