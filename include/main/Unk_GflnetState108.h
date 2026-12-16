#ifndef HOIST_UNK_GFLNETSTATE108_H
#define HOIST_UNK_GFLNETSTATE108_H

#include "types.h"

struct Unk_GflnetState108 {
    u8 m_pad0[0x10];
    u32 m_unk10;                    // +0x10
    u8 m_pad14[0xF3];
    s8 m_state107;                  // +0x107
    s8 m_state108;                  // +0x108
    u8 m_pad109[0x27];
    u8 m_mode130;                   // +0x130
};

#endif
