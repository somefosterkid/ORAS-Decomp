#ifndef DLLBATTLE_UNK_DLLBATTLE_00063710_PARAM_H
#define DLLBATTLE_UNK_DLLBATTLE_00063710_PARAM_H
#include "types.h"
// The four floats sub_DllBattle_0004E56C reads. The names are guesses.
struct Unk_DllBattle_00063710_Value {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(const f32 &x_, const f32 &y_, const f32 &z_, const f32 &w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};
// The table of floats sub_DllBattle_00063710 reads (at least 0x64 bytes).
struct Unk_DllBattle_00063710_Param {
    f32 m_00[3];
    f32 m_0C[3];
    f32 m_18[3];
    f32 m_24[4];
    f32 m_34[4];
    f32 m_44[4];
    f32 m_54[4];
};
#endif
