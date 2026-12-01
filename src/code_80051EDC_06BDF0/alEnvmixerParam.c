#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alEnvmixerParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets one parameter on an envmixer: stores the value, or forwards the command to the attached handler. */ s32 alEnvmixerParam(char *envmixer, s32 paramId, s32 *value)
{
    char *cursor = envmixer;
    s32 *target;
    s32 *slot;
    s32 (*var_v0)(s32 *, s32);

    switch (paramId) {
    case 1:
        *(s32 **)envmixer = value;
        break;
    case 3:
        slot = *(s32 **)(envmixer + 0x40);
        if (slot != NULL) {
            *slot = (s32)value;
        } else {
            *(s32 **)(envmixer + 0x3C) = value;
        }
        *(s32 **)(cursor + 0x40) = value;
        break;
    case 4:
        cursor = *(char **)envmixer;
        *(s32 *)(envmixer + 0x38) = 1;
        *(s32 *)(envmixer + 0x48) = 0;
        *(s16 *)(envmixer + 0x1A) = 1;
        if (cursor != NULL) {
            target = (s32 *)cursor;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)target + 8);
            var_v0(target, 4);
        }
        break;
    case 9:
        cursor = *(char **)envmixer;
        *(s32 *)(envmixer + 0x48) = 1;
        if (cursor != NULL) {
            target = (s32 *)cursor;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)target + 8);
            var_v0(target, 9);
        }
        break;
    default:
        target = *(s32 **)envmixer;
        if (target != NULL) {
            var_v0 = *(s32 (**)(s32 *, s32))((char *)target + 8);
            var_v0(target, paramId);
        }
        break;
    }
    return 0;
}

