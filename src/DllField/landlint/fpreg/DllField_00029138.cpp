//@flags: fpreg
//! DllField:0x00029138 sub_DllField_00029138
#include "types.h"
#include "Vec3Val.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
extern "C" void sub_DllField_00000BF0(Unk_DllField_vtable_00107604 *, Vec3Val *);
extern "C" void sub_DllField_00001848(Unk_DllField_vtable_00107604 *, Vec3Val *);
extern "C" void sub_DllField_00029138(Unk_DllField_vtable_00107604 *self, Vec3Val *out)
{
    Vec3Val target;
    Vec3Val pos;
    sub_DllField_00001848(self, &target);
    sub_DllField_00000BF0(self, &pos);
    Vec3Val dir = pos - target;
    Vec3Val copy = dir;
    *out = copy;
}
