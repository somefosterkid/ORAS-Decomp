#ifndef DLLFIELD_FIELDEVENTMOTION_H
#define DLLFIELD_FIELDEVENTMOTION_H
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventState.h"
#include "DllField/Unk_DllField_MotionCmd_000E6584.h"
// g6t1201: the two helpers every start step of a field character event calls after a motion setter. Names are guesses.
// 0x00081718 begins motion `id` with the three vectors the setter filled in; 0x00081B60 copies `src` to `dst`, or
// transforms it when the model has flag 0x4000000.
extern "C" void sub_DllField_00081718(FieldEventState *self, u16 id, Vec3 *a, Vec3 *b, Vec3 *c, u8 flag);
extern "C" void sub_DllField_00081B60(FieldEventState *self, Vec3 *dst, const Vec3 *src);
#endif
