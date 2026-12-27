//@flags: fpreg
//! 0x0037B1A8 sub_main_0037B1A8
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"
#include "main/Unk_CameraScale_0039487C.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "main/Unk_RenderDispatch.h"

extern "C" void sub_main_001484D4(void *a0, void *a1);
extern "C" s32 sub_main_002DC010(void *a0, void *a1, void *a2);
extern "C" void sub_main_00195BC0(void *a0, void *a1, void *a2);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" f32 sub_main_002DBEFC(f32 aspect, f32 cot);
extern "C" f32 sub_main_004B99F8(nw::gfx::CameraNode *camera);
extern "C" f32 sub_main_004B9A2C(nw::gfx::CameraNode *camera);
extern "C" void sub_main_004B975C(nw::gfx::CameraNode *camera, f32 *a, f32 *b, f32 *c, f32 *d);
extern "C" void sub_main_004B992C(nw::gfx::CameraNode *camera, f32 *left, f32 *right, f32 *bottom, f32 *top, f32 *nearClip, f32 *farClip);
extern "C" void sub_main_004B9878(nw::gfx::CameraNode *camera, f32 *left, f32 *right, f32 *bottom, f32 *top, f32 *nearClip, f32 *farClip);
extern "C" s32 sub_main_004CB8A0(void *camera);
extern "C" s32 sub_main_004CBA84(Unk_CameraOwner_0039487C *camera);
extern "C" void sub_main_004CBB74(Unk_CameraOwner_0039487C *camera, Vec3 *target);

static inline nw::gfx::CameraNode *GetNode(Unk_CameraOwner_0039487C *camera) {
    return reinterpret_cast<nw::gfx::CameraNode *>(camera->vf21());
}

static inline void SetScaled(Vec3 &out, f32 px, f32 py, f32 pz, f32 sx, f32 sy, f32 sz) {
    f32 px_in = px;
    out = Vec3Init(px_in + sx, py + sy, pz + sz);
}

static inline void SetNeg(Vec3 &out, f32 x, f32 y, f32 z) {
    out.x = x;
    out.y = y;
    out.z = z;
}

static inline void BuildRotation(Mtx33f &rot, nw::gfx::CameraNode *node, const Vec3 &dir) {
    Vec3 up = *sub_main_004B97C8(node);
    Vec3 right;
    sub_main_002DC010(&right, &up, (void *)(&dir));
    sub_main_001484D4(&right.x, &right.x);
    Vec3 viewUp;
    sub_main_002DC010(&viewUp, (void *)(&dir), &right);
    rot.m[0][0] = right.x;
    rot.m[0][1] = viewUp.x;
    rot.m[0][2] = dir.x;
    rot.m[1][0] = right.y;
    rot.m[1][1] = viewUp.y;
    rot.m[1][2] = dir.y;
    rot.m[2][0] = right.z;
    rot.m[2][1] = viewUp.z;
    rot.m[2][2] = dir.z;
}

static inline f32 Cot(f32 idx) {
    f32 s, c;
    f32 idx_in = idx;
    sub_main_00164584(&s, &c, idx_in);
    return 1.0f / (s / c);
}

