//@flags: fpreg
//! DllSkyTrip:0x0000704C sub_DllSkyTrip_0000704C
#include "types.h"
#include "MathTypes.h"
#include "DllSkyTrip/sub_DllSkyTrip_0000704C.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"

extern "C" void sub_DllSkyTrip_00000298(f32 angle, f32 *s, f32 *c);
extern "C" void sub_DllSkyTrip_000004E8(Vec3 *out, const Mtx33f *rot, const Vec3 *src);

extern "C" Vec3 *sub_DllSkyTrip_0000704C(const Unk_DllSkyTrip_this_000041CC *t, Vec3 *out)
{
    f32 s, c;
    Mtx33f r;
    sub_DllSkyTrip_00000298(t->m_24 * 40.743664f, &s, &c);
    r.m[0][0] = 1.0f;
    r.m[0][1] = 0.0f;
    r.m[0][2] = 0.0f;
    r.m[1][0] = 0.0f;
    r.m[1][1] = c;
    r.m[1][2] = -s;
    r.m[2][0] = 0.0f;
    r.m[2][1] = s;
    r.m[2][2] = c;
    sub_DllSkyTrip_000004E8(out, &r, out);
    sub_DllSkyTrip_00000298(t->m_28 * 40.743664f, &s, &c);
    r.m[0][0] = c;
    r.m[0][1] = 0.0f;
    r.m[0][2] = s;
    r.m[1][0] = 0.0f;
    r.m[1][1] = 1.0f;
    r.m[1][2] = 0.0f;
    r.m[2][0] = -s;
    r.m[2][1] = 0.0f;
    r.m[2][2] = c;
    sub_DllSkyTrip_000004E8(out, &r, out);
    return out;
}
