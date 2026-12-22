#ifndef UNK_SPAR_0000593C_H
#define UNK_SPAR_0000593C_H

#include "types.h"
#include "MathTypes.h"

// A colour whose last two floats are set together (name unknown).
struct Unk_SparPair_0000593C {
    f32 z;
    f32 w;
    void Set(f32 a, f32 b) { z = a; w = b; }
};

struct Unk_SparColor_0000593C {
    f32 x;
    f32 y;
    Unk_SparPair_0000593C zw;
};

struct Unk_SparTarget_0000593C {
    u8 unk_0[0x32];
    u8 m_32;
    u8 unk_33;
    u8 m_34;
};

struct Unk_SparState_0000593C {
    u8 unk_0[0xc];
    s32 m_c;
    u8 unk_10[0x154];
    Unk_SparTarget_0000593C* m_164;
};

#endif
