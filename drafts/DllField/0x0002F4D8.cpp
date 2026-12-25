//@flags: fpreg
//! DllField:0x0002F4D8 sub_DllField_0002F4D8
#include "types.h"
#include "Vec3.h"
static inline Vec3 VMul(Vec3 a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vec3 VSub(const Vec3 &b, Vec3 a) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
extern "C" void sub_DllField_00000F00(u8 *a, u8 *b, f32 x, f32 y);
extern "C" void sub_DllField_00001840(u8 *a, u8 *b, f32 x, f32 y);

extern "C" void sub_DllField_0002F4D8(u8 *arg0, u8 *arg1, s32 arg2, f32 t) {
  u8 * arg0_l = arg0;
  u8 * arg1_l = arg1;
    if (arg2 != 0) {
        sub_DllField_00000F00(arg0_l + 4, arg1_l, *(f32 *)(arg0_l + 0x2C), t);
    } else {
        sub_DllField_00001840(arg0_l + 4, arg1_l, *(f32 *)(arg0_l + 0x2C), t);
    }
    f32 dist = *(f32 *)arg0_l * *(f32 *)(arg0_l + 0x28);
    *(f32 *)(arg1_l + 0x30) = dist;
    *(Vec3 *)arg1_l = VSub(VMul(*(const Vec3 *)(arg1_l + 0x18), dist), *(const Vec3 *)(arg1_l + 0xC));
}
