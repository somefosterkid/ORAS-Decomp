//@flags: fpreg
//! 0x0048043C sub_main_0048043C
#include "types.h"
#include "NwMath.h"
#include "RemovedCall.h"
#include "main/Unk_main_flow_00476CBC_A0.h"
#include "main/Unk_CameraScale_0039487C.h"
#include "proto/sub_001452D4.h"
#include "proto/sub_00164584.h"
#include "Vec3.h"
#include "Vec2f.h"
#include "MathTypes.h"

static __forceinline f32 NegDot(const f32 *r, const Mtx34 *m) { return -r[0] * m->m[0][3] - r[1] * m->m[1][3] - r[2] * m->m[2][3]; }
static __forceinline void NegRot(Vec3 *t, const Mtx33f *r, f32 x, f32 y, f32 z) { t->Set(-r->m[0][0] * x - r->m[0][1] * y - r->m[0][2] * z, -r->m[1][0] * x - r->m[1][1] * y - r->m[1][2] * z, -r->m[2][0] * x - r->m[2][1] * y - r->m[2][2] * z); }
static __forceinline void NegRotR(Vec3 *t, const Mtx33f *r, const f32 &x, const f32 &y, const f32 &z) { t->Set(-r->m[0][0] * x - r->m[0][1] * y - r->m[0][2] * z, -r->m[1][0] * x - r->m[1][1] * y - r->m[1][2] * z, -r->m[2][0] * x - r->m[2][1] * y - r->m[2][2] * z); }
static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" {
extern Vec3 data_00672DA0;
void sub_main_004CBA54(Unk_CameraOwner_0039487C *camera, Vec3 *pos);
void sub_main_004CBB74(Unk_CameraOwner_0039487C *camera, Vec3 *target);
void sub_main_004CB838(Unk_CameraOwner_0039487C *camera, Vec3 *up);
void sub_main_003F0734(Mtx34 *out, const Vec3 *pos, const Vec3 *target, const Vec3 *up);
f32 sub_main_004CC3B0(Unk_CameraOwner_0039487C *camera);
f32 sub_main_004CC41C(Unk_CameraOwner_0039487C *camera);
bool sub_main_00480074(Vec3 *bounds, Unk_main_flow_00476CBC_A0 *self, s32 flag, f32 angle);
}

static inline f32 fitMax(f32 a, f32 b) { if (b > a) a = b; return a; }
static inline f32 fitMaxR(const f32 &a, const f32 &b) { return b > a ? b : a; }
static inline void SinCosRad(f32 *s, f32 *c, f32 rad) { sub_00164584(s, c, rad * 40.743664f); }
static __forceinline f32 TanB(f32 rad) { f32 s; f32 c; SinCosRad(&s, &c, rad); return s / c; }
static __forceinline f32 TanC(f32 rad) { f32 s; f32 c; sub_00164584(&s, &c, rad * 40.743664f); return s / c; }
static __forceinline f32 TanD(f32 idx) { f32 s; f32 c; sub_00164584(&s, &c, idx); return s / c; }
static inline f32 Tan(f32 rad) { f32 s, c; sub_00164584(&s, &c, NW_MATH_RAD_TO_FIDX(rad)); return s / c; }
static __forceinline void MakePositive(f32 &d) { if (d <= 0.0f) { sub_removed(0, 0, 0); d = 0.000001f; } }
static __forceinline f32 Positive(f32 d) { if (d <= 0.0f) { sub_removed(0, 0, 0); d = 0.000001f; } return d; }
static __forceinline f32 PositiveR(const f32 &v) { f32 d = v; if (d <= 0.0f) { sub_removed(0, 0, 0); d = 0.000001f; } return d; }
static __forceinline f32 Fit(f32 size, f32 half) { return half > 0.0f ? size / half : 1.0f; }
static __forceinline f32 FitR(const f32 &size, const f32 &half) { if (half > 0.0f) return size / half; return 1.0f; }
static inline f32 fitMinR(const f32 &a, const f32 &b) { return a > b ? b : a; }
static inline f32 fitMin(f32 a, f32 b) { if (a > b) a = b; return a; }

static __forceinline Mtx33f *ToMtx33(Mtx33f *r, const Mtx34 *m) { sub_00196048(r, m); return r; }
static __forceinline void Transpose(Mtx33f *p)
{
    f32 a01 = p->m[0][1];
    f32 a02 = p->m[0][2];
    f32 a12 = p->m[1][2];
    p->m[0][1] = p->m[1][0];
    p->m[0][2] = p->m[2][0];
    p->m[1][2] = p->m[2][1];
    p->m[1][0] = a01;
    p->m[2][0] = a02;
    p->m[2][1] = a12;
}
static __forceinline void invRigid(Mtx34 *pOut, const Mtx34 *m)
{
    Mtx33f r;
    Transpose(ToMtx33(&r, m));
    Vec3 t;
    t.Set(NegDot(r.m[0], m), NegDot(r.m[1], m), NegDot(r.m[2], m));
    pOut->m[0][0] = r.m[0][0];
    pOut->m[0][1] = r.m[0][1];
    pOut->m[0][2] = r.m[0][2];
    pOut->m[0][3] = t.x;
    pOut->m[1][0] = r.m[1][0];
    pOut->m[1][1] = r.m[1][1];
    pOut->m[1][2] = r.m[1][2];
    pOut->m[1][3] = t.y;
    pOut->m[2][0] = r.m[2][0];
    pOut->m[2][1] = r.m[2][1];
    pOut->m[2][2] = r.m[2][2];
    pOut->m[2][3] = t.z;
}

