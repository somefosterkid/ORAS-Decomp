//! 0x004EFC58 sub_main_004EFC58
#include "types.h"
#include "Unk_main_vtable_005DCDF8.h"
#include "proto/sub_00361A10.h"

extern "C" void sub_main_004EFC58(Unk_iface_app_ui_UIInputListener *listener, s32 id)
{
    Unk_main_vtable_005DCDF8 &view = static_cast<Unk_main_vtable_005DCDF8 &>(*listener);
    Unk_main_ProfileCursor *page = view.m_80;
    if (page->m_30) {
        for (u32 i = 0; i < 7; i++) {
            const Unk_main_ProfileButton &button = ((const Unk_main_ProfileButton *) data_0058BD50[page->m_31])[i];
            sub_00361A10(page->m_valueC, page->m_value10, button.m_14, button.m_id == id);
        }
    }
}
