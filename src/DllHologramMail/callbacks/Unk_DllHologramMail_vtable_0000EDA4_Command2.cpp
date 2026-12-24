//@flags: fpreg
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EDA4.h"

//! DllHologramMail:0x0000202C _ZN35Unk_DllHologramMail_vtable_0000EDA48Command2Eiiii
//! DllHologramMail:0x0000C43C _ZThn116_N35Unk_DllHologramMail_vtable_0000EDA48Command2Eiiii
bool Unk_DllHologramMail_vtable_0000EDA4::Command2(s32 id0, s32 id1, s32 id2, s32 id3)
{
    Unk_DllHologramMail_this_000060F0 *pages[4] = { 0 };
    pages[0] = sFindPage(m_pages, id0);
    pages[1] = sFindPage(m_pages, id1);
    pages[2] = sFindPage(m_pages, id2);
    pages[3] = sFindPage(m_pages, id3);
    switch (m_step) {
    case 0:
        for (s32 i = 0; i < 4; i++) {
            if (pages[i]) {
                sub_DllHologramMail_00007B18(pages[i], 2);
            }
        }
        sub_DllHologramMail_00000388(0x60036, 0, -1, 0);
        m_step = 1;
        break;
    case 1: {
        bool done = true;
        for (s32 i = 0; i < 4; i++) {
            if (pages[i] && !sub_DllHologramMail_000060F0(pages[i])) {
                done = false;
            }
        }
        if (done) {
            m_bd = 1;
            m_step = 0;
            return true;
        }
        break;
    }
    }
    return false;
}

