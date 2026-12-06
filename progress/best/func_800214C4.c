u64 osGetTime(void);
extern u64 D_80071FA8;
extern u64 D_80071FB0;
extern u64 D_80071FB8;
extern s32 sSlotLocked;

s32 func_800214C4(void) {
    D_80071FA8 = D_80071FB8;
    D_80071FB8 = (osGetTime() * 64) / 3;
    if (D_80071FA8 != 0) {
        D_80071FB0 += D_80071FB8 - D_80071FA8;
    }
    if (sSlotLocked != 0) {
        return 1;
    }
    return 2;
}
