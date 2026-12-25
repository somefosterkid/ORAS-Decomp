//@flags: noai
//! 0x004E828C sub_main_004E828C
//! 0x004E82F0 sub_main_004E82F0
#include "types.h"
#include "main/sub_main_004E828C.h"

extern "C" u16 sub_main_004E828C(Unk_sub_main_004E828C_Arg0 *value) {
    u16 index;
    s32 count;
    u16 count2;
    count2 = 0;
    count = 0;
    do {
        Unk_sub_main_004E828C_Arg0 *obj = value;  // needed for the match
        u16 value2 = count;
        u16 value3 = value2;
        index = value3;
        if ((u32) index < 0x1EU) {
            Unk_Record_004E828C *rec = &obj->m_640[index];
            if ((rec->m_2 != 0xFFFF) && (0 != rec)) {
                if (rec->m_3d9 & 1) {
                    count2 += 1;
                }
            }
        }
        count += 1;
    } while ((u32) count < 0x1EU);
    return count2;
}

extern "C" s32 sub_main_004E82F0(Unk_sub_main_004E828C_Arg0 *value) {
    if (sub_main_004E828C(value) >= 0xFU) {
        return 1;
    }
    return 0;
}
