//! DllField:0x000E3FB8 sub_DllField_000E3FB8
#include "types.h"
#include "Vec3.h"
extern "C" void sub_DllField_000017B0(void *, const Vec3 &);
extern "C" f32 sub_DllField_00001F58(f32, f32);
#include "DllField/Unk_DllField_YawTarget.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000D10.h"
extern "C" void sub_DllField_000E3FB8(void *self, Unk_DllField_YawTarget *t) {
    Vec3 dir;
    sub_DllField_00000D10(t->m_0, &dir);
    f32 x = dir.x;
    f32 z = dir.z;
    sub_DllField_000017B0(t->m_8, Vec3Init(0.0f, sub_DllField_00001F58(x, z) * 0.024543693f, 0.0f));
    sub_DllField_00000328(0xA0005, 0, -1, 0);
}
