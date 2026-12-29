#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00410CE8_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00410CE8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00410CE8.cpp; names are guesses
#include "types.h"

struct Unk_First {
    f32 v[7];
};

struct Unk_Second {
    f32 v[8];
};

struct Unk_Header {
    u32 m_magic;
    Unk_First m_first;
    Unk_Second m_second;
};

struct Unk_Loader {
    u8 pad_0[0x38];
    Unk_Header m_header;
};


#endif
