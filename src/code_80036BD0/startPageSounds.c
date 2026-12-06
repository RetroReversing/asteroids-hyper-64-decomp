#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *allocEntity();                              /* extern */
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sSoundPage;
extern s32 D_80078EA8;
extern M2C_UNK D_80078EB8;
extern u8 sTwoPlayerMode;

/* Starts the sound effects for the current sound page by filling free sound slots with their sound IDs and channels. */ void startPageSounds(void) {
    s8 altChannel;
    s8 altChannel2;
    void *slot;
    void *slot10;
    void *slot11;
    void *slot12;
    void *slotAmbient;
    void *slot2;
    void *slot3;
    void *slot4;
    void *slot5;
    void *slot6;
    void *slot7;
    void *slot8;
    void *slot9;
    void *altSlot;
    void *altSlot2;

    allocEntity();
    allocEntity();
    allocEntity();
    M2C_FIELD(&D_80078EB8, s8 *, 0) = 0;
    M2C_FIELD(&D_80078EB8, s8 *, 1) = 0;
    M2C_FIELD(&D_80078EB8, s8 *, 2) = 0;
    switch (sSoundPage) {
    case 2:
        slot = allocEntity();
        if (slot != NULL) {
            M2C_FIELD(slot, s32 *, 0x80) = 0x3EB;
        }
        break;
    case 5:
        slot2 = allocEntity();
        if (slot2 != NULL) {
            M2C_FIELD(slot2, s32 *, 0x80) = 0x3F1;
        }
        break;
    case 1:
        slot3 = allocEntity();
        if (slot3 != NULL) {
            M2C_FIELD(slot3, s32 *, 0x80) = 0x3F3;
        }
        break;
    case 6:
        slot4 = allocEntity();
        if (slot4 != NULL) {
            M2C_FIELD(slot4, s32 *, 0x80) = 0x3F3;
        }
        break;
    case 3:
        slot5 = allocEntity();
        if (slot5 != NULL) {
            M2C_FIELD(slot5, s32 *, 0x80) = 0x3F2;
        }
        break;
    case 4:
        slot6 = allocEntity();
        if (slot6 != NULL) {
            M2C_FIELD(slot6, s32 *, 0x80) = 0x3E9;
        }
        break;
    }
    slot7 = allocEntity();
    if (slot7 != NULL) {
        M2C_FIELD(slot7, s32 *, 0x80) = 0x408;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            altSlot = allocEntity();
            if (altSlot != NULL) {
                M2C_FIELD(altSlot, s32 *, 0x80) = 0x408;
                altChannel = 1;
                goto block_28;
            }
        } else if (D_8007280C != 0) {
            slot8 = allocEntity();
            if (slot8 != NULL) {
                M2C_FIELD(slot8, s32 *, 0x80) = 0x408;
                M2C_FIELD(slot8, s8 *, 0x6E) = 1;
            }
            slot9 = allocEntity();
            if (slot9 != NULL) {
                M2C_FIELD(slot9, s32 *, 0x80) = 0x408;
                M2C_FIELD(slot9, s8 *, 0x6E) = 2;
            }
            if (D_80072808 == 0) {
                altSlot = allocEntity();
                if (altSlot != NULL) {
                    M2C_FIELD(altSlot, s32 *, 0x80) = 0x408;
                    altChannel = 3;
block_28:
                    M2C_FIELD(altSlot, s8 *, 0x6E) = altChannel;
                }
            }
        }
    }
    slot10 = allocEntity();
    if (slot10 != NULL) {
        M2C_FIELD(slot10, s32 *, 0x80) = 0x40B;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            altSlot2 = allocEntity();
            if (altSlot2 != NULL) {
                M2C_FIELD(altSlot2, s32 *, 0x80) = 0x40B;
                altChannel2 = 1;
                goto block_43;
            }
        } else if (D_8007280C != 0) {
            slot11 = allocEntity();
            if (slot11 != NULL) {
                M2C_FIELD(slot11, s32 *, 0x80) = 0x40B;
                M2C_FIELD(slot11, s8 *, 0x6E) = 1;
            }
            slot12 = allocEntity();
            if (slot12 != NULL) {
                M2C_FIELD(slot12, s32 *, 0x80) = 0x40B;
                M2C_FIELD(slot12, s8 *, 0x6E) = 2;
            }
            if (D_80072808 == 0) {
                altSlot2 = allocEntity();
                if (altSlot2 != NULL) {
                    M2C_FIELD(altSlot2, s32 *, 0x80) = 0x40B;
                    altChannel2 = 3;
block_43:
                    M2C_FIELD(altSlot2, s8 *, 0x6E) = altChannel2;
                }
            }
        }
    }
    slotAmbient = allocEntity();
    if (slotAmbient != NULL) {
        M2C_FIELD(slotAmbient, s32 *, 0x80) = 0x40A;
        M2C_FIELD(slotAmbient, s8 *, 0x6C) = 1;
        D_80078EA8 = 1;
    }
}

