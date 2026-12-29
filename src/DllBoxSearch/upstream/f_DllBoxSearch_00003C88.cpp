// from lovinitvernon/oras-decomp (CC0), src/DllBoxSearch/unsorted/f_DllBoxSearch_00003C88.cpp
#include "DllBoxSearch/upstream/f_DllBoxSearch_00003C88.h"

extern "C" {
extern const u32 data_DllBoxSearch_00006184[];
extern const u32 data_DllBoxSearch_000061B8[];
void f_DllBoxSearch_00002D8C(Unk_DllBoxSearch_SearchPane*, f32);
void* f_DllBoxSearch_00000208(void*, u32);
void f_DllBoxSearch_00000210(void*, void*, u32);
void f_DllBoxSearch_00000250(void*, u32, u32);
void f_DllBoxSearch_00000258(void*, u32, u32);
}
//! DllBoxSearch:0x00003C88 f_DllBoxSearch_00003C88
static void SetText(void* at, u32 name, Unk_DllBoxSearch_SearchPane* pane) {
    f_DllBoxSearch_00000210(pane->m_text, at, name);
}

static inline void ShowRow(u8 row, Unk_DllBoxSearch_SearchPane* pane) {
    u32 id = data_DllBoxSearch_00006184[row];
    void* at = f_DllBoxSearch_00000208(pane->m_layout, id);
    SetText(at, data_DllBoxSearch_000061B8[row], pane);
}

static inline void ShowButtons(Unk_DllBoxSearch_SearchList* owner, u32 first) {
    for (u32 i = 0; i < 10; i++) {
        if (i >= first && i < first + 6) {
            f_DllBoxSearch_00000250(owner->m_list, i + 0x80000003, 0);
        } else {
            f_DllBoxSearch_00000258(owner->m_list, i + 0x80000003, 0);
        }
    }
}

extern "C" u32 f_DllBoxSearch_00003C88(Unk_DllBoxSearch_SearchInput* me) {
    Unk_DllBoxSearch_SearchScroll* scroll = me->m_scroll;
    if (scroll->m_frame != 4) {
        f_DllBoxSearch_00002D8C(scroll->m_pane, scroll->m_line * 30.0f + static_cast<f32>(scroll->m_frame * scroll->m_way) * 7.5f);
        scroll->m_frame++;
        return 6;
    }
    scroll->m_line += scroll->m_way;
    scroll->m_row += scroll->m_way;
    f_DllBoxSearch_00002D8C(scroll->m_pane, scroll->m_line * 30.0f);
    ShowRow(me->m_scroll->m_row, scroll->m_pane);
    ShowButtons(scroll->m_owner, static_cast<u32>(scroll->m_line));
    return 4;
}
