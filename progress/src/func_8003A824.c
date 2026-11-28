extern void applyVelocity(void *);
extern void applyScaledVelocity(void *);
extern void releaseEntity(void *);

void func_8003A824(void *entity) {
    s32 alpha;
    s32 expired;

    alpha = *(u8 *)((s8 *)entity + 0x71);
    applyVelocity(entity);
    expired = alpha - 1 < 5;
    alpha--;
    *(u8 *)((s8 *)entity + 0x73) = alpha;
    *(u8 *)((s8 *)entity + 0x72) = alpha;
    *(u8 *)((s8 *)entity + 0x71) = alpha;
    if (expired || *(u8 *)((s8 *)entity + 0x76) != 0) {
        releaseEntity(entity);
        return;
    }
    applyScaledVelocity(entity);
}
