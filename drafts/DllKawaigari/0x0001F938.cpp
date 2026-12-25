//@flags: fpreg
//! DllKawaigari:0x0001F938 sub_DllKawaigari_0001F938
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_DllKawaigari_Root.h"

extern "C" {
void sub_DllKawaigari_000003A0(Mtx34 *m, const Vec3 *target, s32 a2, f32 rate);
void sub_DllKawaigari_00000450(Unk_QuadCamera *camera, Vec3 *eye, Vec3 *target);
void sub_DllKawaigari_0001FAF0(Mtx34 *m);
}

static __forceinline void SetTranslation(Mtx34 *m, Vec3 v) {
    m->m[0][3] = v.x;
    m->m[1][3] = v.y;
    m->m[2][3] = v.z;
}

static __forceinline void Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static __forceinline f32 Length(const Vec3 *v) {
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

extern "C" f32 sub_DllKawaigari_0001F938(Mtx34 *out, s32 atTarget, s32 upper) {
    Vec3 target;
    Vec3 eye;
    if (upper == 0) {
        sub_DllKawaigari_00000450(data_DllKawaigari_0010CD64.m_4->m_18, &eye, &target);
    } else {
        sub_DllKawaigari_00000450(data_DllKawaigari_0010CD64.m_4->m_1c, &eye, &target);
    }
    Vec3 at;
    s32 atTarget_in = atTarget;
    at.x = target.x;
    at.y = target.y;
    at.z = target.z;
    Vec3 from;
    from.x = eye.x;
    from.y = eye.y;
    from.z = eye.z;
    sub_DllKawaigari_0001FAF0(out);
    SetTranslation(out, from);
    sub_DllKawaigari_000003A0(out, &at, 0, 1.0f);
    if (atTarget_in != 0) {
        out->m[0][3] = at.x;
        out->m[1][3] = at.y;
        out->m[2][3] = at.z;
    }
    Vec3 d;
    Sub(&d, &from, &at);
    return Length(&d);
}
