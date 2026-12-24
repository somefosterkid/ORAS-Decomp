#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EDA4.h"

//! DllHologramMail:0x00002BD8 _ZN35Unk_DllHologramMail_vtable_0000EDA48Command5Ej
//! DllHologramMail:0x0000CC50 _ZThn116_N35Unk_DllHologramMail_vtable_0000EDA48Command5Ej
bool Unk_DllHologramMail_vtable_0000EDA4::Command5(u32 id)
{
    Unk_DllHologramMail_this_000060F0 *page = sFindPage(m_pages, id);
    if (page == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    switch (m_step) {
    case 0:
        if (!sub_DllHologramMail_000003C0(m_layout)) {
            m_step = 1;
        }
        break;
    case 1:
        sub_DllHologramMail_00007B18(page, 9);
        m_layout->vf2();
        m_step = 2;
        break;
    case 2:
        if (sub_DllHologramMail_000060F0(page)) {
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

