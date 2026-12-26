#ifndef INCLUDE_SUB_DLLFIELD_000917D4_H
#define INCLUDE_SUB_DLLFIELD_000917D4_H

#include "types.h"
#include "field/Position.h"

// walks the grid of a rail position (DllField:0x000917D4); 0 = nothing found
extern "C" s32 sub_DllField_000917D4(field::GridRail *grid, field::PositionBase *position);

#endif
