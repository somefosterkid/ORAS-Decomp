//@flags: fpreg
//! DllSangoZukan:0x0000189C sub_DllSangoZukan_0000189C
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030A34.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_000001F0.h"

extern "C" void sub_DllSangoZukan_0000189C(Unk_DllSangoZukan_vtable_00030A34 *object, Unk_DllSangoZukan_PaneSlot *paneSlot) {
    Unk_DllSangoZukan_PaneSlot *paneSlot2 = paneSlot;  // needed for the match
    nw::lyt::Pane *pane;
    sub_DllSangoZukan_000001F0(object->m_24, paneSlot2->m_18);
    pane = paneSlot2->m_18;
    pane->m_translate.x = 300.0f;
    pane->m_translate.y = 0.0f;
    pane->m_translate.z = 0.0f;
    pane->m_flag = (u8) (pane->m_flag & 0xCF);
    {  // needed for the match
        s8 *at_4 = &paneSlot2->m_10;
        *at_4 = 2;
    }
    if (object->m_28 != 0) {
        nw::lyt::Pane *pane2;
        pane2 = paneSlot2->m_18;
        u8 *g_b7 = &pane2->m_flag;  // needed for the match
        pane2->m_flag = (u8) ((*g_b7) & 0xFE);
    }
}
