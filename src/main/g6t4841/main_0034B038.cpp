//! 0x0034B038 sub_main_0034B038
#include "types.h"
#include "Unk_WidgetList.h"
#include "main/sub_main_0034B038.h"

extern "C" void sub_main_0034B038(Unk_WidgetList *list, u32 id, s32 a2, s8 a3) {
    u32 i = 0;
    while (list->m_count > i) {
        Unk_Widget *w = list->m_items[i];
        i += 1;
        if (w->m_id == id) {
            w->m_40 = a2;
            w->m_44 = a3;
        }
    }
}
