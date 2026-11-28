extern void applyVelocity(void *);
extern void releaseEntity(void *);

void func_8003A790(void *arg0) {
    s32 alpha;
    s32 expired;

    alpha = *(u8 *)((s8 *)arg0 + 0x71);
    applyVelocity(arg0);
    expired = alpha - 1 < 0x81;
    alpha--;
    *(u8 *)((s8 *)arg0 + 0x73) = alpha;
    *(u8 *)((s8 *)arg0 + 0x72) = alpha;
    *(u8 *)((s8 *)arg0 + 0x71) = alpha;
    if (expired || *(u8 *)((s8 *)arg0 + 0x76) != 0) {
        releaseEntity(arg0);
        return;
    }
    *(s32 *)((s8 *)arg0 + 0x18) -= *(s32 *)((s8 *)arg0 + 0x20) >> 8;
    *(s32 *)((s8 *)arg0 + 0x14) += *(s32 *)((s8 *)arg0 + 0x24) >> 8;
}
