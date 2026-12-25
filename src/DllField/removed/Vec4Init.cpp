// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "MathTypes.h"

//!removed _ZN8Vec4InitC1Effff
Vec4Init::Vec4Init(f32 x_, f32 y_, f32 z_, f32 w_)
{
    x = x_;
    y = y_;
    z = z_;
    w = w_;
}
