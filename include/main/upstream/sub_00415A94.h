#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00415A94_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00415A94_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00415A94.cpp: the classes of that file; names are guesses
#include "types.h"

// Names, types and fields are guesses; offsets are from the binary.
struct Unk_Id415A94 {
    u32 m_00;
    u32 m_04;
};

struct Unk_Param415A94 {
    Unk_Id415A94 m_id;
    u32 m_08;
    u8 m_0C;
    u8 m_0D;
    u8 m_0E;
    u8 m_0F[0x11];
    u8 m_20;
    u8 m_21[0x4b];  // sub_main_00410F3C clears 0x6c bytes
};

struct Unk_Rule415A94 {
    u8 m_00[0x14];
    Unk_Id415A94 m_id;  // +0x14
    u8 m_1C[8];
    u32 m_24;
};

#endif
