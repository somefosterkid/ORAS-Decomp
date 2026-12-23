#pragma once
#include "types.h"

// Slot array set up by sub_main_0045A4C8: 0x10-byte slots after a 4-byte head.
struct Unk_Slot45A4C8 {
    u8 m_0;
    u16 m_2, m_4, m_6;
    float m_8;
    u8 m_C;
    void Clear() { m_0 = 0; m_2 = 0; m_4 = 0; m_6 = 0; m_8 = 0.0f; m_C = 0; }
};

struct Unk_Slots45A4C8 {
    u32 m_0;
    Unk_Slot45A4C8 m_4[1];
};
