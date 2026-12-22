#pragma once
#include "types.h"

// Result of sub_DllField_00003E28 (In20) and the record it is copied into (Out20).
struct Unk_In20_DllField_00071C38 {
    u32 m_0;
    u32 m_4;
    u16 m_8, m_A, m_C, m_E;
    u8 m_10;
};

struct Unk_Out20_DllField_00071C38 {
    u32 m_0;
    u32 m_4;
    u16 m_8, m_A, m_C, m_E;
    u32 m_10_0 : 8;
    u32 m_10_8 : 4;
    u32 m_10_12 : 20;
};
