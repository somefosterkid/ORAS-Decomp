#ifndef INCLUDE_MAIN_UNK_BOUNDS_003902D4_H
#define INCLUDE_MAIN_UNK_BOUNDS_003902D4_H
#include "types.h"
// record filled by main 0x003902D4: two groups of four floats (names unknown)
struct Unk_Quad_003902D4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_Quad_003902D4() {}
    Unk_Quad_003902D4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    Unk_Quad_003902D4 &operator=(const Unk_Quad_003902D4 &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        f32 d = o.w;
        x = a;
        y = b;
        z = c;
        w = d;
        return *this;
    }
    void Set(f32 a, f32 b, f32 c, f32 d) {
        *this = Unk_Quad_003902D4(a, b, c, d);
    }
};
struct Unk_Bounds_003902D4 {
    Unk_Quad_003902D4 m_q[2];
};
#endif
