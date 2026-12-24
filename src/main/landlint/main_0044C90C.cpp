//! 0x0044C90C sub_main_0044C90C
#include "types.h"
#include "Unk_MainState.h"

extern "C" s32 sub_main_0044E454(u8, s32, s32);

#include "Unk_MainState.h"

extern "C" u8 sub_main_0044C90C(s32 arg0, s32 arg1) {
    u8 var_r0;
    u8 var_r4;

    var_r0 = data_005F4F88.m_01;
    if (var_r0 != 0) {
        var_r4 = 0;
        while (1) {
            if (sub_main_0044E454(var_r4, arg0, arg1) != 0) {
                var_r0 = 1;
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return var_r0;
            }
            var_r4 += 1;
            if ((u32) var_r4 >= 0xBU) {
                return 0U;
            }
        }
    }
    return var_r0;
}