static inline f32 Dot3(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline void Set4(Vec4 &o, f32 x, f32 y, f32 z, f32 w) {
    o.x = x;
    o.y = y;
    o.z = z;
    o.w = w;
}

static inline void Scale(Vec3 &o, const Vec3 &v, f32 k) {
    o.x = v.x * k;
    f32 k_in = k;
    o.y = v.y * k_in;
    o.z = v.z * k_in;
}

static inline void SetPlane(Vec4 &plane, const Vec3 &n, const Vec3 &p) {
    const Vec3 v = n;
    Set4(plane, v.x, v.y, v.z, -Dot3(v, p));
}

static __forceinline bool Same1(Unk_CameraOwner_0039487C *camera) { u32 lhs = sub_main_004CB8A0(camera); u32 rhs = nw::gfx::CameraNode::VIEW_LOOKAT; return lhs != rhs; }
extern "C" void sub_main_0037B1A8(Vec4 *planes, Unk_CameraOwner_0039487C *camera) {
    Vec3 pos;
    Unk_CameraOwner_0039487C * camera_in = camera;
    {
        const nw::gfx::CameraNode *node = GetNode(camera_in);
        pos.Set(node->m_LocalMatrix.m[0][3], node->m_LocalMatrix.m[1][3], node->m_LocalMatrix.m[2][3]);
    }
    const f32 px = pos.x, py = pos.y, pz = pos.z;
    Vec3 target;
    sub_main_004CBB74(camera, &target);
    Vec3 dir;
    Mtx33f rot;
    dir.x = target.x - px;
    f32 * h0 = &dir.x;
    dir.y = target.y - py;
    dir.z = target.z - pz;
    sub_main_001484D4(&dir.x, h0);
    if (Same1(camera)) {
        Unk_RenderHalt();
    }
    BuildRotation(rot, GetNode(camera), dir);
    const f32 farClip = sub_main_004B99F8(GetNode(camera));
    Vec3Ctor normals[6];
    Vec3Ctor points[6];
    static_cast<Vec3 &>(normals[0]) = data_00672DC4;
    {
        const f32 nearClip = sub_main_004B9A2C(GetNode(camera));
        Vec3 step;
        {
    step.x = dir.x * nearClip;
    f32 k_in = nearClip;
    step.y = dir.y * k_in;
    step.z = dir.z * k_in;
        }
        f32 h2 = step.x;
        SetScaled(points[0], px, py, pz, h2, step.y, step.z);
    }
    SetNeg(normals[5], -data_00672DC4.x, -data_00672DC4.y, -data_00672DC4.z);
    Vec3 step5;
    Scale(step5, dir, farClip);
    SetScaled(points[5], px, py, pz, step5.x, step5.y, step5.z);
    s32 h1 = sub_main_004CBA84(camera) != nw::gfx::CameraNode::PROJECTION_PERSPECTIVE;
    if (h1) {
        Unk_RenderHalt();
    }
    f32 fovy;
    f32 aspectUnused;
    f32 n;
    f32 f;
    sub_main_004B975C(GetNode(camera), &fovy, &aspectUnused, &n, &f);
    const f32 halfFovy = fovy * 0.5f * 40.7436638f;
    const f32 cot = Cot(halfFovy);
    f32 aspect = 0.0f;
    switch (sub_main_004CBA84(camera)) {
    case 0:
        sub_main_004B975C(GetNode(camera), &fovy, &aspect, &aspectUnused, &n);
        break;
    case 1:
        {
            f32 left, rightClip, bottom, top, nc, fc;
            sub_main_004B992C(GetNode(camera), &left, &rightClip, &bottom, &top, &nc, &fc);
            aspect = (rightClip - left) / (top - bottom);
            break;
        }
    case 2:
        {
            f32 left, rightClip, bottom, top, nc, fc;
            sub_main_004B9878(GetNode(camera), &left, &rightClip, &bottom, &top, &nc, &fc);
            aspect = (rightClip - left) / (top - bottom);
            break;
        }
    }
    const f32 halfFovx = sub_main_002DBEFC(aspect, cot) * 0.0245436933f;
    f32 sinX, cosX;
    sub_main_00164584(&sinX, &cosX, halfFovx * 40.7436638f);
    {
        Vec3Init t(sinX, 0.0f, cosX);
        sub_main_002DC010(&normals[1], &t, &data_00672DB8);
    }
    SetNeg(points[1], px, py, pz);
    {
        Vec3Init t(-sinX, 0.0f, cosX);
        sub_main_002DC010(&normals[2], &data_00672DB8, &t);
    }
    SetNeg(points[2], px, py, pz);
    sub_main_00164584(&sinX, &cosX, halfFovy);
    {
        Vec3Init t(0.0f, sinX, cosX);
        sub_main_002DC010(&normals[3], &data_00672DAC, &t);
    }
    SetNeg(points[3], px, py, pz);
    {
        Vec3Init t(0.0f, -sinX, cosX);
        sub_main_002DC010(&normals[4], &t, &data_00672DAC);
    }
    SetNeg(points[4], px, py, pz);
    {
        s32 i = 0;
        do {
            sub_main_00195BC0(&normals[i], &rot, &normals[i]);
            SetPlane(planes[i], normals[i], points[i]);
            i++;
        } while (i < 6);
    }
}
