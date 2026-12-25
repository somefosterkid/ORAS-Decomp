//! 0x002BE84C sub_main_002BE84C
#include "types.h"
#include "main/g6t4591_objs.h"
#include "main/sub_main_002C25B4.h"
#include "main/sub_main_002C2640.h"

extern "C" void sub_main_002BE84C(Unk_main_002BE84C *arg0, s8 arg1) {
    u16 var_r1;
    s32 temp_r1;
    u16 temp_r1_2;
    u16 temp_r2_2;
    u16 temp_r2_3;
    u32 temp_r1_3;
    u8 temp_r2;
    u8 *lock = data_00695820;
    arg0->m_3EF0 = arg1;
    sub_main_002C25B4(lock);
    if ((u32)arg1 > 1U) {
        temp_r1 = arg1 - 2;
        temp_r2 = arg0->m_2ED1;
        switch (temp_r2) {
        case 1: {
            temp_r2_3 = arg0->m_2EC8;
            temp_r1_3 = temp_r2_3 * temp_r1;
            var_r1 = temp_r2_3 + ((s32)(temp_r1_3 + (temp_r1_3 >> 0x1F)) >> 1);
            arg0->m_2ECA = var_r1;
        } break;
        case 2: {
            temp_r2_2 = arg0->m_2EC8;
            temp_r1_2 = (temp_r2_2 * temp_r1) / 3;
            var_r1 = (temp_r1_2 - (temp_r1_2 >> 0x1F)) + temp_r2_2;
            arg0->m_2ECA = var_r1;
        } break;
        }
    }
    sub_main_002C2640(lock);
}
