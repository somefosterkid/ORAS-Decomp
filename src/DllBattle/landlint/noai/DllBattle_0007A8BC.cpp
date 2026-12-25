//@flags: noai
//! DllBattle:0x0007A8BC sub_DllBattle_0007A8BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006783C.h"

#include "DllBattle/Unk_DllBattle_0006783C_Sub.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

u32 Unk_DllBattle_0006783C::f_DllBattle_0006783C(u32 id) {
    Unk_DllBattle_0006783C_Sub* sub = m_sub;  // needed for the match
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

extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_0006783C *p, u32 id)
{
    u32 v = p->f_DllBattle_0006783C(id);
    switch (v) {
    case 8:
        return *(u16 *)&p->unk_0[0xf6];
    case 9:
        return *(u16 *)&p->unk_0[0xf8];
    case 10:
        return *(u16 *)&p->unk_0[0xfa];
    case 11:
        return *(u16 *)&p->unk_0[0xfc];
    case 12:
        return *(u16 *)&p->unk_0[0xfe];
    case 6:
    case 7:
        return 6;
    }
    return sub_DllBattle_0007A934(p, v);
}
