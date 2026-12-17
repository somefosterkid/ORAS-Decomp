#ifndef DLLFIELD_UNK_DLLFIELD_FP75604_H
#define DLLFIELD_UNK_DLLFIELD_FP75604_H

#include "types.h"

// The classes and their fields are guesses: only the offsets are the game's.
struct FpA {
    u8 m_00[8];
    u16 m_8;
    u8 m_0a[2];
    union { u32 m_c; float m_cf; };
    float m_10;
    float m_14;
    float m_18;
};

struct FpB {
    u8 m_00[8];
    u32 m_8;
    union { u32 m_c; float m_cf; };
    float m_10;
    float m_14;
    float m_18;
};

bool sub_DllField_00075604(const FpA* a, const FpB* b, float tol);

#endif
