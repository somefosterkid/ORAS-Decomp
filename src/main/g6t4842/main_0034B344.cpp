//@flags: fpregO2
//! 0x0034B344 sub_main_0034B344
#include "types.h"
#include "Unk_WidgetList.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_0034B344(Unk_WidgetList *list, u32 id) {
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_Widget *w = list->m_items[i];
        if (w->m_id == id) {
            Unk_Widget *entry = w;  // needed for the match
            nw::lyt::Pane *a = (nw::lyt::Pane *)sub_main_004C9138(w->m_pane, w->m_paneC);
            nw::lyt::Pane *b = (nw::lyt::Pane *)sub_main_004C9138(entry->m_pane, entry->m_paneD);
            a->SetVisible(false);
            b->SetVisible(false);
        }
    }
}
