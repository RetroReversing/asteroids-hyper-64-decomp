#include "common_local_source_103079215659.h"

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

void func_8004277C(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
void func_8003DE64(void *, s32, s32, void *);
u32 func_80048314(s32, s32, s16);
extern short sSpriteScreenPos;
extern void *sActorUpdateParam;

void func_80042804(void *arg0) {
    func_8003DE64(arg0, 0x11, 0, sActorUpdateParam);
    if ((func_80048314(M2C_FIELD(&sSpriteScreenPos, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(&sSpriteScreenPos, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2), M2C_FIELD(&sSpriteScreenPos, s16 *, 0)) >= 0x1801U) || (M2C_FIELD(sActorUpdateParam, u16 *, 0x6A) == 0xFFFF)) {
        func_8004277C(arg0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x78) = 3;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (nextRandom() & 1);
}
