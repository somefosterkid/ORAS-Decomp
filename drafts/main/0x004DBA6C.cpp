//! 0x004DBA6C sub_main_004DBA6C
#include "types.h"
#include "Vec3.h"
void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_00164584(f32 angle, f32 *s, f32 *c);
extern f32 data_00581DB0[8];
extern "C" void sub_main_004DBA6C(void *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z)
{
    f32 * outZ_l = outZ;
    if (!(to < 8 && from < 8)) {
        sub_00126174(0, 0, 0);
        *outZ_l = 0.0f;
        *outX = 0.0f;
        return;
    }
    f32 d = data_00581DB0[to] - data_00581DB0[from];
    if (d == 0.0f) {
        *outX = x;
        *outZ_l = z;
        return;
    }
    Vec3Init v(x, 0.0f, z);
    f32 s;
    f32 c;
    f32 * arg1_1 = &s;
    sub_main_00164584(d * 40.7436638f, arg1_1, &c);
    f32 ns = -s;
    {
        f32 fma0 = c * v.x;
        *outX = fma0 + s * v.z;
    }
    f32 ns_in = ns;
    {
        f32 fma1 = c * v.z;
        *outZ_l = ns_in * v.x + (c * v.z);
    }
}
