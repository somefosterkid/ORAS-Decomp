//! DllBattle:0x000A36DC sub_DllBattle_000A36DC
#include "types.h"
#include "DllBattle/Btl_PokeSelectView.h"

static inline bool Btl_ReadPokeKeys(Btl_PokeSelectView *view, u8 *pad, u32 &index) {
    if (sub_DllBattle_00001BA8(view->m_120)) {
        index = (u8)sub_DllBattle_00001BB0(view->m_120);
        if (sub_DllBattle_000016D0(view->m_120, index)) {
            return true;
        }
        return false;
    } else {
        if (sub_DllBattle_00001BB8(view->m_120)) {
            return false;
        }
        if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            if (sub_DllBattle_000016D0(view->m_120, 6)) {
                sub_DllBattle_00001BC8(view->m_120, 6);
            }
            return false;
        }
        if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            index = (u8)sub_DllBattle_00001D68(view->m_124);
            if (sub_DllBattle_000016D0(view->m_120, index)) {
                sub_DllBattle_00001BC8(view->m_120, index);
            }
            return false;
        }
        if (!sub_DllBattle_00001B80(view->m_120) && sub_DllBattle_00001BD0(view->m_124) == -3) {
            index = (u8)sub_DllBattle_00001D68(view->m_124);
            sub_DllBattle_000584D4(view->m_118, sub_DllBattle_000530B4(view, index)->m_8);
            Btl_PlayViewSe(view, 0x6000F);
            return false;
        }
    }
    return true;
}

extern "C" void sub_DllBattle_000A36DC(Btl_PokeSelectView *view) {
    u8 *pad = Btl_GetPad();
    u32 index = 8;
    if (sub_DllBattle_00001B98(view->m_120)) {
        index = (u8)sub_DllBattle_00001BA0(view->m_120);
        sub_DllBattle_00001708(view->m_124, index);
        sub_DllBattle_000584D4(view->m_118, sub_DllBattle_000530B4(view, index)->m_8);
        return;
    }
    if (!Btl_ReadPokeKeys(view, pad, index)) {
        return;
    }
    switch (index) {
    case 6:
        view->m_114 = 0;
        view->m_12e = sub_DllBattle_000530B4(view, 6)->m_e;
        sub_DllBattle_00053140(view, 1, 9);
        break;
    case 8:
        break;
    default:
        if (index >= 6) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        { u8 *g_115 = &view->m_115; (*g_115) = view->m_134[index].m_0;
        view->m_12f = index;
        view->m_12e = sub_DllBattle_000530B4(view, index)->m_e;
        sub_DllBattle_00053140(view, 1, 7);
        break; }
}
}
