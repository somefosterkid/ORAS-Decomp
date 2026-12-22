//! 0x003D3410 sub_main_003D3410
#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"

extern "C" void sub_main_003D3410(Unk_sub_003D2D78_Arg0 *a0)
{
    u8 *r = sub_0019C360(a0->m_4);
    Unk_sub_0019C3D0_Entry *e = sub_main_0019C3D0(r, sub_main_0019C368(r), 4);
    if (e) {
        if (e->m_18 == 0x2742) {
            Unk_sub_003D2D78_Owner *o = a0->m_4;
            sub_main_003DC114(o->m_60, 0x2743, e, a0->m_2, 0, 0, 0);
            return;
        } else if (e->m_18 == 0x2748) {
            Unk_sub_003D2D78_Owner *o = a0->m_4;
            sub_main_003DC114(o->m_60, 0x2749, e, a0->m_2, 0, 0, 0);
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
