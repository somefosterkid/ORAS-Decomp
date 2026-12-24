//@flags: O2
//! 0x003C55DC sub_main_003C55DC
#include "types.h"
#include "main/Unk_main_struct_003C55DC.h"
#include "main/Unk_main_struct_003C55DC_A1.h"

//! 0x003C55DC sub_main_003C55DC
extern "C" void sub_main_003C55DC(Unk_main_struct_003C55DC *arg0, Unk_main_struct_003C55DC_A1 *arg1) {
    arg0->m_0 = arg1->m_0;
    arg0->m_4 = arg1->m_4;
    s32 *p = (s32 *)(&arg0->m_8);
    u8 * temp_r2_t49 = (u8 *)(&arg0->m_c);
    s32 zero = 0;
    { u8 **at_2 = &arg0->m_c; *at_2 = temp_r2_t49; }
    *p = zero;
    arg0->m_10 = (u8 *)(&arg0->m_c);
}
