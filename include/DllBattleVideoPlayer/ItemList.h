#ifndef DLLBATTLEVIDEOPLAYER_ITEMLIST_H
#define DLLBATTLEVIDEOPLAYER_ITEMLIST_H

#include "types.h"

struct Unk_DllBattleVideoPlayer_ListItem {
    u32 m_key;
    u32 m_value;
};

// a counted list of key/value items at +0x28
struct Unk_DllBattleVideoPlayer_ItemList {
    u8 m_pad0[0x28];
    Unk_DllBattleVideoPlayer_ListItem m_items[12];
    u32 m_count;

    u32 FindKey(u32 key);
};

u32 sub_0014EA9C(u32, u32, u32);

#endif
