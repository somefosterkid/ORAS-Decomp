//@flags: fpreg
//! 0x003D33A4 sub_main_003D33A4
#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
extern "C" s32 sub_main_003DC828(Unk_sub_003DC7F0_Arg0 *a0, u32 a1);
extern "C" void sub_main_003D33A4(Unk_sub_003D2D78_Arg0 *a0)
{
    Unk_sub_003D2D78_Target *t = a0->m_4->m_60;
    if (sub_main_003DC828(t->m_1c, 0) != 0) {
        sub_main_003DC114(t, 1, 0, a0->m_2, 0, 0, 0);
    } else {
        sub_main_003DC114(t, 0x274a, 0, a0->m_2, 0, 0, 0);
    }
}
