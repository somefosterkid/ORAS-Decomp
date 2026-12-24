#ifndef MAIN_UNK_MAIN_LAYOUT_006178E0_H
#define MAIN_UNK_MAIN_LAYOUT_006178E0_H
#include "types.h"
// The block at 0x006178E0 that sub_main_004CEFD0 fills and hands to sub_main_0016DF6C (name and fields are guesses;
// two entries of 0x18 bytes from +0x10, each starting with a colour).
struct Unk_main_Layout_006178E0_Entry {
    u32 m_0;
    u32 m_4;
    u32 unk_8[4];
};
struct Unk_main_Layout_006178E0 {
    u8 unk_0[0x10];
    Unk_main_Layout_006178E0_Entry m_10[2];
};
#endif
