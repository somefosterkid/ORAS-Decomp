#ifndef INCLUDE_UNK_BITPAIR3_H
#define INCLUDE_UNK_BITPAIR3_H
#include "types.h"

// destination record: two bytes and a 5-bit flag group at +3
struct Unk_BitDst3 {
    u8 m_00;
    u8 m_01;
    u8 m_02;
    u8 m_f0 : 1;
    u8 m_f1 : 1;
    u8 m_f2 : 1;
    u8 m_f3 : 1;
    u8 m_f4 : 1;
};

// source record: bytes at 0x3D6/0x3D7 and flags at 0x3D8
struct Unk_BitSrc3 {
    u8 m_00[0x3D6];
    u8 m_3D6;
    u8 m_3D7;
    u8 m_g0 : 1;
    u8 m_g1 : 1;
    u8 m_g2 : 1;
    u8 m_g3 : 1;
    u8 m_g4 : 1;
};

struct Unk_BitHolder3 {
    Unk_BitDst3* m_dst;
};

void sub_00462718(Unk_BitHolder3* h, Unk_BitSrc3* src);

#endif
