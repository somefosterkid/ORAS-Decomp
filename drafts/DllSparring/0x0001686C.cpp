//@flags: fpreg
//! DllSparring:0x0001686C sub_DllSparring_0001686C
#include "DllSparring/SparringOrbit.h"
#include <math.h>

extern "C" f32 sub_DllSparring_00000338(f32 cosine);
extern "C" void sub_DllSparring_00000428(void *camera, Vec3 *from, Vec3 *to);
extern "C" s32 sub_DllSparring_000006B8(s32 *guard);
extern "C" void sub_DllSparring_000006C0(s32 *guard);
extern "C" void sub_DllSparring_000006C8(Mtx34 *out, const Mtx34 *in);
extern "C" void sub_DllSparring_0000A0D8(Mtx34 *out, const Vec3 *axis, f32 angle);
extern "C" void sub_DllSparring_0000DF10(Vec3 *out, const Vec3 *in);
extern "C" s32 data_0062F878;
extern "C" Mtx34 data_006AD54C;

static inline Vec3 Sub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline Vec3 Plus(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline Vec3 Scaled(const Vec3 &v, f32 k) { Vec3 r; r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; return r; }
static inline void SubTo(Vec3 *r, const Vec3 *a, const Vec3 *b) { f32 x = a->x - b->x; f32 y = a->y - b->y; f32 z = a->z - b->z; r->x = x; r->y = y; r->z = z; }
static inline void ScaleR(Vec3 &v, const f32 &k) { v.x *= k; v.y *= k; v.z *= k; }
static inline void ScaleV(Vec3 &v, f32 k) { v.x *= k; v.y *= k; v.z *= k; }
static inline Vec3 Neg(const Vec3 &a) { Vec3 r; r.x = -a.x; r.y = -a.y; r.z = -a.z; return r; }
static inline bool Same(const Vec3 &a, const Vec3 &b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static inline bool Opposite(const Vec3 &a, const Vec3 &b) { f32 x = -a.x; f32 y = -a.y; f32 z = -a.z; return x == b.x && y == b.y && z == b.z; }
static inline f32 Length(const Vec3 &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void VecCross(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    o->x = x;
    o->y = y;
    o->z = z;
}
static inline Vec3 Cross(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x; return r; }
static inline void SetPos(SparringOrbit *o, const Vec3 &p) { o->m_position.x = p.x; o->m_position.y = p.y; o->m_position.z = p.z; }
static inline void ScaleN(Vec3 *v, f32 k) { v->x *= k; v->y *= k; v->z *= k; }
static inline void CrossY(Vec3 *o, const Vec3 &a, const Vec3 &b) { f32 y = a.z * b.x - a.x * b.z; f32 x = b.z * a.y - b.y * a.z; f32 z = a.x * b.y - a.y * b.x; o->y = y; o->x = x; o->z = z; }
static inline bool OppositeY(const Vec3 &a, const Vec3 &b) { f32 y = -a.y; f32 z = -a.z; f32 x = -a.x; f32 z_in = z; return x == b.x && y == b.y && z_in == b.z; }
static inline void SetR(Vec3 &v, const f32 &x, const f32 &y, const f32 &z) { v.x = x; v.y = y; v.z = z; }
static inline Vec3 ScaledR(const Vec3 &v, const f32 &k) { Vec3 r; r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; return r; }
static inline f32 ScaleOf(f32 a, const f32 &k) { return a * k; }
static inline bool Differs(f32 a, const f32 &b) { return a != b; }
static inline Vec3 &MulBy(Vec3 &v, f32 k) { v.x *= k; v.y *= k; v.z *= k; return v; }
static inline Vec3 &MulByC(Vec3 &v, const f32 &k) { f32 m = k; v.x *= m; v.y *= m; v.z *= m; return v; }
static inline void RotAxis(Mtx34 *out, const Vec3 *axis, const f32 &angle) { sub_DllSparring_0000A0D8(out, axis, angle * 40.743664f); }
static inline void SetIdentity(Mtx34 *out)
{
    if (!(data_0062F878 & 1) && sub_DllSparring_000006B8(&data_0062F878)) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_DllSparring_000006C0(&data_0062F878);
    }
    sub_DllSparring_000006C8(out, &data_006AD54C);
}
extern "C" void sub_DllSparring_0001686C(SparringOrbit *self, SparringViewArg *arg)
{
    Vec3 to;
    Vec3 from;
    Vec3 axis;
    Vec3 dir;
    Vec3 up;
    Mtx34 mtx;
    sub_DllSparring_00000428((*arg->m_view)->m_camera->m_camera, &from, &to);
    dir = Sub(to, from);
    sub_DllSparring_0000DF10(&dir, &dir);
    Vec3 pos = Plus(from, ScaledR(dir, 75.0f));
    self->m_position = pos;
    up.Set(0.0f, 0.0f, 1.0f);
    f32 k = -1.0f;
    dir.x *= k;
    dir.y *= k;
    dir.z *= k;
    f32 angle = sub_DllSparring_00000338(Dot(up, dir));
    CrossY(&axis, up, dir);
    if (Same(Neg(up), dir)) {
        axis.x = 0.0f;
        axis.y = 1.0f;
        axis.z = 0.0f;
    }
    if (Length(axis) != 0.0f) {
        const Vec3 * arg1_1 = &axis;
        Mtx34 * arg1_0 = &mtx;
        sub_DllSparring_0000A0D8(arg1_0, arg1_1, angle * 40.743664f);
    } else {
        SetIdentity(&mtx);
    }
    self->SetMatrix(&mtx);
}
