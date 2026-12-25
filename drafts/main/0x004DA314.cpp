//@flags: fpreg
//! 0x004DA314 sub_main_004DA314
#include "types.h"
#include "Vec3.h"
void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_00164584(f32 angle, f32 *s, f32 *c);
extern f32 data_00581DB0[8];
extern "C" void sub_main_004DA314(void *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z)
{
  u32 to_l = to;
  u32 from_l = from;
  f32 * outX_l = outX;
  f32 * outZ_l = outZ;
    if (!(to_l < 8 && from_l < 8)) {
        s32 kept = 0;
sub_00126174(0, 0, kept);
        *outZ_l = 0.0f;
        *outX_l = 0.0f;
        return;
    }
    f32 zz = z;
    if (to_l < 4) {
        if (from_l >= 4) {
            x *= 0.707106769f;
            zz *= 0.707106769f;
        }
    } else {
        if (from_l < 4) {
            x *= 1.41421354f;
            zz *= 1.41421354f;
        }
    }
    f32 d = data_00581DB0[to_l] - data_00581DB0[from_l];
    if (d == 0.0f) {
        *outX_l = x;
        *outZ_l = zz;
        return;
    }
    f32 s;
    f32 c;
    Vec3Init v(x, 0.0f, zz);
    sub_main_00164584(d * 40.7436638f, &s, &c);
    f32 ns = -s;
    *outX_l = c * v.x + s * v.x;
    *outZ_l = ns * v.x + c * v.z;
}
