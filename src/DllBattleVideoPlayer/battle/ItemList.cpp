#include "DllBattleVideoPlayer/ItemList.h"

//! DllBattleVideoPlayer:0x00008B6C _ZN33Unk_DllBattleVideoPlayer_ItemList7FindKeyEj
u32 Unk_DllBattleVideoPlayer_ItemList::FindKey(u32 key) {
    for (int i = 0; i < m_count; i++) {
        if (m_items[i].m_key == key)
            return i;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
