typedef struct { s32 header; s32 data; s32 bank; s32 unused; } SlotLoad;
s32 func_80065190();
s32 countVoicesMatchingMask();
void * func_80065A90();
extern s32 D_8006DF60;
extern s32 sSlotAssetsLoaded;
extern s16 sRequestedSlot;
extern SlotLoad sSlotLoadAddrs[];

/* Loads the requested slot's assets once the slot tables are ready and the blocking checks pass, and stores the bank the data loaded into. */ void loadRequestedSlot(void) {
    if ((sSlotAssetsLoaded != 0) && (D_8006DF60 == 0) && (countVoicesMatchingMask(2) == 0)) {
        func_80065A90(sSlotLoadAddrs[sRequestedSlot].header);
        sSlotLoadAddrs[sRequestedSlot].bank = func_80065190(sSlotLoadAddrs[sRequestedSlot].data);
    }
}
