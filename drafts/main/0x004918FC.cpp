//! 0x004918FC sub_main_004918FC
#include "types.h"
#include "Vec3.h"
extern "C" f32 sub_main_001E7E10(f32);
extern "C" s32 sub_main_001E80D0(f32 *, s32, f32);
extern "C" void sub_main_00491420(u8 *, s32, f32);
extern "C" void sub_main_004914E8(u8 *);
extern "C" void sub_main_004917EC(u8 *);
extern "C" void sub_main_004918FC(u8 *self, const Vec3 *pos, const Vec3 *target, f32 a, f32 b)
{
    u8 *self_s = self;
    *(Vec3 *)(self + 0x14) = *pos;
    *(f32 *)(self + 0x20) = a;
    *(f32 *)(self + 4) = b;
    *(Vec3 *)(self + 0x28) = Vec3Init(0.0f, 0.0f, 1.0f);
    *(f32 *)(self + 0x24) = 20.0f;
    self_s[0] = 1;
    *(Vec3 *)(self_s + 8) = *target;
    sub_main_004917EC(self_s);
    *(f32 *)(self_s + 0xf4) = sub_main_001E7E10(360.0f);
    sub_main_004914E8(self_s);
    f32 out;
    s32 r = sub_main_001E80D0(&out, 1, 1.0f);
    sub_main_00491420(self_s, r, out);
}
