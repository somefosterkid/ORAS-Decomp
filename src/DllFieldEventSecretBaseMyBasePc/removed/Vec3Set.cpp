// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "Vec3.h"

//!removed _ZN4Vec33SetEfff
void Vec3::Set(f32 x_, f32 y_, f32 z_)
{
    x = x_;
    y = y_;
    z = z_;
}
