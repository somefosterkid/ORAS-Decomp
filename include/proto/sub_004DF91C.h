// the one declaration of sub_004DF91C (g6t978, from code.bin 0x004E13D8 / 0x004E2084)
#ifndef INCLUDE_PROTO_SUB_004DF91C_H
#define INCLUDE_PROTO_SUB_004DF91C_H

#include "Vec3.h"
#include "field/mmodel/MoveModel.h"

// the move model's unit direction: dirIn normalized when its squared length is > 0, else the model's
// fallback direction (0x004DEBA4 when flags_04 bit 26 is set, vec_28 otherwise). g6t982: the 2nd
// argument is a Vec3 pointer (0x004DF91C reads [r1], [r1+4], [r1+8]; 0x004E23EC passes a stack Vec3), not a kind
void sub_004DF91C(field::mmodel::MoveModelBase *model, const Vec3 *dirIn, Vec3 *out);

#endif
