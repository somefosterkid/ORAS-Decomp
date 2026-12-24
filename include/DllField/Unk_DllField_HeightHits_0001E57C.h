#ifndef DLLFIELD_UNK_DLLFIELD_HEIGHTHITS_0001E57C_H
#define DLLFIELD_UNK_DLLFIELD_HEIGHTHITS_0001E57C_H
#include "types.h"
#include "Vec3.h"

// One 0x18-byte hit record; m_10 is compared against the queried height.
struct Unk_DllField_HeightHit_0001E57C {
    Vec3 m_0;
    s32 m_c;
    f32 m_10;
    u32 m_14;
};

// Sixteen records followed by a flag word: bit n and bit 16 + n belong to record n.
struct Unk_DllField_HeightHits_0001E57C {
    Unk_DllField_HeightHit_0001E57C m_0[16];
    u32 m_180;
};

struct Unk_DllField_HeightArea_0001E57C {
    u8 unk_0[0x1C4];
    u16 m_1c4;
};
#endif
