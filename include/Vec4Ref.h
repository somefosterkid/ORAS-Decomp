#ifndef VEC4REF_H
#define VEC4REF_H

#include "MathTypes.h"

// Vec4 whose inline value constructor takes const references and whose assignment reads all four floats, w first,
// before it stores any (Vec4Val: by value, implicit copy). Proof: DllBattle:0x00063710 hands seven vectors built this way
// to the materials; four of the seven call blocks are equal to the game only with this pair, any other constructor and
// copy gives core registers (ldm/stm) or a different float order in them (g6t4006). The name is a guess.
struct Vec4Ref : public Vec4 {
    Vec4Ref() {}
    Vec4Ref(const f32 &x_, const f32 &y_, const f32 &z_, const f32 &w_) { x = x_; y = y_; z = z_; w = w_; }
    Vec4Ref &operator=(const Vec4Ref &o)
    {
        f32 w_ = o.w;
        f32 z_ = o.z;
        f32 y_ = o.y;
        f32 x_ = o.x;
        x = x_;
        y = y_;
        z = z_;
        w = w_;
        return *this;
    }
};

#endif
