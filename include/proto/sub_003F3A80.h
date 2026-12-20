// the one declaration of sub_003F3A80 (g6t982, from code.bin 0x004DE818)
#ifndef INCLUDE_PROTO_SUB_003F3A80_H
#define INCLUDE_PROTO_SUB_003F3A80_H
#include "MathTypes.h"
// writes a 3-float result for the model position pos, selected by the two u8 indices at
// MoveModelBase +0x150 / +0x151 (0x004DE818 passes them in this order)
void sub_003F3A80(Vec3 *out, u8 a, u8 b, const Vec3 *pos);
#endif
