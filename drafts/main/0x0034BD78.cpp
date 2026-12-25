//@flags: O2
//! 0x0034BD78 _ZN14Unk_WidgetList12Sub_0034BD78Ej
#include "Unk_WidgetList.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

void Unk_WidgetList::Sub_0034BD78(u32 id)
{
    if (IsIndexValid(0, m_count)) {
        u32 i = 0;
        do {
            Unk_Widget *w = m_items[i++];
            if (w->m_id == id) {
                w->SetFlag36(1);
            }
        } while (i < m_count);
    }
}
