// the one declaration of sub_004E324C (g6t978, from code.bin 0x004E13D8 / 0x004E2084 / 0x004DDDF4)
#ifndef INCLUDE_PROTO_SUB_004E324C_H
#define INCLUDE_PROTO_SUB_004E324C_H

#include "Vec3.h"
#include "field/mmodel/MoveModel.h"

// steps pos toward dir into out (tail-calls sub_003F3D0C with the 0.5 / 0.8 rate)
void sub_004E324C(field::mmodel::MoveModelBase *model, const Vec3 *pos, const Vec3 *dir, Vec3 *out);

#endif
