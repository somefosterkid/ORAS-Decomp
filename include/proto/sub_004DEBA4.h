// the one declaration of sub_004DEBA4 (g6t978, from code.bin 0x004DDDF4)
#ifndef INCLUDE_PROTO_SUB_004DEBA4_H
#define INCLUDE_PROTO_SUB_004DEBA4_H

#include "Vec3.h"
#include "field/mmodel/MoveModel.h"

// the move model's current facing vector (used when flag bit 26 is set)
void sub_004DEBA4(field::mmodel::MoveModelBase *model, Vec3 *out);

#endif
