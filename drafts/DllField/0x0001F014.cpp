//@flags: fpreg
//! DllField:0x0001F014 sub_DllField_0001F014
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_sub_DllField_0001F014.h"

extern "C" s32 sub_DllField_000001E0(void *a0);
extern "C" s32 sub_DllField_000001E8(void *a0);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" f32 sub_DllField_00000EC8(Unk_sub_DllField_0001F014_Camera *camera);
extern "C" void sub_DllField_00000ED0(Unk_sub_DllField_0001F014_Camera *camera, const Vec3 *v);
extern "C" void sub_DllField_00000ED8(Unk_sub_DllField_0001F014_Camera *camera, const Vec3 *v);
extern "C" void sub_DllField_00000EE0(Unk_sub_DllField_0001F014_Camera *camera, const Vec3 *v);
extern "C" void sub_DllField_00000EE8(Unk_sub_DllField_0001F014_Camera *camera, f32 value);
extern "C" void sub_DllField_00000F08(Mtx33f *out, s32 a1, const Vec3 *v, s32 a3, const Mtx33f *m);
extern "C" void sub_DllField_00001180(Mtx33f *out, const Mtx33f *in);
extern "C" const Mtx33f *sub_DllField_00001188(Unk_sub_DllField_0001F014_Anim *anim, const Mtx33f *m, f32 t);
extern "C" void sub_DllField_00001190(Vec3 *out, const Mtx33f *m);
extern "C" void sub_DllField_0008D340(Vec3 *out, const Vec3 *v, const Vec3 *pos, s32 first, f32 a, f32 b);

extern u32 data_0062F874;
extern Mtx33f data_006AD528;

static __forceinline Vec3 MakeVec(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline Vec3 ScaleVec(const Vec3 &v, f32 s) {
    return MakeVec(v.x * s, v.y * s, v.z * s);
}

static __forceinline void SetVec(Vec3 &out, f32 x, f32 y, f32 z) {
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void SetVecXY(Vec3 &out, const Unk_sub_DllField_0001F014_Vec2 &v, const f32 &z) {
    f32 x = v.x;
    f32 y = v.y;
    f32 w = z;
    out.x = x;
    out.y = y;
    out.z = w;
}

static __forceinline void SetIdentity(Mtx33f &m) {
    m.m[0][0] = 1.0f;
    m.m[0][1] = 0.0f;
    m.m[0][2] = 0.0f;
    m.m[1][0] = 0.0f;
    m.m[1][1] = 1.0f;
    m.m[1][2] = 0.0f;
    m.m[2][0] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[2][2] = 1.0f;
}

static __forceinline void CopyIdentity(Mtx33f *out) {
    if (!(data_0062F874 & 1) && sub_DllField_000001E0(&data_0062F874)) {
        SetIdentity(data_006AD528);
        sub_DllField_000001E8(&data_0062F874);
    }
    sub_DllField_00001180(out, &data_006AD528);
}

static __forceinline const Mtx33f *ResetAnim(Unk_sub_DllField_0001F014_Anim *anim, const Mtx33f *m) {
    sub_DllField_00001180(&anim->m_4, m);
    return &anim->m_4;
}
static __forceinline void AddVec(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    SetVec(out, a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline void SubVec(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x - b.x;
    f32 z = a.z - b.z;
    f32 y = a.y - b.y;
    out.x = a.x - b.x;
    out.y = y;
    out.z = z;
}
static __forceinline void RotateXY(Mtx33f *m, const Unk_sub_DllField_0001F014_Vec2 &v, const f32 &z) {
    sub_DllField_00000F08(m, 0, &Vec3Init(v.x, v.y, z), 0, m);
}
static __forceinline void OffsetXY(Vec3 *out, const Mtx33f *m, const Vec3 &v) {
    sub_DllField_00000B80(out, m, &v);
}
extern "C" void sub_DllField_0001F014(Unk_sub_DllField_0001F014 *self, Unk_sub_DllField_0001F014_Camera *camera,                                       Unk_sub_DllField_0001F014_Source *source, f32 t) {
    if (self->m_0 == -1) {
        return;
    }
    bool first = self->m_0 == 0;
    f32 zero = 0.0f;
    if (first) {
        self->m_64 = 0.52359879f;
        self->m_68.y = 0.0f;
        self->m_68.x = 0.0f;
        self->m_70.y = 0.0f;
        self->m_70.x = 0.0f;
        self->m_78 = 1.0f;
        CopyIdentity(&self->m_7c);
    }
    self->m_5c = self->m_64;
    self->m_60 = sub_DllField_00000EC8(camera);
    if (first) {
        self->m_38 = *ResetAnim(&self->m_a0, &self->m_7c);
    } else {
        self->m_38 = *sub_DllField_00001188(&self->m_a0, &self->m_7c, t);
    }
    RotateXY(&self->m_38, self->m_68, zero);
    self->m_1c.x = self->m_38.m[0][2];
    self->m_1c.y = self->m_38.m[1][2];
    self->m_1c.z = self->m_38.m[2][2];
    Mtx34 mtx;
    {
        Vec3 pos;
        Vec3 angle;
        sub_DllField_00001190(&angle, &self->m_38);
        self->m_28.x = angle.x;
        self->m_28.y = angle.y;
        self->m_28.z = angle.z;
        source->GetMtx(&mtx);
        Vec3 up18 = ScaleVec(MakeVec(mtx.m[0][1], mtx.m[1][1], mtx.m[2][1]), 18.0f);
        SetVec(pos, mtx.m[0][3] + up18.x, mtx.m[1][3] + up18.y, mtx.m[2][3] + up18.z);
        sub_DllField_0008D340(&self->m_c8, &pos, &self->m_4, first, self->m_68.y, t);
    }
    Vec3Init offset(self->m_70.x, self->m_70.y, zero);
    sub_DllField_00000B80(&offset, &self->m_38, &offset);
    Vec3 *target = &self->m_10;
    AddVec(*target, self->m_c8, offset);
    self->m_34 = self->m_78;
    Vec3 h0_0 = self->m_1c;
    f32 h0_1 = self->m_34;
    Vec3 back = ScaleVec(h0_0, h0_1);
    SubVec(self->m_4, self->m_10, back);
    {
        Vec3 up;
        up.x = self->m_38.m[0][1];
        up.y = self->m_38.m[1][1];
        up.z = self->m_38.m[2][1];
        sub_DllField_00000ED0(camera, &self->m_4);
        sub_DllField_00000ED8(camera, &self->m_10);
        sub_DllField_00000EE0(camera, &up);
    }
    sub_DllField_00000EE8(camera, self->m_5c);
    self->m_0 = 1;
}
