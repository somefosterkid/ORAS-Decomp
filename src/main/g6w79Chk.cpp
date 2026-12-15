#include "types.h"

extern "C" const char data_00599324[];
void sub_001788F4(const char *, u32, u32, u32);
struct Unk_Rec80 {
    u8 m_data[0x80];
};

//! 0x0052EB9C sub_0052EB9C
u32 sub_0052EB9C(u32 a, u32 b, u32 c)
{
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}

//! 0x0052F160 sub_0052F160
u32 sub_0052F160(u32 a, u32 b, u32 c)
{
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}

//! 0x0052F224 sub_0052F224
u32 sub_0052F224(u32 a, u32 b, u32 c)
{
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}

//! 0x0052F2E8 sub_0052F2E8
u32 sub_0052F2E8(u32 a, u32 b, u32 c)
{
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}

//! 0x0052ECF0 sub_0052ECF0
u32 sub_0052ECF0(u32 a, Unk_Rec80 *b, void *c)
{
    if (c == b + 1) return 0;
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}

//! 0x0052EEF4 sub_0052EEF4
u32 sub_0052EEF4(u32 a, Unk_Rec80 *b, void *c)
{
    if (c == b + 1) return 0;
    if (c == 0) return 1;
    sub_001788F4(data_00599324, 0x105, 0xE0000016, 0);
    return 0;
}
// 0x0052EB34 / F0F8 / F1BC / F280 (assert, then send 0x80010001 or 0x10001 through a stack word): the game keeps two
// copies of the send call each followed by its own pop; ours merges them (19 words off)
