/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s16 D_8006DEA8;
extern s16 D_8006DEAA;

typedef struct { int field_0; int field_4; int field_8; } __repair_record_arg0;
s32 func_8000BD44(void *arg0) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    register void *temp_a0_4;
    void *temp_a0_5;

    temp_a0_2 = arg0 + 8;
    temp_a0_3 = temp_a0_2 + 8;
    temp_a0_4 = temp_a0_3 + 8;
    temp_a0_5 = temp_a0_4 + 8;
    *((int *)((char *)arg0 + 0)) = 0xE7000000;
    ((__repair_record_arg0*)arg0)->field_4 = 0;
    (*(s32 *)((char *)(temp_a0_2) + 4)) = 0x300000;
    ((__repair_record_arg0*)arg0)->field_8 = 0xE3000A01;
    (*(s32 *)((char *)(temp_a0_2) + 8)) = 0xE200001C;
    (*(s32 *)((char *)(temp_a0_3) + 8)) = 0xF7000000;
    (*(s32 *)((char *)(temp_a0_3) + 4)) = 0x0F0A4000;
    temp_a0 = temp_a0_5 + 8;
    (*(s32 *)((char *)(temp_a0_4) + 4)) = 0x10001;
    (*(s32 *)((char *)(temp_a0_5) + 4)) = 0;
    (*(s32 *)((char *)(temp_a0_4) + 8)) = (s32) (((((int)D_8006DEA8 - 1) & 0x3FF) << 0xE) | ((((D_8006DEAA - 1) & 0x3FF) * 4) | 0xF6000000));
    (*(s32 *)((char *)(temp_a0_5) + 8)) = 0xE7000000;
    (*(s32 *)((char *)(temp_a0) + 4)) = 0;
    return temp_a0 + 8;
}
