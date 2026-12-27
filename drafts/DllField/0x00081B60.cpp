//@flags: fpreg
//! DllField:0x00081B60 sub_DllField_00081B60
#include "types.h"
#include "Mtx33.h"
#include "Vec3.h"
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33 *m, const Vec3 *v);
extern "C" s32 sub_DllField_00000E80(void *, u32);
extern "C" void sub_DllField_000038B8(void *, Mtx33 *);
//! DllField:0x00081B60 sub_DllField_00081B60
extern "C" void sub_DllField_00081B60(void **self, Vec3 *out, const Vec3 *in) {
    Vec3 v = *in;
    if (sub_DllField_00000E80(*self, 0x04000000) == 0) {
        Vec3 v_t42 = v;
        *out = v_t42;
        return;
    }
    Mtx33 m;
    sub_DllField_000038B8(*self, &m);
    s32 m01 = m.m[0][1], m02 = m.m[0][2], m10 = m.m[1][0], m12 = m.m[1][2];
    m.m[0][1] = m10;
    m.m[0][2] = m.m[2][0];
    m.m[1][2] = m.m[2][1];
    m.m[2][1] = m12;
    m.m[2][0] = m02;
    s32 m01_t26 = m01;
    m.m[1][0] = m01_t26;
    sub_DllField_00000B80(out, &m, &v);
}
