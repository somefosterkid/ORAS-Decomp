//@flags: fpreg
//! DllKawaigari:0x0001EF64 sub_DllKawaigari_0001EF64
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_DllKawaigari_Root.h"

struct Unk_QuadCamera;
extern "C" {
s32 *sub_DllKawaigari_00000328(KgParam *param, const char *name);
void sub_DllKawaigari_00000350(Unk_QuadCamera *camera, Mtx34 *view, Mtx44 *proj);
void sub_DllKawaigari_00000358(Unk_QuadCamera *camera, Vec3 *pos);
void sub_DllKawaigari_00000368(const Mtx34 *m, Vec3 *out, const Vec3 *v);
void sub_DllKawaigari_00000370(Vec4 *dir, const Mtx34 *view, const Mtx44 *proj, f32 x, f32 y);
bool sub_DllKawaigari_00000378(Vec4 *hit, const Vec4 *origin, const Vec4 *dir, const Vec4 &a, const Vec4 &b, const Vec4 &c);
f32 sub_DllKawaigari_0001F938(Mtx34 *out, s32 a1, s32 lower);
const Vec3 *sub_DllKawaigari_0001FA9C();
}

static __forceinline void Transform(const Vec3 *v, Vec3 *out, const Mtx34 *m) {
    sub_DllKawaigari_00000368(m, out, v);
    f32 ty = m->m[1][3];
    f32 tx = m->m[0][3];
    f32 tz = m->m[2][3];
    out->x += tx;
    out->y += ty;
    out->z += tz;
}

static __forceinline void SetPoint(Vec4 *out, const Vec3 *v) {
    f32 z = v->z;
    f32 y = v->y;
    f32 x = v->x;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 0.0f;
}

static __forceinline void ScreenRay(Vec4 *dir, const Mtx34 *view, const Mtx44 *proj, f32 x, f32 y, f32 half) {
    sub_DllKawaigari_00000370(dir, view, proj, (y - 120.0f) * (-1.0f / 120.0f), (x - half) / -half);
}

static __forceinline bool IsCameraMode() {
    s32 *mode = sub_DllKawaigari_00000328(data_DllKawaigari_0010CD64.m_48->m_20, "p_CameraMode");
    return mode != 0 && *mode != 0;
}

extern "C" void sub_DllKawaigari_0001EF64(Vec3 *self, u32 x, u32 y, s32 kind) {
    Unk_QuadCamera *camera;
    f32 half;
    Mtx34 view;
    Mtx44 proj;
    Unk_KawaigariSub *sub = data_DllKawaigari_0010CD64.m_4;
    if (kind != 2 || sub->m_13e == 0 || !(IsCameraMode())) {
        camera = sub->m_18;
        half = 160.0f;
    } else {
        {
            half = 200.0f;
            Unk_QuadCamera* *g_1c = &sub->m_1c;
            camera = (*g_1c);
            x = (u16)(x + 40);
        }
    }
    sub_DllKawaigari_00000350(camera, &view, &proj);
    Vec3 pos;
    sub_DllKawaigari_00000358(camera, &pos);
    Vec4Ctor quad[3];
    Vec4 origin;
    origin.x = pos.x;
    origin.y = pos.y;
    origin.z = pos.z;
    origin.w = 0.0f;
    Mtx34 mtx;
    sub_DllKawaigari_0001F938(&mtx, 0, 0);
    f32 depth;
    if (kind == 1) {
        depth = 130.0f;
    } else if (kind == 0) {
        depth = 100.0f;
    } else {
        depth = 80.0f;
    }
    Vec3 p[3];
    Vec4 dir;
    Vec3 v0;
    v0.x = 0.0f;
    v0.y = 2000.0f;
    v0.z = depth;
    Transform(&v0, &p[0], &mtx);
    Vec3 v1;
    v1.x = 2000.0f;
    v1.y = -1000.0f;
    v1.z = depth;
    Vec3 * h1 = &p[1];
    Transform(&v1, h1, &mtx);
    Vec3 v2;
    float const &c0 = -2000.0f; v2.x = c0;
    v2.y = -1000.0f;
    v2.z = depth;
    Transform(&v2, &p[2], &mtx);
    SetPoint(&quad[0], &p[0]);
    SetPoint(&quad[1], &p[1]);
    SetPoint(&quad[2], &p[2]);
    Mtx44 *proj_at = &proj;
    ScreenRay(&dir, &view, proj_at, (f32)x, (f32)y, half);
    dir.x *= 10000.0f;
    dir.y *= 10000.0f;
    dir.z *= 10000.0f;
    dir.w *= 10000.0f;
    Vec4 hit;
    if (sub_DllKawaigari_00000378(&hit, &origin, &dir, Vec4Copy(quad[0]), Vec4Copy(quad[1]), Vec4Copy(quad[2]))) {
        self->x = hit.x;
        f32 h2 = hit.y;
        self->y = h2;
        self->z = hit.z;
    } else {
        const Vec3 *zero = sub_DllKawaigari_0001FA9C();
        self->x = zero->x;
        f32 h0 = zero->y;
        self->y = h0;
        self->z = zero->z;
    }
}
