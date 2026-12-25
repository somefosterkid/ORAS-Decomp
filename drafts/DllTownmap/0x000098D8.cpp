//@flags: O2
//! DllTownmap:0x000098D8 sub_DllTownmap_000098D8
#include "types.h"
#include "Vec3.h"
extern "C" void sub_DllTownmap_00009DA0(u8 *self, s32 arg, Vec3 *a, Vec3 *b, Vec3 *c, f32 t);
static inline Vec3 GetVec(const u8 *p) { return *(const Vec3 *)p; }
static inline const f32 ihget_Townmap_000098D8_0_c(u8 * p) { return *(const f32 *)(p + 0xb4); }
//! DllTownmap:0x000098D8 sub_DllTownmap_000098D8
extern "C" void sub_DllTownmap_000098D8(u8 *self, s32 arg)
{
    s32 arg_c35 = arg;
    int k39 = 0x9c;
    f32 zoom = ihget_Townmap_000098D8_0_c(self);
    Vec3 p = GetVec(self + 0x84);
    Vec3 q ;
    int k1 = 0x9c;
    q = GetVec(self + k1);
    Vec3 r ;
    r = GetVec(0xa8 + self);
    Vec3 *p_at = &p;
    sub_DllTownmap_00009DA0(self, arg_c35, p_at, &q, &r, zoom);
    *(Vec3 *)(self + k39) = q;
    if (self[0xbc] != 0) {
        *(Vec3 *)(self + 0xa8) = r;
    }
}
