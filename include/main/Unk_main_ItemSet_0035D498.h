#ifndef INCLUDE_MAIN_UNK_MAIN_ITEMSET_0035D498_H
#define INCLUDE_MAIN_UNK_MAIN_ITEMSET_0035D498_H

#include "types.h"
#include "main/Vec2.h"

struct Unk_main_Heap;
struct Unk_main_Res_003A398C;
struct Unk_main_ResOwner_003A398C;

// A set of items (0x84 bytes each), each with a slot for a loaded resource. Names are guesses; offsets are the game's.
struct Unk_main_Item_0035D498 {
    u8 unk_0[4];
    f32 m_4;
    f32 m_8;
    u8 unk_c[8];
    nw::lyt::Vec2 m_14;
    u8 m_1c;
    s8 m_1d;
    u8 unk_1e[0x5A];
    s8 m_78;
    s8 m_79;
    u8 unk_7a[0xA];
};

struct Unk_main_ItemSet_0035D498 {
    u8 unk_0[8];
    Unk_main_ResOwner_003A398C *m_8;
    u8 unk_c[0x250];
    Unk_main_Item_0035D498 **m_25c;
    u32 m_260;                        // items in m_25c
    Unk_main_Res_003A398C **m_264;
    u32 m_268;                        // slots in m_264
};

#endif
