//@flags: fpreg
//! 0x004DBA6C sub_main_004DBA6C
#include "types.h"
#include "Vec3.h"
#include "Unk_RotationY.h"
#include "Unk_main_vtable_005DF43C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_00164584.h"
extern f32 data_00581DB0[8];
extern "C" void sub_main_004DBA6C(Unk_main_vtable_005DF43C *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z)
{
    if (!(to < 8 && from < 8)) {
        sub_00126174(0, 0, 0);
        *outX = *outZ = 0.0f;
        return;
    }
    f32 d = data_00581DB0[to] - data_00581DB0[from];
    if (d == 0.0f) {
        *outX = x;
        *outZ = z;
        return;
    }
    Vec3Init v(x, 0.0f, z);
    f32 s;
    f32 c;
    sub_main_00164584(&s, &c, d * 40.7436638f);
    Unk_RotationY r(s, c);
    *outX = r.xx * v.x + r.xz * v.z;
    *outZ = r.zx * v.x + r.zz * v.z;
}
