// the one declaration of sub_004E324C (g6t978, from code.bin 0x004E13D8 / 0x004E2084)
#ifndef INCLUDE_PROTO_SUB_004E324C_H
#define INCLUDE_PROTO_SUB_004E324C_H

#include "Vec3.h"
#include "field/mmodel/MoveModel.h"

// steps the move model from pos along dir (0x004E13D8)
void sub_004E324C(field::mmodel::MoveModelBase *model, const Vec3 *pos, const Vec3 *dir, s32 frames);

#endif
