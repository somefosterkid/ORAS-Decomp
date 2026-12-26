#ifndef G6_UNK_MAIN_QUERY0043D628_H
#define G6_UNK_MAIN_QUERY0043D628_H

#include "types.h"
#include "main/Vec2.h"

// Argument of sub_0043D628 as 0x004D84A8 builds it (0x10 bytes; +4 is not written there).
struct Unk_main_Query0043D628 {
    u32 m_0;
    u32 m_4;
    nw::lyt::Vec2 m_8;
};

// The object 0x004D84A8 reads.
struct Unk_main_Holder004D84A8 {
    s32 m_0;
    u32 m_4;
    union {            // m_0 == 0xFFFF: a position; else the upper half of the key is an id
        f32 m_pos[2];
        u64 m_id;
    };
};

#endif
