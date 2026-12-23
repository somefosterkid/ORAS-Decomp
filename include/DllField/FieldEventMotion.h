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
// g6t1824: moves the model towards the point "to" (0x000814B4); the last two vectors are optional.
extern "C" void sub_DllField_000814B4(void *model, const Vec3 *to, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d);
// g6t1824: more motion setters of the same family (the ones with a float take the f32 at +0x880 of the model).
extern "C" void sub_DllField_00002140(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_00002158(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_00002178(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d, f32 x);
extern "C" void sub_DllField_00002190(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d, f32 x);
extern "C" void sub_DllField_000021C8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d, f32 x);
extern "C" void sub_DllField_00002220(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d, f32 x);
struct Unk_DllField_MotionModel {
    u8 unk_0[0x880];
    f32 m_880;
};
#endif
