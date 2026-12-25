//@flags: fpreg
//! DllField:0x000892FC sub_DllField_000892FC
#include "types.h"
#include "Vec3Val.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
extern "C" void sub_DllField_00000ED0(Unk_DllField_vtable_00107604 *, const Vec3 *);
extern "C" void sub_DllField_00000ED8(Unk_DllField_vtable_00107604 *, const Vec3 *);
extern "C" void sub_DllField_00000EE0(Unk_DllField_vtable_00107604 *, const Vec3 *);

extern "C" void sub_DllField_000892FC(Unk_DllField_vtable_00107604 *self, const Mtx34 *m, f32 t)
{    Vec3Val pos;
    Vec3 up;
    pos.x = m->m[0][3];
    pos.y = m->m[1][3];
    pos.z = m->m[2][3];
    Vec3Val dir(m->m[0][2] * t, m->m[1][2] * t, m->m[2][2] * t);
    up.x = m->m[0][1];
    up.y = m->m[1][1];
    up.z = m->m[2][1];
    const Vec3 &target = pos + dir;
    sub_DllField_00000ED0(self, &pos);
    sub_DllField_00000ED8(self, &target);
    sub_DllField_00000EE0(self, &up);
}
