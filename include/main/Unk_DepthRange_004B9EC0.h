// What code.bin 0x004B9EC0 reads to write a depth offset command. Names are guesses.
#ifndef MAIN_UNK_DEPTHRANGE_004B9EC0_H
#define MAIN_UNK_DEPTHRANGE_004B9EC0_H
#include "types.h"

struct Unk_DepthRange_004B9EC0 {
    u32 m_0;   // bits 0-23 the value written without an offset, 24-30 the bits of the depth buffer, 31 the offset alone
    f32 m_4;
    f32 m_8;   // the two ends of the range
    f32 m_c;
};

#endif
