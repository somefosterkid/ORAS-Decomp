//@flags: fpreg
//! 0x0034B20C sub_main_0034B20C
#include "types.h"
#include "Unk_WidgetList.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_0034B20C(Unk_WidgetList *list) {
    u32 i = 0;
    while (i < list->m_count) {
        Unk_Widget *w = list->m_items[i];
        nw::lyt::Pane *a = (nw::lyt::Pane *)sub_main_004C9138(w->m_pane, w->m_paneC);
        nw::lyt::Pane *b = (nw::lyt::Pane *)sub_main_004C9138(w->m_pane, w->m_paneD);
        i = i + 1;
        a->SetVisible(true);
        b->SetVisible(true);
    }
}
