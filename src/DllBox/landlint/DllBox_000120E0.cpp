//! DllBox:0x000120E0 sub_DllBox_000120E0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_g6t4598.h"
#include "DllBox/sub_DllBox_000120E0.h"
#include "DllBox/sub_DllBox_00000190.h"
#include "DllBox/sub_DllBox_000001B8.h"

extern "C" void sub_DllBox_000120E0(Unk_DllBoxMenu *menu, u16 a1)
{
    s32 slot = a1;  // needed for the match
    Unk_DllBoxMenuView *view;

    Unk_DllBoxMenuCursor *cur = &menu->m_04;  // needed for the match
    view = menu->m_50;
    if (((u16)menu->m_04.m_20 == 0xFF) && (sub_DllBox_00000190(cur->m_00->m_08, 3) != 0)) {
        Unk_DllBoxMenuView *v = view;  // needed for the match
        sub_DllBox_000001B8(v->m_00->m_04, 2, data_DllBox_00020000[slot], 1);
        return;
    }
    Unk_DllBoxMenuView *v = view;  // needed for the match
    sub_DllBox_000001B8(v->m_00->m_04, 2, data_DllBox_00020000[slot], 0);
}
