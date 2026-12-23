#ifndef INCLUDE_MAIN_UNK_MAIN_0056BBB8_ARGS_H
#define INCLUDE_MAIN_UNK_MAIN_0056BBB8_ARGS_H
#include "types.h"
// Records passed to sub_main_0056BBB8; field meanings unknown.
// 8-byte record returned by sub_main_0040F0DC.
struct Unk_Rec8_0040F0DC {
    s32 m_0;
    s32 m_4;
};
// one word passed by value: two bytes and a halfword
struct Unk_Word_0056BBB8 {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    Unk_Word_0056BBB8(u8 a, u8 b, u16 c) : m_0(a), m_1(b), m_2(c) {}
};
// one byte passed by value
struct Unk_Byte_0056BBB8 {
    u8 m_0;
    Unk_Byte_0056BBB8(u8 v) : m_0(v) {}
};
#endif
