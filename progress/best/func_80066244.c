/* Partial candidate from function #124554051748 in project #29; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 alSynSetFXMix();
s32 alSynSetVol();
s32 alSynStopVoice();
s32 func_800667B0();
s32 func_80066AB4();
s32 func_80066D00();
extern char D_800834E0[];
extern f64 D_80009248;
extern s32 gAudioSynVoiceBase;
extern s32 gAudioFrameUsec;
extern char gAudioSynth[];

void func_80066244(void *arg0, s32 arg1) {
    u16 __repair_narrow_0;
    s8 __repair_narrow_1;
  s32 sentinel_const0 = 96;
    f32 temp_fv1;
    s32 temp_a2;

    s32 temp_lo;
    s32 temp_a0_4;
    u8 temp_v1_5;
    s32 temp_v1_6;
    u16 temp_s1;
    u16 temp_s1_2;
    u16 var_v1_2;
    union { u8 * pointer; s32 value; } __repair_phase_storage;
    u8 *temp_v1;
    register u8 *temp_v1_2;
    u8 *var_a1;
    register u8 *var_v0;
    u8 temp_a0;
    u8 temp_a1;
    s32 temp_s0;
    
    
    u8 temp_a2_2;
    u8 temp_v1_4;
    s32 temp_v1_3;
    u8 var_a0;
    void *var_a1_2;
    u8 var_s2;
    u8 var_v1;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    u8 var_a0_2;

    var_a1 = (*(u8 **)((s8 *)arg0 + 4));
    if (var_a1 == NULL) {
        (*(u8 **)((s8 *)arg0 + 4)) = var_a1;
        goto block_53;
    }
loop_3:
    temp_a0 = *var_a1;
    if ((u32) (temp_a0 & 0xFF) >= 0x80U) {
        var_a1 = ((s32 (*)()) *(s32 *)(D_800834E0 + ((temp_a0 & 0x7F) * 4)))(arg0, var_a1 + 1);
        if (var_a1 != NULL) {
            goto loop_3;
        }
    }
    (*(u8 **)((s8 *)arg0 + 4)) = var_a1;
    if (var_a1 != NULL) {
        __repair_phase_storage.pointer = (*(u8 **)((s8 *)arg0 + 4));
        (*(f32 *)((s8 *)arg0 + 0x4C)) = (f32) (*(f32 *)((s8 *)arg0 + 0x50));
        (*(u8 **)((s8 *)arg0 + 4)) = (u8 *) (__repair_phase_storage.pointer + 1);
        var_s2 = (*(u8 *)((s8 *)__repair_phase_storage.pointer + 0));
        if ((*(u8 *)((s8 *)arg0 + 0xD2)) != 0) {
            (*(u8 **)((s8 *)arg0 + 4)) = (u8 *) (__repair_phase_storage.pointer + 2);
            var_v1 = (*(u8 *)((s8 *)__repair_phase_storage.pointer + 1));
            if ((u32) (var_v1 & 0xFF) >= 0x80U) {
                (*(u8 *)((s8 *)arg0 + 0xD2)) = 0U;
                var_v1 &= 0x7F;
                (*(u8 *)((s8 *)arg0 + 0xD3)) = var_v1;
            }
            if (var_s2 != sentinel_const0) {
                (*(u8 *)((s8 *)arg0 + 0xBB)) = var_v1;
            }
        } else {
            (*(u8 *)((s8 *)arg0 + 0xBB)) = (u8) (*(u8 *)((s8 *)arg0 + 0xD3));
        }
        var_v1_2 = (*(u16 *)((s8 *)arg0 + 0xAC));
        if (var_v1_2 != 0) {
            if ((*(u8 *)((s8 *)arg0 + 0xB7)) != 0) {
                temp_v1 = (*(u8 **)((s8 *)arg0 + 4));
                (*(u8 *)((s8 *)arg0 + 0xB7)) = 0U;
                (*(u8 **)((s8 *)arg0 + 4)) = (u8 *) (temp_v1 + 1);
                var_a0 = (*(u8 *)((s8 *)temp_v1 + 0));
                if ((u32) (var_a0 & 0xFF) < 0x80U) {
                    (*(u16 *)((s8 *)arg0 + 0x9A)) = (u16) var_a0;
                } else {
                    var_v0 = temp_v1 + 2;
                    goto block_22;
                }
            } else {
                (*(u16 *)((s8 *)arg0 + 0x9A)) = var_v1_2; goto block_23;
            }
        } else {
            temp_v1_2 = (*(u8 **)((s8 *)arg0 + 4));
            (*(u8 **)((s8 *)arg0 + 4)) = (u8 *) (temp_v1_2 + 1);
            var_a0 = (*(u8 *)((s8 *)temp_v1_2 + 0));
            var_v0 = (void *)(temp_v1_2); var_v0 = (void *)((char *)var_v0 + (s32)(2));
            if ((u32) (var_a0 & 0xFF) < 0x80U) {
                (*(u16 *)((s8 *)arg0 + 0x9A)) = (u16) var_a0;
            } else {
u16 var_v1_2_a1;
block_22:
                (*(u8 **)((s8 *)arg0 + 4)) = var_v0;
(*(u16 *)((s8 *)arg0 + 0x9A)) = ((*(u8 *)((s8 *)(*(u8 **)((s8 *)arg0 + 4)) + 1)) + ((var_a0 & 0x7F) << 8));
block_23: ;
            }
        }
        var_a1_2 = (*(void **)((s8 *)arg0 + 0x74));
        (*(s32 *)((s8 *)arg0 + 0x40)) = (s32) (*(s32 *)((s8 *)arg0 + 0x3C));
        (*(s16 *)((s8 *)arg0 + 0xAA)) = 0;
        (*(s8 *)((s8 *)arg0 + 0xD1)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x3C)) += ((*(u16 *)((s8 *)arg0 + 0x9A)) << 8);
        (*(u8 *)((s8 *)arg0 + 0xD0)) = (u8) (*(u8 *)((s8 *)arg0 + 0xCF));
        if (var_a1_2 != NULL) {
            if ((*(s32 *)((s8 *)arg0 + 0x84)) == 0) {
                if (*(s32 *)(((*(u16 *)((s8 *)arg0 + 0xAE)) * 2) + (*(s32 *)((s8 *)var_a1_2 + 0x20))) == 0xFFFF) {
                    var_s2 = 0x60;
                }
            }
        }
        if (var_s2 != sentinel_const0) {
            temp_v1_3 = (*(s32 *)((s8 *)arg0 + 0x84));
            temp_s4 = (*(void **)((s8 *)arg0 + 0x7C));
            if (temp_v1_3) {
                __repair_phase_storage.value = var_s2 * 6;
                __repair_narrow_0 = (u16) *(s32 *)(__repair_phase_storage.value + temp_v1_3);
                (*(u16 *)((s8 *)arg0 + 0xAE)) = __repair_narrow_0;
                __repair_narrow_1 = (s8) ((u8) (*(u8 *)((s8 *)(__repair_phase_storage.value + (*(s32 *)((s8 *)arg0 + 0x84))) + 4)) >> 1);
                (*(s8 *)((s8 *)arg0 + 0xBD)) = __repair_narrow_1;
                temp_v0 = ((*(s32 *)((s8 *)(*(void **)((s8 *)arg0 + 0x74)) + 0x18))) + (((*(u16 *)((s8 *)(__repair_phase_storage.value + (*(s32 *)((s8 *)arg0 + 0x84))) + 2)) * 7));
                var_a0_2 = (*(u8 *)((s8 *)temp_v0 + 0));
                var_a1_2 = temp_v0;
                if (!var_a0_2) {
                    var_a0_2 = 1;
                }
                (*(u8 *)((s8 *)arg0 + 0xBF)) = var_a0_2;
                (*(s32 *)((s8 *)arg0 + 0x64)) = (s32) (0x400 / var_a0_2);
                (*(u8 *)((s8 *)arg0 + 0xC0)) = (u8) (*(u8 *)((s8 *)var_a1_2 + 1));
                var_a0_2 = (*(u8 *)((s8 *)var_a1_2 + 2));
                (*(u8 *)((s8 *)arg0 + 0xC6)) = var_a0_2;
                temp_v1_4 = (*(u8 *)((s8 *)var_a1_2 + 3));
                (*(u8 *)((s8 *)arg0 + 0xC1)) = temp_v1_4;
                (*(f32 *)((s8 *)arg0 + 0x58)) = (f32) ((D_80009248 / (f64) (f32) var_a0_2) * (f64) (f32) (temp_v1_4 - (*(u8 *)((s8 *)arg0 + 0xC0))));
                (*(u8 *)((s8 *)arg0 + 0xC7)) = temp_a0_4;
                temp_a0_4 = (*(u8 *)((s8 *)var_a1_2 + 4));
                temp_v1_4 = (*(u8 *)((s8 *)var_a1_2 + 5));
                (*(f32 *)((s8 *)arg0 + 0x5C)) = (f32) ((D_80009248 / (f64) (f32) temp_a0_4) * (f64) (f32) (temp_v1_4 - (*(u8 *)((s8 *)arg0 + 0xC1))));
                (*(u8 *)((s8 *)arg0 + 0xC2)) = temp_v1_4;
                temp_a0_4 = (*(u8 *)((s8 *)var_a1_2 + 6));
                (*(f32 *)((s8 *)arg0 + 0x60)) = (f32) (D_80009248 / (f64) (f32) temp_a0_4);
                (*(u8 *)((s8 *)arg0 + 0xC8)) = temp_a0_4;
                var_s2 = (*(u8 *)((s8 *)(__repair_phase_storage.value + (*(s32 *)((s8 *)arg0 + 0x84))) + 5));
            }
            if ((*(u8 *)((s8 *)arg0 + 0xD6)) == 0) {
                func_80066AB4(arg0);
            }
            if ((*(u8 *)((s8 *)arg0 + 0xD4)) != 0) {
                func_80066D00(arg0);
            }
            temp_v0_2 = (*(void **)((s8 *)arg0 + 0x74));
            temp_s1 = (*(u16 *)((s8 *)arg0 + 0xAE));
            if (temp_v0_2 != NULL) {
                temp_a2 = (u16)(*(s32 *)((temp_s1 * 2) + ((*(s32 *)((s8 *)temp_v0_2 + 0x20)))));
            } else {
                temp_a2 = (u16)(*(s32 *)((temp_s1 * 2) + ((*(s32 *)((s8 *)(*(void **)((s8 *)arg0 + 0x78)) + 0x14)))));
            }
            if ((*(u8 *)((s8 *)arg0 + 0xD7)) == 0) {
                (*(s32 *)((s8 *)arg0 + 8)) = (s32) *(s32 *)((temp_a2 * 4) + (*(s32 *)((s8 *)temp_s4 + 0x2C)));
                if (((*(u8 *)((s8 *)arg0 + 0xC9)) != 0) && ((*(u16 *)((s8 *)arg0 + 0xA0)) != 0)) {
                    alSynSetVol(gAudioSynth, gAudioSynVoiceBase + (arg1 * 0x1C), 0, gAudioFrameUsec);
                    (*(u16 *)((s8 *)arg0 + 0xA0)) = 0U;
                } else {
                    func_800667B0(arg0, arg1);
                }
            }
            temp_fv1 = (f32) var_s2 + *(s32 *)((temp_a2 * 4) + (*(s32 *)((s8 *)temp_s4 + 0x28)));
            temp_lo = (*(u8 *)((s8 *)arg0 + 0xB9)) * (1 - (*(u8 *)((s8 *)arg0 + 0xBA)));
            (*(f32 *)((s8 *)arg0 + 0x2C)) = temp_fv1;
            if (temp_lo & 0x80) {
                (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (temp_fv1 + (f32) ((temp_lo & 0xFF) - 0x100));
            } else {
                (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (temp_fv1 + (f32) (temp_lo & 0xFF));
            }
            temp_a1 = (*(u8 *)((s8 *)arg0 + 0xCA));
            temp_v1_6 = temp_a1 & 0xFF;
            if (temp_v1_6 != (*(u8 *)((s8 *)arg0 + 0xCC))) {
                temp_a2_2 = (*(u8 *)((s8 *)arg0 + 0xCB));
                (*(u8 *)((s8 *)arg0 + 0xCC)) = temp_a1;
                alSynSetFXMix(gAudioSynth, gAudioSynVoiceBase + (arg1 * 0x1C), (temp_a2_2 + ((s32) ((0x80 - temp_a2_2) * temp_v1_6) >> 7)) & 0xFF);
            }
        } else if ((u8) (*(u8 *)((s8 *)arg0 + 0xC3)) < 4U) {
            (*(u8 *)((s8 *)arg0 + 0xC3)) = 4U;
            (*(s8 *)((s8 *)arg0 + 0xC5)) = 1;
            (*(s32 *)((s8 *)arg0 + 0x54)) = (s32) (*(s32 *)((s8 *)arg0 + 0xC));
            (*(u8 *)((s8 *)arg0 + 0xCD)) = (u8) (*(u8 *)((s8 *)arg0 + 0xC4));
        }
    } else {
block_53:
        if ((*(u8 *)((s8 *)arg0 + 0xC9)) != 0) {
            (*(u8 *)((s8 *)arg0 + 0xC9)) = 0U;
            temp_s0 = arg1 * 0x1C;
            alSynSetVol(gAudioSynth, gAudioSynVoiceBase + temp_s0, 0, gAudioFrameUsec);
            alSynStopVoice(gAudioSynth, gAudioSynVoiceBase + temp_s0);
        }
    }
}
