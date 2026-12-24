//! 0x0044D4FC sub_main_0044D4FC
#include "types.h"
#include "Unk_MainState.h"

extern "C" s32 sub_main_0044E454(u8, s32, s32);

#include "Unk_MainState.h"

extern "C" s32 sub_main_0044D4FC(s32 arg0, s32 arg1) {
    u8 var_r0;
    u8 var_r4;
    s32 arg1_l = arg1;
    var_r0 = data_005F4F88.m_01;
    if (var_r0 != 0) {
        var_r4 = 0;
        for (;;) {
            if (sub_main_0044E454(var_r4, arg0, arg1_l) != 0) {
                var_r0 = 1;
            } else {
                var_r4 += 1;
                if ((u32) var_r4 >= 0xBU) {
                    var_r0 = 0;
                } else {
                    continue;
                }
            }
            break;
        }
    }
    return var_r0 ^ 1;
}
