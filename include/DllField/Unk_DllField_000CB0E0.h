#pragma once
#include "types.h"
// g6t1172: owner of the flag words set by sub_DllField_000CB0E0.
struct Unk_DllField_000CB0E0_Sub {
    u8 m_00[0x11];
    u8 m_11;
};
struct Unk_DllField_000CB0E0_Move {
    u32 m_flags;
    u32 m_dir;
    void SetDir(u32 dir) {
        m_flags |= 4;
        m_dir = dir;
    }
};
struct Unk_DllField_000CB0E0 {
    u8 m_00[0x54];
    s32 m_54;
    u8 m_58[0xB4 - 0x58];
    u32 m_B4;
    Unk_DllField_000CB0E0_Move m_B8;
    u8 m_C0[0x100 - 0xC0];
    Unk_DllField_000CB0E0_Sub *m_100;
};
