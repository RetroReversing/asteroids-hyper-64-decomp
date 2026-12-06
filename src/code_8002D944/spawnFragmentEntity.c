#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void releaseEntity(void *); /* matched callee */
M2C_UNK placeOnRandomOpenEdge(void *);                      /* extern */
M2C_UNK setRandomEntityVelocity(void *);                      /* extern */
void *allocEntity();                              /* extern */
extern u8 D_80075E24;

/* Spawns a fragment entity copying the parent's two fields, randomizes its velocity and edge placement, and frees it again if the shared spawn counter reaches its cap; always releases the parent. */ void spawnFragmentEntity(void *parent) {
    u8 oldCount;
    u8 newCount;
    void *child;

    child = allocEntity();
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x80) = (s32) M2C_FIELD(parent, s32 *, 0x80);
        M2C_FIELD(child, s32 *, 0x5C) = (s32) M2C_FIELD(parent, s32 *, 0x5C);
        setRandomEntityVelocity(child);
        placeOnRandomOpenEdge(child);
        oldCount = D_80075E24;
        newCount = oldCount + 1;
        D_80075E24 = newCount;
        if ((newCount & 0xFF) == 2) {
            D_80075E24 = oldCount;
            releaseEntity(child);
        }
    }
    releaseEntity(parent);
}
