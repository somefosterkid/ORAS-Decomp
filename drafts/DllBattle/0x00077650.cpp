//@flags: noai
//! DllBattle:0x00077650 sub_DllBattle_00077650
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006783C.h"
#include "DllBattle/Unk_DllBattle_0006783C_Sub.h"
#include "DllBattle/sub_DllBattle_00077650.h"

extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

u32 Unk_DllBattle_0006783C::f_DllBattle_0006783C(u32 id) {
    Unk_DllBattle_0006783C_Sub* sub = m_sub;
    if (sub != 0) {
        switch (id) {
        case 9:
            if (sub->m_swap != 0) {
                return 11;
            }
            break;
        case 11:
            if (sub->m_swap != 0) {
                return 9;
            }
            break;
        }
    }
    return id;
}

//! DllBattle:0x00077650 sub_DllBattle_00077650
extern "C" void sub_DllBattle_00077650(Unk_DllBattle_PokeParam *mon, u8 stat, u16 value)
{
    u16 value_c67;
    Unk_DllBattle_0006783C *p = (Unk_DllBattle_0006783C *)mon;
    value_c67 = value;
    switch (p->f_DllBattle_0006783C(stat)) {
    case 8:
        p->m_f6 = value_c67;
        return;
    case 9:
        p->m_f8 = value_c67;
        return;
    case 10:
        p->m_fa = value_c67;
        return;
    case 11:
        p->m_fc = value_c67;
        return;
    case 12:
        p->m_fe = value_c67;
        return;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return;
    }
}
