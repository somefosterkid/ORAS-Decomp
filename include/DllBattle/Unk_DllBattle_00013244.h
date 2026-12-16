#ifndef HOIST_UNK_DLLBATTLE_00013244_H
#define HOIST_UNK_DLLBATTLE_00013244_H

#include "types.h"

class Unk_DllBattle_00013244 {
public:
    u8 unk_0[0x84];
    bool m_84;       // +0x84
    u8 unk_85[0x88 - 0x85];
    u32 m_88;        // +0x88
    f32 m_8c;        // +0x8C (guess: +0x8C to +0xA3 are two vectors)
    f32 m_90;
    f32 m_94;
    f32 m_98;
    f32 m_9c;
    f32 m_a0;
    u32 m_a4;        // +0xA4
    u32 m_a8;        // +0xA8
    bool m_hasA4;    // +0xAC (guess: m_a4 is set)
    void f_DllBattle_00013244(u32 a, u32 b);
};

#endif
