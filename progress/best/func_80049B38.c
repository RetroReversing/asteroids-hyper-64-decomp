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

void *allocEntity();                       /* extern */
M2C_UNK placeOnOpenEdge(void *);                      /* extern */
M2C_UNK func_80049AB8(void *, void *);              /* extern */
s32 nextRandom();                                /* extern */
extern s32 D_80075F60;

void func_80049B38(void *arg0) {
    void * __repair_hoisted;

    s32 temp_v0_3;
    s32 temp_v1;
    s8 var_v0;
    
    void *temp_v0;
    void *temp_v0_2;

    { long long phantom_wide = temp_v0_3; }
    __repair_hoisted = M2C_FIELD(arg0, void **, 0x48);
    if (D_80075F60 != 1) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_v1 < M2C_FIELD(arg0, s32 *, 0x44)) {
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_v1 + 1);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x75) = 2U;
        M2C_FIELD(arg0, u16 *, 0x6A) = 0x3BU;
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        temp_v0 = allocEntity(1);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x40D;
            M2C_FIELD(temp_v0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x6A) + 3);
            M2C_FIELD(temp_v0, void **, 0x4C) = arg0;
            M2C_FIELD(temp_v0, u8 *, 0x75) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C) & 0x7F;
            __repair_hoisted = temp_v0;
            switch (temp_v1) {
            case 1:
                var_v0 = 0x26;
                break;
            case 2:
                var_v0 = 0x27;
                break;
            case 3:
                var_v0 = 0x28;
                break;
            case 4:
                var_v0 = 0x29;
                break;
            case 5:
                var_v0 = 0x2A;
                break;
            case 6:
                var_v0 = 0x2B;
                break;
            case 7:
                var_v0 = 0x2C;
                break;
            case 8:
                var_v0 = 0x2D;
                break;
            case 9:
                var_v0 = 0x2E;
                break;
            case 10:
                var_v0 = 0x2F;
                break;
            case 11:
                var_v0 = 0x30;
                break;
            case 12:
                var_v0 = 0x31;
                break;
            case 13:
                var_v0 = 0x32;
                break;
            case 14:
                var_v0 = 0x33;
                break;
            case 15:
                var_v0 = 0x34;
                break;
            case 16:
                var_v0 = 0x35;
                break;
            case 0:
            default:
                var_v0 = 0x25;
                break;
            }
            M2C_FIELD(temp_v0, s8 *, 0x77) = var_v0;
            M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
        }
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x411;
            M2C_FIELD(temp_v0_2, s16 *, 0x6A) = 0x3D;
            M2C_FIELD(temp_v0_2, void **, 0x4C) = temp_v0;
            M2C_FIELD(temp_v0, void **, 0x48) = temp_v0_2;
            M2C_FIELD(temp_v0_2, s8 *, 0x7A) = 2;
            M2C_FIELD(temp_v0_2, s8 *, 0x7F) = 1;
            M2C_FIELD(temp_v0_2, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_2, u8 *, 0x75) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
            temp_v0_3 = nextRandom() >> 1;
            M2C_FIELD(arg0, s16 *, 2) = (s16) (0x2000 - temp_v0_3);
            if (temp_v0_3 & 1) {
                M2C_FIELD(arg0, s16 *, 0) = -0x4E20;
            } else {
                M2C_FIELD(arg0, s16 *, 0) = 0x4E20;
            }
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s16) -M2C_FIELD(arg0, s16 *, 0) >> 1);
        } else {
            func_80049AB8(arg0, temp_v0_2);
            placeOnOpenEdge(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0x199;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x199;
    }
}
