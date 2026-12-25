//@flags: fpregO2
//! 0x00484908 sub_main_00484908
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00484908(Unk_main_Slot00484908 *slots) {
    s32 i = 0;
    do {
        Unk_main_Slot00484908 *slot = &slots[i];
        i += 1;
        slot->m_0 = 0;
        slot->m_4 = 1.0f;
        slot->m_8 = 0.0f;
        slot->m_c = 1.0f;
        slot->m_10 = -1;
        slot->m_14 = 0.0f;
    } while (i < 5);
}
