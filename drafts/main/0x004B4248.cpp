//@flags: fpreg
//! 0x004B4248 sub_main_004B4248
// The billboard pass over a skeleton: every bone with a billboard mode gets its world matrix turned to the camera, then
// scaled back to the size the bone had, and its skinning matrix is made again.
#include "nw_gfx_WorldMatrixUpdate.h"
#include "Unk_main_vtable_005DBCA8.h"
#include "proto/sub_00195BF8.h"
#include <math.h>

using nw::gfx::CalculatedTransform;

extern "C" void sub_main_004B554C(Unk_WorldMatrixContext *context, Mtx34 *out, const Mtx34 *view, const Mtx34 *inverseView,
                                  const Vec3 *eye, const CalculatedTransform *world, const CalculatedTransform *local, u32 mode);
extern "C" void sub_main_0053FF90(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
static inline f32 Len(f32 x, f32 y, f32 z) { return sqrtf(x * x + y * y + z * z); }
static inline Mtx34 *SetScale(Mtx34 *m, f32 x, f32 y, f32 z) {
    m->m[0][0] = x; m->m[0][1] = 0.0f; m->m[0][2] = 0.0f; m->m[0][3] = 0.0f;
    m->m[1][0] = 0.0f; m->m[1][1] = y; m->m[1][2] = 0.0f; m->m[1][3] = 0.0f;
    m->m[2][0] = 0.0f; m->m[2][1] = 0.0f; m->m[2][2] = z; m->m[2][3] = 0.0f;
    return m;
}

static inline Unk_ResBoneHead *BoneAt(const nw::gfx::ResRef<Unk_ResSkeletonHead> &res, s32 i) {
    nw::gfx::ResDicData *dic = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res.m_Data->m_BonesDicOffset).m_Data;
    if (dic != 0) {
        return nw::gfx::ResOffsetRef<Unk_ResBoneHead>(&dic->m_Entries[i].m_ValueOffset).m_Data;
    }
    return 0;
}
static inline Mtx34 MakeMtx34(f32 x00, f32 x01, f32 x02, f32 x03, f32 x10, f32 x11, f32 x12, f32 x13, f32 x20, f32 x21, f32 x22, f32 x23) {
    Mtx34 m;
    m.m[0][0] = x00; m.m[0][1] = x01; m.m[0][2] = x02; m.m[0][3] = x03;
    m.m[1][0] = x10; m.m[1][1] = x11; m.m[1][2] = x12; m.m[1][3] = x13;
    m.m[2][0] = x20; m.m[2][1] = x21; m.m[2][2] = x22; m.m[2][3] = x23;
    return m;
}
static inline Mtx34 AggS(f32 x, f32 y, f32 z) { Mtx34 m = {{{x, 0.0f, 0.0f, 0.0f}, {0.0f, y, 0.0f, 0.0f}, {0.0f, 0.0f, z, 0.0f}}}; return m; }
static inline Mtx34 AggS(const Vec3 &s) { Mtx34 m = {{{s.x, 0.0f, 0.0f, 0.0f}, {0.0f, s.y, 0.0f, 0.0f}, {0.0f, 0.0f, s.z, 0.0f}}}; return m; }
static inline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline f32 LenV(const Vec3 &a) { return sqrtf(Dot(a, a)); }
static inline CalculatedTransform &Elem(Unk_SkeletonPoseArray *p, const s32 &i) { return p->m_Elements[i]; }
static inline bool AnyFlag(const CalculatedTransform &t, u32 mask) { return (t.m_Flags.bits & mask) != 0; }
static inline nw::gfx::ResRef<Unk_ResBoneHead> BoneRef(const nw::gfx::ResRef<Unk_ResSkeletonHead> &res, s32 i) {
    nw::gfx::ResRef<nw::gfx::ResDicData> dic = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res.m_Data->m_BonesDicOffset);
    if (dic.IsValid()) {
        return nw::gfx::ResOffsetRef<Unk_ResBoneHead>(&dic.m_Data->m_Entries[i].m_ValueOffset);
    }
    return nw::gfx::ResRef<Unk_ResBoneHead>();
}
static inline void Lens(const Mtx34 &m, f32 &x, f32 &y, f32 &z) {
    x = sqrtf(m.m[0][0] * m.m[0][0] + m.m[1][0] * m.m[1][0] + m.m[2][0] * m.m[2][0]);
    y = sqrtf(m.m[0][1] * m.m[0][1] + m.m[1][1] * m.m[1][1] + m.m[2][1] * m.m[2][1]);
    z = sqrtf(m.m[0][2] * m.m[0][2] + m.m[1][2] * m.m[1][2] + m.m[2][2] * m.m[2][2]);
}
static inline Vec3 LensV(const Mtx34 &m) { Vec3 v; Lens(m, v.x, v.y, v.z); return v; }
static inline Vec3 SqSum(const Vec3 &a, const Vec3 &b, const Vec3 &c) {
    return MakeVec3(a.x * a.x + b.x * b.x + c.x * c.x, a.y * a.y + b.y * b.y + c.y * c.y, a.z * a.z + b.z * b.z + c.z * c.z);
}
static inline Vec3 Row(const Mtx34 &m, s32 r) { return MakeVec3(m.m[r][0], m.m[r][1], m.m[r][2]); }
static inline Vec3 MulV(const Vec3 &a, const Vec3 &b) { return MakeVec3(a.x * b.x, a.y * b.y, a.z * b.z); }
static inline Vec3 AddV(const Vec3 &a, const Vec3 &b) { return MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline const Mtx34 &ViewOf(const Unk_main_vtable_005DBCA8 *c) { return c->m_View; }
static inline const Mtx34 &InvViewOf(const Unk_main_vtable_005DBCA8 *c) { return c->m_InverseView; }
static inline bool UnitScale(const CalculatedTransform &t) { return (t.m_Flags.bits & 0x200) >> 9; }
static inline Mtx34 &SkinAt(Unk_SkeletonUpdate *s, s32 i) { return s->SkinningMatrices()->m_Range.m_Begin[i]; }
extern "C" void sub_main_004B4248(void *, Unk_SkeletonUpdate *skeleton, Unk_WorldMatrixContext *context,
                                  const Unk_main_vtable_005DBCA8 *camera)
{
    nw::gfx::ResRef<Unk_ResSkeletonHead> res(skeleton->m_Res);
    Unk_SkeletonPoseArray *localPose = skeleton->LocalPose();
    Unk_SkeletonPoseArray *worldPose = skeleton->WorldPose();
    Vec3 eye = MakeVec3(camera->m_World.m[0][3], camera->m_World.m[1][3], camera->m_World.m[2][3]);
    s32 i = 0;
    Unk_MtxRange range = skeleton->WorldMatrices()->m_Range;
    for (; range.m_End != range.m_Begin; ++range.m_Begin, ++i) {
        if (AnyFlag(Elem(localPose, i), 0x1001)) {
            Unk_ResBoneHead *bone = BoneAt(res, i);
            u8 mode = static_cast<u8>(bone->m_BillboardMode);
            if (mode != 0) {
                CalculatedTransform &world = Elem(worldPose, i);
                sub_main_004B554C(context, range.m_Begin, &camera->m_View, &camera->m_InverseView, &eye, &world, &Elem(localPose, i), mode);
                bool isUnitScale = (world.m_Flags.bits & 0x200) >> 9;
                if (!isUnitScale) {
                    Mtx34 scaled;
                    sub_main_00195CDC(&scaled, &world, &Elem(localPose, i).m_Scale);
                    Vec3 sq = MakeVec3(scaled.m[0][0] * scaled.m[0][0], scaled.m[0][1] * scaled.m[0][1], scaled.m[0][2] * scaled.m[0][2]);
                    sq.x += scaled.m[1][0] * scaled.m[1][0]; sq.y += scaled.m[1][1] * scaled.m[1][1]; sq.z += scaled.m[1][2] * scaled.m[1][2];
                    sq.x += scaled.m[2][0] * scaled.m[2][0]; sq.y += scaled.m[2][1] * scaled.m[2][1]; sq.z += scaled.m[2][2] * scaled.m[2][2];
                    Mtx34 scale = AggS(sqrtf(sq.x), sqrtf(sq.y), sqrtf(sq.z));
                    sub_main_0053FF90(range.m_Begin, range.m_Begin, &scale);
                }
            }
            if ((0x240 & ~bone->m_Flags) == 0) {
                sub_00195BF8(&skeleton->SkinningMatrices()->m_Range.m_Begin[i], range.m_Begin, &bone->m_InverseBaseMatrix);
            }
        }
    }
}
