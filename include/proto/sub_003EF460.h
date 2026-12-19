// the one declaration of sub_003EF460 (g6t978, from code.bin 0x004E13D8 / 0x004E2084)
#ifndef INCLUDE_PROTO_SUB_003EF460_H
#define INCLUDE_PROTO_SUB_003EF460_H

#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"

// the move model's current rotation as a 3x3 matrix (0x004E13D8 turns the position by it when unk_e8 == 1)
void sub_003EF460(field::mmodel::MoveModelBase *model, Mtx33f *out);

#endif
