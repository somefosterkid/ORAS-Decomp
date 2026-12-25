#ifndef HOIST_UNK_0008461C_SRC_H
#define HOIST_UNK_0008461C_SRC_H

#include "types.h"

struct Unk_0008461C_Src {
    u8 unk_0[0xC];
    u32 m_a;
    u8 unk_10[0xC];
    union {
        u32 m_b;
        f32 m_y;    // the same word, as DllField 00084114 reads it
    };
    u8 unk_20[0xC];
    u32 m_c;
};

#endif
