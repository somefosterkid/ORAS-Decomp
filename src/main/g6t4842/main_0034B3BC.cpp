//@flags: fpregO2
//! 0x0034B3BC sub_main_0034B3BC
#include "types.h"
#include "Unk_WidgetList.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_0034B3BC(Unk_WidgetList *list) {
    u32 i = 0;
    while (i < list->m_count) {
        Unk_Widget *w = list->m_items[i];
        nw::lyt::Pane *a = (nw::lyt::Pane *)sub_main_004C9138(w->m_pane, w->m_paneC);
        nw::lyt::Pane *b = (nw::lyt::Pane *)sub_main_004C9138(w->m_pane, w->m_paneD);
        i = i + 1;
        nw::lyt::Pane *first = a;  // needed for the match
        first->SetVisible(false);
        b->SetVisible(false);
    }
}
