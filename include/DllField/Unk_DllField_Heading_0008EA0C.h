#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_HEADING_0008EA0C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_HEADING_0008EA0C_H
#include "types.h"
// Records used by 0x0008EA0C. Names are placeholders by address.
struct Unk_DllField_Model_0008EA0C {
    u8 m_0[0x94];
    Unk_DllField_Model_0008EA0C *m_94;   // +0x94: used instead of this object when set
};
struct Unk_DllField_Pair_0008EA0C {
    f32 m_0;
    f32 m_4;
    void Set(f32 a, f32 b) { m_0 = a; m_4 = b; }
};
struct Unk_DllField_Heading_0008EA0C {
    u8 m_0;                          // +0x00: direction
    f32 m_4;                         // +0x04: angle in radians
    Unk_DllField_Pair_0008EA0C m_8;  // +0x08
};
#endif
