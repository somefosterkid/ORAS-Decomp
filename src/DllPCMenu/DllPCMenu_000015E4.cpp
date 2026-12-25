//@flags: O2
//! DllPCMenu:0x000015E4 sub_DllPCMenu_000015E4
#include "types.h"
#include "DllPCMenu/Unk_DllPCMenu_Menu_000006F8.h"
#include "proto/sub_main_00362734.h"

extern const u32 data_DllPCMenu_00003000[];
extern const Unk_00362F5C_PaneRef data_DllPCMenu_00003008;

extern "C" void sub_DllPCMenu_000015E4(Unk_DllPCMenu_Menu_000006F8 *self)
{
    Unk_DllPCMenu_View_000006F8 *view = self->m_28->m_0;
    void *page = self->m_28->m_4->m_4;
    view->m_8->sub_00362740(page, 0, data_DllPCMenu_00003000, &self->m_2c, 1);
    sub_main_00362734(view->m_8, view);
    view->m_8->sub_00361C28(view->m_4, 0, 0, &data_DllPCMenu_00003008, &self->m_2c, false);
}
