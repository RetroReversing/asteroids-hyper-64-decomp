#include "common.h"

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

s32 playSoundEffect(s16);
void applyVelocity(void *);
void releaseEntity(void *);
s32 findHitInKindRange(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_8004FD00(void *);
extern void *sActorUpdateParam[];

void func_80042DD0(void *arg0) {
    s32 temp_v0;
    s8 temp_v1;

    applyVelocity(arg0);
    func_8004FD00(arg0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    temp_v1 = -0x38 - (temp_v0 >> 1);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v1;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v1;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v1;
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 0x12D) {
        releaseEntity(arg0);
    }
    if (findHitInKindRange(arg0, 0xC8, 0xC8) != 0) {
        playSoundEffect(0x98);
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(sActorUpdateParam[0], u16 *, 0);
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(sActorUpdateParam[0], u16 *, 2);
        temp_v1 = M2C_FIELD(sActorUpdateParam[0], u8 *, 0x75) + 1;
        M2C_FIELD(arg0, s8 *, 0x78) = 0x63;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s8 *, 0x75) = temp_v1;
    }
}
