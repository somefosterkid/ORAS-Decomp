//@flags: fpreg
//! DllField:0x0001C1C0 sub_DllField_0001C1C0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00484954.h"

static inline Vec3 VMul(Vec3 a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vec3 VSub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline Vec3 GetCol2(const Mtx33f *m) { Vec3 r; r.z = m->m[2][2]; r.x = m->m[0][2]; r.y = m->m[1][2]; return r; }

extern "C" void sub_DllField_00000F08(Mtx33f *out, s32 order, const Vec3 *rot, s32 isRad, const Mtx33f *base);

extern "C" void sub_DllField_0001C1C0(u8 *self, Vec3 pos)
{
    Vec3 pos_c = pos;
    {
        Vec3 *at_0 = (Vec3 *)(self + 0x24);
        *at_0 = pos_c;
    }
    Vec3 tmp = pos_c;
    const s32 &k = 0;
    const s32 &k_2 = 1;
    {
        Vec3 *tmp_at = &tmp;
        sub_DllField_00000F08((Mtx33f *)(self + 0x34), k, tmp_at, k_2, &data_00672DEC);
    }
    Vec3 dir = GetCol2((const Mtx33f *)(self + 0x34));
    {
        f32 *rt_1 = (f32 *)(self + 0x18);
        rt_1[0] = dir.x;
        rt_1[1] = dir.y;
    }
    *(f32 *)(self + 0x20) = dir.z;
    f32 dist = *(const f32 *)(self + 0x30);
    *(Vec3 *)self = VSub(*(const Vec3 *)(self + 0xc), VMul(dir, dist));
}
