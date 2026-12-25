#ifndef INCLUDE_UNK_MAIN_STRUCT_0012D264_H
#define INCLUDE_UNK_MAIN_STRUCT_0012D264_H

#include "types.h"

// The argument objects of sub_main_0012D264 (names guessed; offsets are the game's).
// what sub_main_0013CD54 hands to sub_main_0013CB34 (opaque)
struct Unk_main_Entry_0013CD54;

struct Unk_main_Words3 {
    s32 a, b, c;
};
// copied to the stack with a gap after the first word
struct Unk_main_Words4 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_main_Words4() {}
    Unk_main_Words4(const Unk_main_Words3 &w) {
        m_0 = w.a;
        m_8 = w.b;
        m_c = w.c;
    }
};
struct Unk_main_0012D264_Data {
    u8 unk_0[0x3c];
    Unk_main_Words3 m_3c;
    u32 m_48;
};
struct Unk_main_0012D264_Src {
    u8 unk_0[8];
    Unk_main_0012D264_Data m_8;
};
struct Unk_main_0012D264_Self {
    u8 unk_0[0x20];
    s32 m_20;
};

#endif
