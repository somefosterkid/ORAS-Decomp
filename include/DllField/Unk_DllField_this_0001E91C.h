// The loader that builds a map block from its data pack (DllField:0x0001E91C, 0x0001E7F4).
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0001E91C_H
#define INCLUDE_UNK_DLLFIELD_THIS_0001E91C_H

#include "types.h"

struct Unk_DllField_this_0001E91C {
    u32 m_0;
    u8 m_4;  // +0x4: time limited
};

// How the block's model is set up; handed to DllField:0x000A0E70.
struct Unk_DllField_ModelSetup_000A0E70 {
    u32 m_0;  // number of animations
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_DllField_ModelSetup_000A0E70() : m_0(0), m_4(1), m_8(4), m_c(0) {}
};

#endif
