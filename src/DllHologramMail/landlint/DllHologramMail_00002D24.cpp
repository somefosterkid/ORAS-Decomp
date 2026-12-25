//! DllHologramMail:0x00002D24 sub_DllHologramMail_00002D24
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/sub_DllHologramMail_000041A8.h"
#include "DllHologramMail/sub_DllHologramMail_000003D0.h"
extern "C" void sub_DllHologramMail_00002D24(Unk_DllHologramMail_View2D24 *view2D24) {
    view2D24->m_88->vf3();
    Unk_DllHologramMail_Info2D24 *info2D24 = view2D24->m_84;
    sub_DllHologramMail_000041A8(view2D24->m_8c, info2D24->m_8.m_30, view2D24->m_input58, info2D24->m_8.m_0);
    view2D24->m_88->vf4();
    sub_DllHologramMail_000003D0(view2D24->m_5c, view2D24->m_input58, 0);
    view2D24->m_90->vf5(view2D24->m_input58, 0);
}
