#ifndef INCLUDE_DLLPUZZLE_SUB_DLLPUZZLE_00000488_H
#define INCLUDE_DLLPUZZLE_SUB_DLLPUZZLE_00000488_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"

extern "C" void sub_DllPuzzle_00000488(Unk_DemoCameraDesc *desc, const Vec3 *position, const Vec3 *target, const Vec3 *up,
                                       f32 roll, f32 fovy, f32 aspect, f32 nearClip, f32 farClip, u8 flag);

#endif
