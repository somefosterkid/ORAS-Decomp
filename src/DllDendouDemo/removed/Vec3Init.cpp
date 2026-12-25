// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "Vec3.h"

//!removed _ZN8Vec3InitC1Efff
Vec3Init::Vec3Init(f32 x_, f32 y_, f32 z_)
{
    x = x_;
    y = y_;
    z = z_;
}
