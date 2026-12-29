//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_0000802C.cpp
#include "DllHologramMail/upstream/f_DllHologramMail_0000802C.h"
extern "C" {
extern const Unk_DllHologramMail_Tab data_DllHologramMail_0000E264[3];
void f_DllHologramMail_00000210(void* layout, u32 a1, u32 pane, u32 on);
void* f_DllHologramMail_00000558(Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C* view);
void f_DllHologramMail_00000560(Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C* view, u32 button, u32 on);
void f_DllHologramMail_00000AC8(Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C* view, u32 button, u32 on);
}
//! DllHologramMail:0x0000802C f_DllHologramMail_0000802C
static void Choose(Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C* view, u32 chosen) {
    if (view->m_locked) {
        return;
    }
    for (u32 i = 0; i < 3; i++) {
        bool other = true;
        if (data_DllHologramMail_0000E264[i].m_button == chosen) {
            other = false;
        }
        f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, !other);
        f_DllHologramMail_00000560(view, data_DllHologramMail_0000E264[i].m_button, other);
    }
    view->m_chosen = chosen;
}

extern "C" void f_DllHologramMail_0000802C(Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C* view, u32 mode) {
    switch (mode) {
    case 1:
        for (u32 i = 0; i < view->m_count; i++) {
            u8 button = view->m_entries[i].m_button;
            if (button == 1) {
                f_DllHologramMail_00000AC8(view, button, 1);
            } else {
                f_DllHologramMail_00000AC8(view, button, 0);
            }
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    case 0:
        for (u32 i = 0; i < view->m_count; i++) {
            f_DllHologramMail_00000AC8(view, view->m_entries[i].m_button, 1);
        }
        Choose(view, view->m_chosen);
        break;
    case 2:
        for (u32 i = 0; i < view->m_count; i++) {
            f_DllHologramMail_00000AC8(view, view->m_entries[i].m_button, 0);
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    case 3:
        for (u32 i = 0; i < view->m_count; i++) {
            u8 button = view->m_entries[i].m_button;
            if (button == 1 || button == 0) {
                f_DllHologramMail_00000AC8(view, button, 1);
            } else {
                f_DllHologramMail_00000AC8(view, button, 0);
            }
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    }
}
