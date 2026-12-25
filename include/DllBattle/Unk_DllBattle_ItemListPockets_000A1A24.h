#ifndef DLLBATTLE_UNK_DLLBATTLE_ITEMLISTPOCKETS_000A1A24_H
#define DLLBATTLE_UNK_DLLBATTLE_ITEMLISTPOCKETS_000A1A24_H
#include "types.h"

// the object behind +0x20: only slot 12 is called here
struct Unk_DllBattle_ItemSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void *vf12();
};

struct Unk_DllBattle_ItemEntry_000A1A24 {
    u16 m_item;
    u16 m_value;
};

struct Unk_DllBattle_ItemPocket {
    u32 m_count;
    Unk_DllBattle_ItemEntry_000A1A24 m_entries[32];

    // pages of six items, at least one
    u8 GetPageNum() const {
        u8 n = (m_count + 5) / 6;
        return n ? n : 1;
    }
    const Unk_DllBattle_ItemEntry_000A1A24 &GetItem(u8 i) const { return m_entries[i]; }
};

// the parts of btl::app::ItemList read while the pockets are filled
struct Unk_DllBattle_ItemListPockets {
    u8 unk_0[0xc];
    void *m_c;
    u8 unk_10[0x20 - 0x10];
    Unk_DllBattle_ItemSource *m_20;
    u8 unk_24[0xd4 - 0x24];
    u8 m_kind;
    u8 unk_d5[0xd8 - 0xd5];
    u32 m_selected;
    u8 unk_dc[0xf8 - 0xdc];
    Unk_DllBattle_ItemPocket m_pockets[4];
};
#endif
