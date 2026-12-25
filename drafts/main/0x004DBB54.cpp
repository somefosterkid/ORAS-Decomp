//@flags: fpreg
//! 0x004DBB54 sub_main_004DBB54
#include "types.h"
#include <math.h>
#include "Vec3Val.h"
#include "MathTypes.h"
#include "main/RailSystemLine.h"
#include "main/RailVec3.h"
#include "Unk_RailVal.h"

struct field_RailSystem;
extern "C" void sub_main_001484D4(Vec3 *out, const Vec3 *v);
extern "C" void sub_main_00195BC0(Vec3 *out, const Mtx34 *mtx, const Vec3 *v);
extern "C" void sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_main_003AA7C8(Mtx34 *mtx, const Vec3 *axis, f32 angle);
extern "C" f32 sub_main_003F01A0(Vec3 *axis, const Vec3 *from, const Vec3 &to);

static __forceinline Vec3Val Val(const Vec3 &v) { return Vec3Val(v.x, v.y, v.z); }
static __forceinline Vec3 Make(f32 x, f32 y, f32 z) { Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
static __forceinline Vec3 Load(const Vec3 &v) { return Make(v.x, v.y, v.z); }
static __forceinline f32 Len(Vec3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline Vec3 Mul(const Vec3 &v, f32 s) { return Make(v.x * s, v.y * s, v.z * s); }
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) { return Make(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3 SubV(const Vec3 &a, Vec3 b) { return Make(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3Val SubW(const Vec3 &a, Vec3Val b) { return Vec3Val(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void Scale(Vec3 &v, f32 s) { v.x *= s; v.y *= s; v.z *= s; }
static __forceinline f32 Dot(Vec3 a, Vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static __forceinline void Normalize(Vec3 *v) { sub_main_001484D4(v, v); }
static Vec3Val Unit(Vec3Val v, f32 len);
static __forceinline bool Ask1(f32 t) {
    if (t <= 0.0f) {
        return true;
    }
    return false;
}

//! 0x004DBB54 sub_main_004DBB54
extern "C" void sub_main_004DBB54(field_RailSystem *self, Vec3 *normal, Vec3 *binormal, Vec3 *tangent, f32 side, f32 dist,
                                  Vec3 *pos, const field_RailLine *line, const field_RailPoint *a,
                                  const field_RailPoint *b, const Unk_RailVal *val)
{
    f32 scale = val->m_4->m_4;
    RailVec3 start(a->pos.x, a->pos.y, a->pos.z);
    Vec3 edgeA;
    Vec3 edgeB;
    RailVec3 end(b->pos.x, b->pos.y, b->pos.z);
    if (side < 0.0f) {
        edgeA = Load(a->edgeA);
        edgeB = Load(b->edgeA);
    } else {
        edgeA = Load(a->edgeB);
        edgeB = Load(b->edgeB);
    }
    f32 lenA = Len(edgeA);
    edgeA = Mul(edgeA, 1.0f / lenA);
    f32 lenB = Len(edgeB);
    Vec3 a_86 = edgeB;
    edgeB = Mul(a_86, 1.0f / lenB);
    RailVec3 diff ;
    diff = end - start;
    Vec3Val dirs[2];
    dirs[0] = Val(edgeA);
    dirs[1] = Val(edgeB);
    f32 len = Len(diff);
    Vec3Val dir = Unit(Val(diff), len);
    f32 t = dist / ((f32)line->length * scale);
    Vec3Val n;
    u16 i = 0;
    do {
        f32 d = fabsf(Dot(dirs[i], dir));
        Scale(dirs[i], sqrtf(1.0f / (1.0f - d * d)));
    } while (++i < 2);
    if (Ask1(t)) {
        n = dirs[0];
    } else if (t >= 1.0f) {
        n = dirs[1];
    } else {
        Vec3Val m = dirs[0] + (dirs[1] - dirs[0]) * t;
        Vec3Val tmp = m;
        n.Set(tmp.x, tmp.y, tmp.z);
    }
    Normalize(&n);
    if (side < 0.0f) {
        Scale(n, -1.0f);
    }
    if (normal != 0) {
        *normal = n;
    }
    if (tangent != 0 || binormal != 0) {
        Vec3Init from(a->up.x, a->up.y, a->up.z);
        Vec3 up = from;
        Vec3 axis;
        f32 angle = sub_main_003F01A0(&axis, &from, Vec3Init(b->up.x, b->up.y, b->up.z));
        if (angle > 0.0f) {
            Mtx34 mtx;
            sub_main_001484D4(&axis, &axis);
            sub_main_003AA7C8(&mtx, &axis, angle * t);
            sub_main_00195BC0(&up, &mtx, &from);
        }
        Vec3Val right;
        sub_main_002DC010(&right, &n, &up);
        Normalize(&right);
        if (tangent != 0) {
            *tangent = right;
        }
        if (binormal != 0) {
            Vec3Val cross;
            sub_main_002DC010(&cross, &right, &n);
            Vec3Val tmp2 = cross;
            *binormal = tmp2;
        }
    }
    if (pos != 0) {
        f32 w = lenA + (lenB - lenA) * t;
        f32 v = side / ((f32)line->width * 0.5f * scale) * w;
        Vec3Val tmp3 = dir;
        *pos = Val(start) + tmp3 * (len * t) + n * v + Val(val->m_8);
    }
}
static Vec3Val Unit(Vec3Val v, f32 len) { return v * (1.0f / len); }
