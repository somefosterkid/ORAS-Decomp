//! DllHologramMail:0x00005814 sub_DllHologramMail_00005814
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "proto/sub_DllHologramMail_00007504.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/sub_DllHologramMail_00006C28.h"

extern "C" const Unk_DllHologramMail_E000 data_DllHologramMail_0000E000;

extern "C" void sub_DllHologramMail_00005814(Unk_DllHologramMail_vtable_0000F04C *view) {
    u32 value;
    switch (view->m_d4) {
    case 0:
        sub_DllHologramMail_00006C28(static_cast<Unk_sub_DllHologramMail_00006C28_Arg0 *>(view->m_c8), 0);
        view->m_d4 = view->m_d4 + 1;
    case 1:
        if (view->vf13(8, 0, 0, 0) == 0) {
            return;
        }
        value = view->m_d4 + 1;
        break;
    case 2:
        value = 3;
        break;
    case 3:
        if (sub_DllHologramMail_00007504(view, 8, view->m_d8, 0) != 0) {
            value = view->m_d4 + 1;
            break;
        }
        return;
    case 4:
        if (view->vf17(8) != 0) {
            value = view->m_d4 + 1;
            break;
        }
        return;
    case 5:
        if (view->m_f8 != 0 && view->m_e8 != 0) {
            if (view->m_f8->vf0() == 0) {
                return;
            }
            value = view->m_d4 + 1;
            break;
        }
        value = 7;
        break;
    case 7:
        value = 8;
        break;
    case 8:
        sub_DllHologramMail_00006C28(static_cast<Unk_sub_DllHologramMail_00006C28_Arg0 *>(view->m_c8), 1);
        view->m_d4 = view->m_d4 + 1;
    case 9:
        if (view->vf14(8, 0, 0, 0) != 0) {
            value = view->m_d4 + 1;
            break;
        }
        return;
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
        {  // needed for the match
            Unk_DllHologramMail_Obj8C *panel = static_cast<Unk_DllHologramMail_Obj8C *>(view->m_8c);
            panel->m_20 = 3;
        }
        value = view->m_d4 + 1;
        break;
    case 11:
        if (static_cast<Unk_DllHologramMail_Obj8C *>(view->m_8c)->m_20 == 0) {
            value = 0xC;
            break;
        }
        return;
    case 12:
        view->m_d4 = 0U;
        view->m_a4->vf2();
        view->m_cc = data_DllHologramMail_0000E000.m_14;
        return;
    case 10:
        {
            Unk_DllHologramMail_Obj8C *panel = static_cast<Unk_DllHologramMail_Obj8C *>(view->m_8c);
            panel->m_20 = 3;
        }
        value = view->m_d4 + 1;
        break;
    case 6:
        value = 7;
        break;
    }
    view->m_d4 = value;
}
