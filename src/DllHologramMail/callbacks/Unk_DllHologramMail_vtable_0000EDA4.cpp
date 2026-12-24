#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EDA4.h"

//! DllHologramMail:0x0000298C _ZN35Unk_DllHologramMail_vtable_0000EDA48Command6Ej
//! DllHologramMail:0x0000CB50 _ZThn116_N35Unk_DllHologramMail_vtable_0000EDA48Command6Ej
bool Unk_DllHologramMail_vtable_0000EDA4::Command6(u32 id)
{
    Unk_DllHologramMail_this_000060F0 *page = sFindPage(m_pages, id);
    if (page == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    switch (m_step) {
    case 0:
        m_layout->vf2();
        sub_DllHologramMail_00007B18(page, 10);
        m_step = 1;
        break;
    case 1:
        if (sub_DllHologramMail_000003B0(m_layout) == 1) {
            m_step = 0;
            return true;
        }
        break;
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
        break;
    }
    return false;
}

