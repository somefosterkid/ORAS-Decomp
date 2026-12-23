#ifndef UNK_MAIN_004FA408_H
#define UNK_MAIN_004FA408_H
#include "types.h"

// Four floats, written as one vector store by the static initializer at 0x004FA408.
struct Unk_main_Float4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

struct Unk_main_Byte4 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    void Set(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

// Element type of the one-element array at 0x006306CC (constructor 0x004043A8).
struct Unk_main_006306CC {
    u8 m_0[0x104];
};

#endif