static inline Vec3 MakeOne() { Vec3 r; r.x = 1.0f; r.y = 1.0f; r.z = 1.0f; return r; }
static inline Vec3 MakeAll(f32 v) { Vec3 r; r.x = v; r.y = v; r.z = v; return r; }
static inline void CopyMtx(Mtx34 *out, const Mtx34 *m) { *out = *m; }
static inline Vec2f Scaled(const Vec2f &v, f32 s) { Vec2f r; r.x = v.x * s; r.y = v.y * s; return r; }
static inline void ScaleSelf(Vec2f &v, const f32 &s) { v.x *= s; v.y *= s; }
static inline void Mul(f32 &v, const f32 &s) { v *= s; }
static inline void SetAll(Vec3 *v, f32 s) { v->x = s; v->y = s; v->z = s; }
static inline void Set3(Vec3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static __forceinline f32 TanE(const f32 &rad) { f32 s; f32 c; sub_00164584(&s, &c, rad * 40.743664f); return s / c; }
static __forceinline f32 TanF(const f32 &rad) { f32 s; f32 c; f32 idx = rad * 40.743664f; sub_00164584(&s, &c, idx); return s / c; }
static __forceinline f32 TanHalf(f32 rad) { f32 s; f32 c; sub_00164584(&s, &c, rad * 0.5f * 40.743664f); return s / c; }
static __forceinline void LookAt(Mtx34 *out, Unk_CameraOwner_0039487C *camera) {
    Vec3 eye;
    sub_main_004CBA54(camera, &eye);
    Vec3 target;
    sub_main_004CBB74(camera, &target);
    Vec3 up;
    sub_main_004CB838(camera, &up);
    sub_main_003F0734(out, &eye, &target, &up);
}
static __forceinline f32 DepthOf(const Mtx34 *m, const Vec3 *pos) { Vec3 local; sub_001452D4(&local.x, &m->m[0][0], &pos->x); return local.z; }
extern "C" void sub_main_0048043C(Unk_main_flow_00476CBC_A0 *self, const Vec3 *pos, Unk_CameraOwner_0039487C *camera,
                                  Mtx34 *viewOut, f32 offset, f32 rateX, f32 rateY, f32 scale, Mtx34 *worldOut,
                                  f32 *heightOut) {
    f32 cs, sn;
    Vec3 scl, rot;
    Mtx34 view;
    f32 angle = 0.0f;
    const Unk_main_flow_00476CBC_274 *param = &self->m_274;
    if (param != 0) {
        rateX *= param->m_24;
        rateY *= param->m_24;
        angle = param->m_2c * 0.0174532924f;
    }
    f32 sizeX = rateX * scale;
    f32 sizeY = rateY * scale;
    Vec3 eye;
    sub_main_004CBA54(camera, &eye);
    Vec3 target;
    sub_main_004CBB74(camera, &target);
    Vec3 up;
    sub_main_004CB838(camera, &up);
    
    sub_main_003F0734(&view, &eye, &target, &up);
    
    Vec3 bounds[2];Mtx34 world;
    invRigid(&world, &view);
    Vec3 local;
    sub_001452D4(&local.x, &world.m[0][0], &pos->x);
    f32 depth = local.z;
    f32 fovy = sub_main_004CC3B0(camera);
    f32 aspect = sub_main_004CC41C(camera);
    depth = Positive(depth);
    sub_00164584(&sn, &cs, 40.743664f * (fovy * 0.5f));
    f32 halfHeight = sn / cs * depth;
    f32 halfWidth = halfHeight * aspect;
    f32 height = halfHeight * sizeY;
    f32 width = halfWidth * sizeX;
    self->m_24c = MakeAll(1.0f);
    self->m_337 = 1;
    self->m_240 = MakeVec3(0.0f, offset, 0.0f);
    self->m_234 = data_00672DA0;
    
    if (sub_main_00480074(bounds, self, 0, angle)) {
        f32 halfX = fitMax(fabsf(bounds[1].x), fabsf(bounds[0].x));
        f32 fitX = Fit(width, halfX);
        f32 halfY = (bounds[1].y - bounds[0].y) * 0.5f;
        f32 fitY = Fit(height, halfY);
        f32 fit = fitMin(fitX, fitY);
        self->m_24c.x = fit;
        self->m_24c.y = fit;
        self->m_24c.z = fit;
        self->m_337 = 1;
    }
    self->m_228 = *pos;
    self->m_337 = 1;
    if (viewOut != 0) {
        CopyMtx(viewOut, &view);
        CopyMtx(worldOut, &world);
        *heightOut = halfHeight * 2.0f;
    }
}
