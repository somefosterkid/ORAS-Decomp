#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_0001368C_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_0001368C_H

#include "types.h"

// a countdown object with two fading floats (DllSparring:0001368C)
struct Unk_DllSparring_0001368C {
    u8 unk_0[0x34];
    f32 m_34;
    u8 unk_38[0x4];
    f32 m_3c;
    u8 unk_40[0x88];
    s32 m_c8;  // frames left
};

#endif
