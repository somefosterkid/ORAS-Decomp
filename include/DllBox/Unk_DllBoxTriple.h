#pragma once
#include "types.h"
// three-word value returned by value (copied with ldm/stm)
struct Unk_DllBoxTriple {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};
struct Unk_DllBoxIdPair {
    u32 m_00;
    u32 m_04;
};
struct Unk_DllBoxBase {
    u8 pad_0[4];
    u32 m_04;
};
