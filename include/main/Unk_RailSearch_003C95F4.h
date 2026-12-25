#ifndef G6_UNK_RAILSEARCH_003C95F4_H
#define G6_UNK_RAILSEARCH_003C95F4_H

#include "types.h"
#include "main/RailVec3.h"

// The two objects sub_main_003C95F4 searches between; only the position is known here.
struct Unk_RailEnd_003C95F4 {
    u8 m_pad0[0x10];
    RailVec3 m_pos;
};

// The place the search writes: two words of the rail record and the two coordinates on it.
struct Unk_RailPlace_003C95F4 {
    u32 m_0;
    u32 m_4;
    f32 m_along;
    f32 m_across;
};

#endif
