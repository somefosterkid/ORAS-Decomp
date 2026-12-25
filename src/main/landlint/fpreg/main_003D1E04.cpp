//@flags: fpreg
//! 0x003D1E04 sub_main_003D1E04
#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "main/Unk_sub_003D34CC.h"
#include "main/sub_main_004EA15C.h"
#include "main/sub_main_00462B4C.h"

extern "C" void sub_main_003D1E04(Unk_sub_003D2D78_Arg0 *value)
{
    Unk_sub_004EA15C_Arg0 *a0 = &value->m_4->m_60->m_1c->m_0->m_3418;
    if (sub_main_004EA15C(a0) != 0) {
        sub_main_00462B4C(a0, 0);
        Unk_sub_003D2D78_Target** p_6032 = &value->m_4->m_60;  // needed for the match
        sub_main_003DC114((*p_6032), 0x2a5f, 0, 0, 0, 0, 0);
        return;
    }
    sub_main_00462B4C(a0, 1);
    Unk_sub_003D2D78_Target** p_6032 = &value->m_4->m_60;  // needed for the match
    sub_main_003DC114((*p_6032), 0x2a5e, 0, 0, 0, 0, 0);
}
