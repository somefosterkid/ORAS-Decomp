//@flags: fpreg
//! DllField:0x00041144 sub_DllField_00041144
// twin of DllField:0x00045304 sub_DllField_00045304 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3Val.h"

extern "C" void sub_DllField_00001F00(void *obj, s32 v);
extern "C" void sub_DllField_00001F78(void *obj, Vec3 *pos);
extern "C" void sub_DllField_00001F88(void *obj, Vec3 *pos);
extern "C" void sub_DllField_00001FE0(void *obj, Vec3 *pos, Vec3 *out, Vec3 *dir, Vec3 *ofs);
extern "C" void sub_DllField_000814B4(void *obj, const Vec3Val &a, Vec3 *b, Vec3 *c, s32 d, s32 e);
extern "C" void sub_DllField_00081718(void **self, s32 mode, Vec3 *a, Vec3 *b, Vec3 *c, s32 e);
extern "C" void sub_DllField_00081B60(void **self, Vec3 *a, Vec3 *b);

extern "C" s32 sub_DllField_00041144(void **self) {
    Vec3Val pos;
    sub_DllField_00001F78(*self, &pos);
    Vec3Val dir;
    Vec3Val target;
    Vec3Val ofs;
    sub_DllField_00001FE0(*self, &pos, &target, &dir, &ofs);
    const Vec3Val &next = dir + ofs;
    sub_DllField_000814B4(*self, next, &target, &target, 0, 0);
    sub_DllField_00081B60(self, &target, &target);
    sub_DllField_00001F88(*self, &target);
    sub_DllField_00081718(self, 1, &dir, &ofs, &dir, 0);
    sub_DllField_00001F00(*self, 0x19);
    return 1;
}