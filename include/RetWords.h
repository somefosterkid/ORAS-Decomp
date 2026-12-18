#ifndef RETWORDS_H
#define RETWORDS_H

#include "types.h"

// g6t749: a record of N 32-bit words that a callee returns BY VALUE. The game's callers pass a hidden result
// pointer (add r0, sp, #k; bl f) and then block-copy the stack temporary into the member (ldm/stm); writing
// "m_rec = f(args);" gives that shape. The member type of such a record is a struct of non-float scalars here
// because armcc returns an all-float struct (Vec3) in s0-s2 instead of through a hidden pointer, which the
// game does not show for these callees.
template <int N>
struct RetWords {
    u32 w[N];
};

typedef RetWords<3> RetWords3;
typedef RetWords<4> RetWords4;
typedef RetWords<5> RetWords5;
typedef RetWords<8> RetWords8;
typedef RetWords<16> RetWords16;

#endif
