//@flags: fpreg
//~ DllKawaigari:0x000030BC sub_DllKawaigari_000030BC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later


extern "C" s32 sub_DllKawaigari_000030BC(s32 arg0, s32 arg1, const s32 *arg2, const s32 *arg3, s32 *arg4) {
    const s32 *var_r5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_ip;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_sb;
    s32 var_sl;
    s32 arg0_l = arg0;
    const s32 *arg3_l = arg3;
    var_sl = 0;
    var_r4 = 0;
    if (arg1 > arg0_l) {
        var_r0 = -1;
        return var_r0;
    }
    var_r6 = arg0_l - arg1;
    var_ip = arg2[arg0_l];
    var_sb = var_ip - (var_ip >> 2);
    if (!(var_r6 <= 0)) {
        var_r8 = 0;
        var_r5 = &arg2[arg0_l] - 1;
        var_r7 = 0;
        for (;;) {
            if (!((temp_r1 = *var_r5) <= var_ip)) {
                var_ip = temp_r1;
            }
            if (temp_r1 == var_ip) {
                var_sb = temp_r1 - (temp_r1 >> 2);
            }
            if (var_sl == 0) {
                if (var_sb > temp_r1) {
                    temp_r1_2 = *arg4;
                    var_sl = 1;
                    temp_r1_3 = arg2[temp_r1_2] - arg3_l[temp_r1_2];
                    var_r4 = temp_r1_3 - (temp_r1_3 >> 2);
                    if (var_ip > 0xC8) {
                        var_r4 -= var_r4 >> 2;
                    }
                }
            } else {
                if (!((s32) (temp_r1 - (&arg3_l[arg0_l + var_r7])[-1]) <= var_r4)) {
                    *arg4 = (arg0_l - var_r8) - 1;
                    var_r4 = *var_r5 - (&arg3_l[arg0_l + var_r7])[-1];
                }
            }
            var_r6 -= 1;
            var_r7 -= 1;
            var_r5--;
            var_r8 += 1;
            if (var_r6 == 0) {
                var_r0 = 0;
                return var_r0;
            }
        }
    } else {
        var_r0 = 0;
        return var_r0;
    }
}
