// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "VecTemplate.h"

//!removed _ZN5Vec3TIfEC1Efff
template struct Vec3T<f32>;
//!removed _ZN5Vec4TIfEC1Effff
template struct Vec4T<f32>;
//!removed _Z8Vec3SetTIfEP4Vec3S1_T_S2_S2_
template Vec3 *Vec3SetT<f32>(Vec3 *p, f32 x, f32 y, f32 z);
