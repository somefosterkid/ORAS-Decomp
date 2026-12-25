#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0032AFA8_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0032AFA8_H

#include "types.h"

// parameter block of the draw call of 0x0032AFA8
struct Unk_32AFA8_Param {
    f32 sx, sy;
    f32 v[5];
    u32 a, result, b;
};

struct Unk_32AFA8_Source {
    u8 unk_0[0x18];
    u32 m_18;  // flags; bit 1 is passed on
};

#endif
