//! 0x0034B430 sub_main_0034B430
#include "types.h"
#include "Unk_WidgetList.h"

extern "C" void sub_main_0034B430(Unk_WidgetList *list, u32 id, u8 v) {
    u32 i = 0;
    while (i < list->m_count) {
        if (list->m_items[i]->m_id == id) {
            list->m_items[i]->m_flag5d = v;
            return;
        }
        i = i + 1;
    }
}
