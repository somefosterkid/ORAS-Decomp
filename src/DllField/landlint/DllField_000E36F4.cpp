//! DllField:0x000E36F4 sub_DllField_000E36F4
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_YawTarget.h"
#include "DllField/sub_DllField_00000D10.h"
extern "C" void sub_DllField_000017B0(void *, const Vec3 &);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);
extern "C" void sub_DllField_000E36F4(void *self, Unk_DllField_YawTarget *t) {
    Vec3 dir;
    sub_DllField_00000D10(t->m_0, &dir);
    f32 x = dir.x;
    f32 z = dir.z;
    sub_DllField_000017B0(t->m_8, Vec3Init(0.0f, 3.1415927f + sub_DllField_00001F58(x, z) * 0.024543693f, 0.0f));
}
