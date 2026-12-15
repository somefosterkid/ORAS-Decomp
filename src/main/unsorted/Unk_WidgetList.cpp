#include "Unk_WidgetList.h"

//! 0x0034AE24 SetAll5c
void Unk_WidgetList::SetAll5c(u8 v) {
    for (u32 i = 0; i < m_count; i++)
        m_items[i]->SetFlag5c(v);
}

//! 0x0034AE94 SetAll45
void Unk_WidgetList::SetAll45(u8 v) {
    for (u32 i = 0; i < m_count; i++)
        m_items[i]->SetFlag45(v);
}

//! 0x0034B278 SetAll46
void Unk_WidgetList::SetAll46(u8 v) {
    for (u32 i = 0; i < m_count; i++)
        m_items[i]->SetFlag46(v);
}

//! 0x0034AE54 Set5cById
void Unk_WidgetList::Set5cById(u32 id, u8 v) {
    for (u32 i = 0; i < m_count; i++) {
        Unk_Widget *w = m_items[i];
        if (w->m_id == id)
            w->m_flag5c = v;
    }
}

//! 0x0034AEC4 Set45ById
void Unk_WidgetList::Set45ById(u32 id, u8 v) {
    for (u32 i = 0; i < m_count; i++) {
        Unk_Widget *w = m_items[i];
        if (w->m_id == id)
            w->m_flag45 = v;
    }
}

//! 0x0034B2A8 Set46ById
void Unk_WidgetList::Set46ById(u32 id, u8 v) {
    for (u32 i = 0; i < m_count; i++) {
        Unk_Widget *w = m_items[i];
        if (w->m_id == id)
            w->m_flag46 = v;
    }
}

//! 0x0034AF28 SetModeById
void Unk_WidgetList::SetModeById(u32 id, u32 animate) {
    for (u32 i = 0; i < m_count; i++) {
        Unk_Widget *w = m_items[i];
        if (w->m_id == id)
            w->sub_0034BDB4(1, animate);
    }
}

// 0x0034B20C (mark the sprites of every widget): only r4/r5 swapped, 6 forms tried

void Unk_Widget::SetFlag5c(u8 v) { m_flag5c = v; }
void Unk_Widget::SetFlag45(u8 v) { m_flag45 = v; }
void Unk_Widget::SetFlag46(u8 v) { m_flag46 = v; }
