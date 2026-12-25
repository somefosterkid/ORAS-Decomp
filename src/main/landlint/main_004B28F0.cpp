//! 0x004B28F0 sub_main_004B28F0
#include "types.h"
#include "main/sub_main_002D32E0.h"

extern "C" const u8 *sub_main_004B28F0(const Unk_sub_main_004B28F0 *arg0) {
    Unk_sub_main_002D32E0_Str sp0;
    Unk_sub_main_002D32E0_Obj *temp_r1;
    if (arg0->m_4 != 0) {
        temp_r1 = arg0->m_0;
        if ((temp_r1->m_44 == 0) && (sub_main_002D32E0(&sp0, temp_r1) != 0)) {
            return sp0.m_0;
        }
    }
    return 0;
}
