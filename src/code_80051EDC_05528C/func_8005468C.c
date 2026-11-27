#include "common.h"

void playSoundEffect(s32);
s32 func_80027DA8(void);
s32 absS32(s32);
void applyVelocity(void *);
void releaseEntity(void *);
void func_8004FD00(void *);
void func_80052C20(s32);
extern u16 D_80075E14[];
extern u8 sEnemyCounts[];
extern s32 D_80078EAC;
extern s32 playerScores[];
typedef struct {
    s16 x;
    s16 y;
    char pad4[8];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    char pad12[0x22];
    s32 unk34;
    char pad38[4];
    s32 unk3C;
    char pad40[0xC];
    s32 unk4C;
    char pad50[0x1A];
    u16 unk6A;
    u8 unk6C;
    u8 pad6D;
    u8 unk6E;
    u8 pad6F;
    u8 unk70;
    char pad71[5];
    u8 unk76;
    char pad77[2];
    u8 unk79;
    char pad7A[0xB];
    u8 unk85;
} Ent5468C;

void func_8005468C(Ent5468C *e)
{
    u32 max;
    s32 i;
    s32 out;

    if (e->unk3C != 0x4D2 && e->unk6C == 0) {
        e->unkC = e->unkE = e->unk10 = 0xB33;
    }
    if (e->unk4C != 0) {
        e->unk76 = 0;
    }
    if (e->unk76 != 0) {
        e->unk76 = 0;
        playerScores[e->unk6E] += D_80075E14[e->unk34];
        if (e->unk34 < 3) {
            e->unk34++;
            e->unk6A++;
            playSoundEffect(0x7E);
        } else {
            e->unk85++;
            max = 3;
            if (func_80027DA8() == 0) {
                max = 2;
            }
            if (e->unk85 < max) {
                playSoundEffect(0x7E);
            }
            if (e->unk85 == max) {
                playSoundEffect(6);
                sEnemyCounts[0]--;
                func_80052C20(3);
                releaseEntity(e);
            }
        }
    }
    if (e->unk79 != D_80078EAC) {
        for (i = 0; i < (e->unk34 + 1) * 2; i++) {
            applyVelocity(e);
        }
    }
    if (e->unk70 != 0) {
        out = 0;
        if (absS32(e->x) >= 0x4E21 || absS32(e->y >= 0x3E81) != 0) {
            out = 1;
        }
        if (out != 0) {
            sEnemyCounts[1]--;
            func_80052C20(3);
            releaseEntity(e);
            return;
        }
    }
    if (e->unk3C != 0x4D2 && e->unk70 == 0) {
        func_8004FD00(e);
    }
}
