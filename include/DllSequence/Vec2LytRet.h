#ifndef INCLUDE_DLLSEQUENCE_VEC2LYTRET_H
#define INCLUDE_DLLSEQUENCE_VEC2LYTRET_H

#include "types.h"
#include "main/Vec2.h"

// an nw::lyt::Vec2 returned through a hidden pointer (the user-declared copy constructor), as Vec2Ret is for Vec2f
struct Vec2LytRet : public nw::lyt::Vec2 {
    Vec2LytRet(f32 x_, f32 y_) { x = x_; y = y_; }
    Vec2LytRet(const Vec2LytRet &o) : nw::lyt::Vec2(o) {}
};

#endif
