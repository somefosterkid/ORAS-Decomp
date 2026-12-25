//@flags: fpreg
//! DllSparring:0x000092CC sub_DllSparring_000092CC
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_flow_000092CC_A0.h"

extern "C" const Vec3 data_DllSparring_00000064;
extern "C" void sub_DllSparring_000006B0(Vec3 *out, const Mtx34 *mtx, const Vec3 *in);

static __forceinline void Mix(f32 *const &out, const f32 &to, f32 from, const f32 &t)
{
    *out = from + t * (to - from);
}

static __forceinline Vec3 Plus(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

extern "C" s32 sub_DllSparring_000092CC(Unk_DllSparring_flow_000092CC_A0 *self, s32 grow)
{
    Unk_DllSparring_flow_000092CC_A0 * self2 = self;
    if (!(grow)) {
        Vec3 v = data_DllSparring_00000064;
        Mtx34 mtx = self2->m_134->vf22();
        sub_DllSparring_000006B0(&v, &mtx, &v);
        Vec3 sum = Plus(self2->m_134->vf14(), v);
        if (self2->m_12c < 1.0f) {
            self2->m_12c += 0.1f;
        }
        f32 t = self2->m_12c;
        f32 *out = &self2->m_10;
        f32 to = sum.x;
        f32 from = self2->m_120;
        *out = from + t * (to - from);
        {  // needed for the match
            f32 *out = &self2->m_14;
            f32 from = self2->m_124;
            *out = from + t * (sum.y - from);
        }
        Mix(&self2->m_18, sum.z, self2->m_128, t);
        v.x = 0.5f;
        v.y = 0.5f;
        v.z = 0.5f;
        f32 u = self2->m_12c;
        Mix(&self2->m_34, v.x, self2->m_114, u);
        Mix(&self2->m_38, v.y, self2->m_118, u);
        Mix(&self2->m_3c, v.z, self2->m_11c, u);
        if (--self2->m_130 <= 0) {
            return 1;
        }
    } else {
        if (self2->m_12c < 1.0f) {
            self2->m_12c += 0.1f;
        }
        Vec3 v;
        v.Set(0.1f, 0.1f, 0.1f);
        f32 t = self2->m_12c;
        Mix(&self2->m_34, v.x, self2->m_114, t);
        Mix(&self2->m_38, v.y, self2->m_118, t);
        Mix(&self2->m_3c, v.z, self2->m_11c, t);
        if (!(self2->m_12c < 1.0f)) {
            return 1;
        }
    }
    return 0;
}
