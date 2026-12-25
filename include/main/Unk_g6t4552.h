#ifndef INCLUDE_MAIN_UNK_G6T4552_H
#define INCLUDE_MAIN_UNK_G6T4552_H

#include "types.h"

// objects of the function at 0x00463FD0 (g6t4552); only the offsets are the game's
struct Unk_sub_00463FD0_Quad8 {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
    f32 g;
    f32 h;
};
struct Unk_sub_00463FD0_Pair2 {
    f32 x;
    f32 y;
};
union Unk_sub_00463FD0_Tail {
    Unk_sub_00463FD0_Pair2 v;
    u32 w[2];
    u8 b[8];
};
struct Unk_sub_00463FD0_Slot {
    Unk_sub_00463FD0_Quad8 q;
    Unk_sub_00463FD0_Tail t;
};
struct Unk_sub_00463FD0_Holder {
    u8 m_pad[0x110];
    Unk_sub_00463FD0_Slot e[16];
};
union Unk_sub_00463FD0_Word9 {
    u32 w;
    u8 b;
};
struct Unk_sub_00463FD0_Src {
    Unk_sub_00463FD0_Quad8 q;
    u32 w8;
    Unk_sub_00463FD0_Word9 w9;
};

#endif
