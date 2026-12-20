// the one declaration of sub_003F3D0C (g6t978, from code.bin 0x004DDDF4 / 0x004E324C)
#ifndef INCLUDE_PROTO_SUB_003F3D0C_H
#define INCLUDE_PROTO_SUB_003F3D0C_H

#include "Vec3.h"

// turns from vector from toward to by rate t into out (limits a, b, eps)
void sub_003F3D0C(const Vec3 *from, const Vec3 *to, Vec3 *out, f32 t, f32 a, f32 b, f32 eps);

#endif
