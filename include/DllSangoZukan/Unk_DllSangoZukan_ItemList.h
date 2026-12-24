#ifndef INCLUDE_UNK_DLLSANGOZUKAN_ITEMLIST_H
#define INCLUDE_UNK_DLLSANGOZUKAN_ITEMLIST_H
#include <stddef.h>
#include "types.h"
#include "V3.h"
// Names are guesses; only the offsets are the game's.
struct Unk_DllSangoZukan_Obj {
    u8 m_0[0x28];
    V3 m_28;     // position
    u8 m_34[0x83];
    u8 m_b7;     // flags
};
struct Unk_DllSangoZukan_ObjParam {
    V3 m_0;
    s32 m_c;
};
struct Unk_DllSangoZukan_Item {
    V3 m_0;
    Unk_DllSangoZukan_Obj *m_c;
    u32 m_10;
};
struct Unk_DllSangoZukan_ItemList {
    u8 m_0[0x3c];
    void *m_3c;
    u8 m_40[0x138 - 0x40];
    s16 m_138;                       // item count
    u8 m_13a[0x140 - 0x13a];
    Unk_DllSangoZukan_Item m_140[59];
    u8 m_5dc[0x5ec - 0x5dc];
    s16 m_5ec;                       // selected item
    u8 m_5ee[0x630 - 0x5ee];
    s32 m_630;                       // handle
};
#endif
