//@flags: fpreg
//! 0x00483CC8 sub_main_00483CC8
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_00483CC8.h"

extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_004EDD64(Unk_sub_main_00483CC8_Arg0 *self, Mtx33f *out, s32 c, Unk_sub_main_00483CC8_State *state);
extern "C" s32 sub_main_003F0440(Vec3 *out, s32 b, Vec3 *in);
extern "C" f32 sub_main_003F06F0(Vec3 *v);
extern "C" f32 sub_main_003F04B0(f32 x);
extern "C" void sub_main_003F02AC(Vec3 *out, const Vec3 *pos, const Mtx34 *mtx);
extern "C" f32 sub_main_004CC41C(void *p);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_00195BC0(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" f32 data_005A5730;
extern "C" Vec3 data_00672DA0;

static __forceinline Vec3 Mk(f32 y, f32 z, f32 x) {
    Vec3 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
static __forceinline Vec3 SubA(const Vec3 &a, const Vec3 &b) { return Mk(a.y - b.y, a.z - b.z, a.x - b.x); }
static __forceinline f32 MinF(f32 a, f32 b) {
    return !(a > b) ? a : b;
}
static __forceinline bool Ask1(Vec3 pb, Vec3 pa) {
    if (pb.x <= pa.x) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00483CC8(Unk_sub_main_00483CC8_Arg0 *self, const Vec3 *from, const Vec3 *to, void *arg3) {
    f32 s;
    Vec3 b;
    f32 z;
    Vec3 a;
    Vec3 v;
    f32 x;
    Mtx34 mtx;
    f32 c;
    f32 ay = from->y + 24.0f;
    a.Set(from->x, ay, from->z);
    f32 by = to->y + 24.0f;
    b.Set(to->x, by, to->z);
    sub_00145334(&self->m_28, &self->m_0, 0x26);
    Unk_sub_main_00483CC8_State *state = &self->m_28;
    Mtx33f rot;
    sub_main_004EDD64(self, &rot, 0, state);
    mtx.m[0][0] = rot.m[0][0];
    mtx.m[0][1] = rot.m[0][1];
    mtx.m[0][2] = rot.m[0][2];
    mtx.m[0][3] = state->m_4.x;
    mtx.m[1][0] = rot.m[1][0];
    mtx.m[1][1] = rot.m[1][1];
    mtx.m[1][2] = rot.m[1][2];
    mtx.m[1][3] = state->m_4.y;
    mtx.m[2][0] = rot.m[2][0];
    mtx.m[2][1] = rot.m[2][1];
    mtx.m[2][2] = rot.m[2][2];
    mtx.m[2][3] = state->m_4.z;
    f32 angle = 0.0f;
    {
        Vec3 d;
        d = SubA(b, a);
        if (sub_main_003F0440(&d, 0, &d) != 0) {
            Vec3 axis;
            axis.x = rot.m[0][2];
            axis.y = rot.m[1][2];
            axis.z = rot.m[2][2];
            f32 dirAngle = sub_main_003F06F0(&d);
            f32 camAngle = -sub_main_003F06F0(&axis);
            angle = fabsf(sub_main_003F04B0(dirAngle + camAngle));
        }
    }
    Vec3 pa;
    Vec3 pb;
    Vec3 *a_at = &a;
    Vec3 *pa_at = &pa;
    Vec3 * a_at_in = a_at;
    sub_main_003F02AC(pa_at, a_at_in, &mtx);
    Vec3 *pb_at = &pb;
    sub_main_003F02AC(pb_at, &b, &mtx);
    const Vec3 &init = data_00672DA0;
    f32 rate = 0.7f;
    if (angle > 0.34906584f && angle < data_005A5730 - 0.34906584f) {
        if (Ask1(pb, pa)) {
            x = pa.x;
            z = pa.z;
        } else {
            x = pb.x;
            z = pb.z;
            rate = 0.74f;
        }
    } else {
        if (pa.z <= pb.z) {
            x = pa.x;
            z = pa.z;
        } else {
            x = pb.x;
            z = pb.z;
        }
    }
    v = init;
    v.z = MinF(pa.z, pb.z) * 0.485f;
    f32 fovy = state->m_1C * 0.017453292f;
    {
        f32 dist = z - v.z;
        f32 scale = sub_main_004CC41C(arg3);
        if (dist <= 0.0f) {
            sub_00126174(0, 0, 0);
            dist = 0.000001f;
        }
        f32 k = 40.743664f;
        sub_main_00164584(&s, &c, fovy * 0.5f * k);
        v.x = x - s / c * dist * scale * rate;
    }
    sub_main_00195BC0(&v, &rot, &v);
    state->m_4.x += v.x;
    Unk_sub_main_00483CC8_State * state_in = state;
    state_in->m_4.y += v.y;
    state->m_4.z += v.z;
    state->m_10.x += v.x;
    state->m_10.y += v.y;
    state->m_10.z += v.z;
}
