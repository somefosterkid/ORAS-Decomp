#ifndef UNK_MAIN_PASSSET0035CE6C_H
#define UNK_MAIN_PASSSET0035CE6C_H

#include "types.h"

// Guessed names: six draw passes, each with a blend setup (GL enums) and one of the set's four targets.
struct Unk_main_Pass0035CE6C {
    s32 m_blend;          // +0x00
    u8 m_4;               // +0x04
    u32 m_equation;       // +0x08
    u32 m_srcFactor;      // +0x0C
    u32 m_dstFactor;      // +0x10
    u8 unk_14[0x48 - 0x14];
    void* m_target;       // +0x48
    u8 unk_4C[0x54 - 0x4C];
};

struct Unk_main_PassSet0035CE6C {
    u8 unk_0[0x2C];
    void* m_targets[4];   // +0x2C
    u8 unk_3C[0x64 - 0x3C];
    Unk_main_Pass0035CE6C m_passes[6];   // +0x64
};

#endif
