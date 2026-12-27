//@flags: fpreg
//! 0x00485BCC sub_main_00485BCC
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "proto/sub_00196048.h"
#include "main/Unk_main_CamView_00485BCC.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" Vec3 *sub_main_001452D4(Vec3 *out, const Mtx34 *m, const Vec3 *v);

static __forceinline void Swap(f32 &a, f32 &b) {
    f32 t = a;
    a = b;
    b = t;
}

// transpose in place, the upper triangle kept aside
static __forceinline void TransposeSelf(Mtx33f *p) {
    f32 a02 = p->m[0][2];
    p->m[0][0] = p->m[0][0];
    f32 a01 = p->m[0][1];
    p->m[1][1] = p->m[1][1];
    p->m[2][2] = p->m[2][2];
    f32 a12 = p->m[1][2];
    p->m[0][1] = p->m[1][0];
    p->m[0][2] = p->m[2][0];
    p->m[1][2] = p->m[2][1];
    p->m[1][0] = a01;
    p->m[2][1] = a12;
    p->m[2][0] = a02;
}

static __forceinline void MtxSet(Mtx34 *out, const Mtx33f *r, const Vec3 *t) {
    out->m[0][0] = r->m[0][0];
    out->m[0][1] = r->m[0][1];
    out->m[0][2] = r->m[0][2];
    out->m[0][3] = t->x;
    out->m[1][0] = r->m[1][0];
    out->m[1][1] = r->m[1][1];
    out->m[1][2] = r->m[1][2];
    out->m[1][3] = t->y;
    out->m[2][0] = r->m[2][0];
    out->m[2][1] = r->m[2][1];
    out->m[2][2] = r->m[2][2];
    out->m[2][3] = t->z;
}

static __forceinline void NegRotate(Vec3 *t, const Mtx33f *r, const Mtx34 *m) {
    t->Set(-r->m[0][0] * m->m[0][3] - r->m[0][1] * m->m[1][3] - r->m[0][2] * m->m[2][3], -r->m[1][0] * m->m[0][3] - r->m[1][1] * m->m[1][3] - r->m[1][2] * m->m[2][3], -r->m[2][0] * m->m[0][3] - r->m[2][1] * m->m[1][3] - r->m[2][2] * m->m[2][3]);
}
static __forceinline void NegRotate2(Vec3 *t, const Mtx33f &r, f32 x, f32 y, f32 z) {
    t->Set(-r.m[0][0] * x - r.m[0][1] * y - r.m[0][2] * z, -r.m[1][0] * x - r.m[1][1] * y - r.m[1][2] * z, -r.m[2][0] * x - r.m[2][1] * y - r.m[2][2] * z);
}

// inverse of a rigid matrix
static __forceinline Mtx33f *ToMtx33(const Mtx34 *m, Mtx33f *out) {
    sub_00196048(out, m);
    return out;
}
static __forceinline void InverseRigid(Mtx34 *out, const Mtx34 *m) {
    Mtx33f r;
    TransposeSelf(ToMtx33(m, &r));
    Vec3Init t(-r.m[0][0] * m->m[0][3] - r.m[0][1] * m->m[1][3] - r.m[0][2] * m->m[2][3],
               -r.m[1][0] * m->m[0][3] - r.m[1][1] * m->m[1][3] - r.m[1][2] * m->m[2][3],
               -r.m[2][0] * m->m[0][3] - r.m[2][1] * m->m[1][3] - r.m[2][2] * m->m[2][3]);
    MtxSet(out, &r, &t);
}

static __forceinline void SinCosRad(f32 *pSin, f32 *pCos, f32 rad) {
    sub_main_00164584(pSin, pCos, rad * 40.743664f);
}
static __forceinline f32 TanRad(f32 rad) {
    f32 s;
    f32 c;
    sub_main_00164584(&s, &c, rad * 40.743664f);
    return s / c;
}
static __forceinline f32 TanFIdx(f32 fidx) {
    f32 s;
    f32 c;
    sub_main_00164584(&s, &c, fidx);
    return s / c;
}
static __forceinline f32 TanRad2(f32 rad) {
    f32 s;
    f32 c;
    SinCosRad(&s, &c, rad);
    return s / c;
}
static __forceinline f32 Positive(f32 d) {
    if (d <= 0.0f) {
        sub_00126174(0, 0, 0);
        d = 0.000001f;
    }
    return d;
}
static __forceinline void MakePositive(f32 &d) {
    if (d <= 0.0f) {
        sub_00126174(0, 0, 0);
        d = 0.000001f;
    }
}


extern "C" void sub_main_00485BCC(Vec3 *out, const Unk_main_CamView_00485BCC *view, f32 x, f32 y, f32 depth) {
    f32 h0 = y;
    f32 vy;
    f32 fovy = view->m_30;
    f32 dy;
    f32 dx = x - view->m_38.x;
    f32 d = depth;
    f32 aspect;
    aspect = view->m_34;
    dy = h0 - view->m_38.y;
    f32 h;
    MakePositive(d);
    f32 t = TanRad(fovy * 0.5f);
    h = t * d;
    vy = h * dy;
    f32 vx = h * aspect * dx;
    Vec3Init v(vx, vy, -depth);
    Mtx34 inv;
    InverseRigid(&inv, &view->m_0);
    sub_main_001452D4(out, &inv, &v);
}
