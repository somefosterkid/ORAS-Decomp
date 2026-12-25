//! DllBox:0x000122D0 sub_DllBox_000122D0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_0000FFF0.h"
#include "DllBox/sub_DllBox_0000F1F0.h"
#include "DllBox/sub_DllBox_0000F140.h"

extern "C" void sub_DllBox_000122D0(Unk_DllBoxMenu *self, u32 arg1, u32 arg2, u32 arg3)
{
    Unk_DllBoxMenuView *view;

    sub_DllBox_0000FFF0(self->m_50->m_00, arg1, arg2, arg3);
    view = self->m_50;
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    if (view->m_550 == 1) {
        if (cur->m_00->m_24 != 3) {
            sub_DllBox_0000F1F0(view->m_00, reinterpret_cast<Unk_main_vtable_005DF560 *>(view->m_08), view->m_54c);
            return;
        }
        sub_DllBox_0000F140(view->m_54c, view->m_00);
    }
}
