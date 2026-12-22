//@flags: fpreg
#include "main/Unk_sub_003D2D78_Arg0.h"

static inline bool IsState(Unk_sub_003DC7F0_Arg0 *a0, u32 a1)
{
    if (a1 >= 3)
        return false;
    u16 want = *(u16 *)(data_00586B54 + (a1 + (a1 << 2)) * 2);
    return a0->m_28->m_c == want;
}

//! 0x003D2D78 sub_003D2D78
void sub_003D2D78(Unk_sub_003D2D78_Arg0 *a0)
{
    Unk_sub_003D2D78_Target *t = a0->m_4->m_60;
    if (IsState(t->m_1c, 1)) {
        sub_main_003DC114(t, 2, 0, a0->m_2, 0, 0, 0);
        return;
    }
    u8 *r6 = sub_0019C360(a0->m_4);
    Unk_sub_0019C3D0_Entry *r = sub_main_0019C3D0(r6, sub_main_0019C368(r6), 4);
    if (r != 0) {
        sub_main_003DC114(t, 0x2747, r, a0->m_2, 0, 0, 0);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
