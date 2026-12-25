//@flags: noai
//! 0x004E828C sub_main_004E828C
//! 0x004E82F0 sub_main_004E82F0
#include "types.h"
#include "main/sub_main_004E828C.h"

extern "C" u16 sub_main_004E828C(Unk_sub_main_004E828C_Arg0 *arg0) {
    u16 temp_r1;
    s32 var_r2;
    u16 var_r3;
    var_r3 = 0;
    var_r2 = 0;
    do {
        Unk_sub_main_004E828C_Arg0 *obj = arg0;
        u16 var_r2_t41 = var_r2;
        u16 var_r2_t41_t49 = var_r2_t41;
        temp_r1 = var_r2_t41_t49;
        if ((u32) temp_r1 < 0x1EU) {
            Unk_Record_004E828C *rec = &obj->m_640[temp_r1];
            if ((rec->m_2 != 0xFFFF) && (0 != rec)) {
                if (rec->m_3d9 & 1) {
                    var_r3 += 1;
                }
            }
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 0x1EU);
    return var_r3;
}

extern "C" s32 sub_main_004E82F0(Unk_sub_main_004E828C_Arg0 *arg0) {
    if (sub_main_004E828C(arg0) >= 0xFU) {
        return 1;
    }
    return 0;
}
