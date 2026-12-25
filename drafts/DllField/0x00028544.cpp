//@flags: fpreg
//! DllField:0x00028544 sub_DllField_00028544
#include "types.h"
#include "Vec3Val.h"
#include "NwMath.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllField_00000BF0(Unk_DllField_vtable_00107604 *, Vec3 *);
extern "C" void sub_DllField_00001848(Unk_DllField_vtable_00107604 *, Vec3 *);
extern "C" Vec3 *sub_DllField_0009224C(Vec3 *out, const Vec3 *in);
extern f32 data_0057C578;
extern f32 data_DllField_001420E4;
static __forceinline Vec3 SubX(const Vec3 &a, const Vec3 &b) { Vec3 r; nw::math::VEC3Sub(&r, &a, &b); return r; }
static __forceinline Vec3 Make(f32 x, f32 y, f32 z) { Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
extern "C" void sub_DllField_00028544(u8 *self, Unk_DllField_vtable_00107604 *camera, const Vec3 *pos, s32 near)
{
    f32 z;
    f32 y = pos->y + data_DllField_001420E4;
    f32 margin;
    if (near != 0) {
        margin = 14.0f;
    } else {
        margin = 30.0f;
    }
    f32 x = pos->x;
    z = pos->z;
    Vec3 target;
    Vec3 eye;
    sub_DllField_00000BF0(camera, &eye);
    sub_DllField_00001848(camera, &target);
    Vec3 diff = SubX(target, eye);
    Vec3 dir = diff;
    sub_DllField_0009224C(&dir, &dir);
    f32 x_in = x;
    f32 lo = 2.0f;
    f32 dist = Dot(Make(x_in - eye.x, y - eye.y, z - eye.z), dir) - margin;
    f32 lim = M2C_FIELD(self, f32 *, 0x10);
    f32 cur = dist;
    if (cur > lim || (lim = lo, !(cur >= lim))) {
        dist = lim;
    }
    M2C_FIELD(self, f32 *, 8) = dist;
    dist = dist > data_0057C578 ? dist : data_0057C578;
    { f32 *at_1 = &M2C_FIELD(self, f32 *, 8); *at_1 = dist; }
}
