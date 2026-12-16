#include "DllBattleVideoPlayer/Sheet.h"

//! DllBattleVideoPlayer:0x0000D4C0 _ZN30Unk_DllBattleVideoPlayer_Sheet5InitAEj
void Unk_DllBattleVideoPlayer_Sheet::InitA(u32 arg) {
    m_itemCount = 3;
    m_entryCount = 3;
    sub_00145334(m_items, data_DllBattleVideoPlayer_0000F398, 0x18);
    sub_00145334(m_entries, data_DllBattleVideoPlayer_0000F3B0, m_entryCount * 20);
    void* p = sub_001235A8(0x38, m_heap);
    if (p)
        p = sub_0034D4A8(p, m_items, m_itemCount, m_heap, 0, 1);
    m_table = (Unk_DllBattleVideoPlayer_SheetTable*)p;
    sub_DllBattleVideoPlayer_00006FF8(this, arg);
}

// 0x99B8 (sibling with 12 items and a clear loop) not matched: r4/r5 swap (this vs loop counter), 6 tries
// 0x84A8 / 0x8AA8 (entry lookups by key, unrolled by 2): not matched, i/remainder registers swapped, 8 tries
