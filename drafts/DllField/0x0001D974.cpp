//@flags: fpreg
//! DllField:0x0001D974 sub_DllField_0001D974
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_DllField_SlideCam_0001D974.h"

extern "C" {
void sub_DllField_000D9354(Unk_DllField_vtable_00107254 *obj, Vec3 *dir);
void sub_DllField_00000FC8(f32 *yaw, f32 *pitch, Vec3 *dir);
f32 sub_DllField_00000F60(f32 a);
f32 sub_DllField_00000FD0(f32 t);
void sub_DllField_00000FD8(Vec3 *dir, f32 pitch);
void sub_DllField_00000FE0(f32 (*out)[3], Vec3 *dir, const u8 *src);
void sub_DllField_00000FE8(void *c, Vec3 *pos);
void sub_DllField_000E655C(Unk_DllField_vtable_00107254 *obj, Vec3 *pos);
}

extern const u8 data_00672DB8[];

static __forceinline f32 AddF(const f32 &a, f32 b)
{
    return a + b;
}

static __forceinline f32 LerpClamped(f32 a, f32 b, f32 t)
{
    if (t <= 0.0f) {
        return a;
    }
    if (t >= 1.0f) {
        return b;
    }
    return a + t * (b - a);
}

static __forceinline void ScaleVec(Vec3 &out, const f32 &x, const f32 &y, const f32 &z, const f32 &s)
{
    out.x = x * s;
    out.y = y * s;
    out.z = z * s;
}

static __forceinline void AddVec(Vec3 &out, Vec3 a, const Vec3 &b)
{
    out.x = AddF(a.x, b.x);
    out.y = AddF(a.y, b.y);
    out.z = AddF(a.z, b.z);
}

extern "C" void sub_DllField_0001D974(Unk_DllField_SlideCam_0001D974 *self, Unk_DllField_vtable_00107254 *obj, s32 reset, u8 value, f32 dt, s32 keep)
{
    self->m_owner00 = obj;
    sub_DllField_000D9354(obj, &self->m_dir4C);
    sub_DllField_00000FC8(&self->m_yaw58, &self->m_pitch5C, &self->m_dir4C);
    if (reset) {
        self->m_done04 = 0;
        f32 yaw = AddF(self->m_yaw58, 2.44346094f);
        self->m_time08 = 0.0f;
        self->m_startYaw0C = sub_DllField_00000F60(yaw);
    }
    self->m_scale78 = 1.0f;
    f32 dt_in = dt;
    if (!self->m_done04) {
        self->m_time08 += dt_in;
        if (!(self->m_time08 >= 1.5f)) {
            f32 rate = sub_DllField_00000FD0(self->m_time08);
            f32 diff = sub_DllField_00000F60(self->m_yaw58 - self->m_startYaw0C) * rate;
            self->m_yaw58 = sub_DllField_00000F60(AddF(self->m_startYaw0C, diff));
            sub_DllField_00000FD8(&self->m_dir4C, self->m_pitch5C);
            self->m_scale78 = LerpClamped(1.3f, 1.0f, rate);
        } else {
            self->m_done04 = 1;
        }
    }
    f32 rot[3][3];
    Vec3 pos;
    sub_DllField_00000FE0(rot, &self->m_dir4C, data_00672DB8);
    sub_DllField_00000FE8(obj->m_c, &pos);
    Vec3 offset;
    ScaleVec(offset, rot[0][1], rot[1][1], rot[2][1], 18.0f);
    AddVec(self->m_eye40, pos, offset);
    self->m_mtx10[0][0] = rot[0][0];
    self->m_mtx10[0][1] = rot[0][1];
    self->m_mtx10[0][2] = rot[0][2];
    self->m_mtx10[0][3] = pos.x;
    self->m_mtx10[1][0] = rot[1][0];
    self->m_mtx10[1][1] = rot[1][1];
    self->m_mtx10[1][2] = rot[1][2];
    self->m_mtx10[1][3] = pos.y;
    self->m_mtx10[2][0] = rot[2][0];
    self->m_mtx10[2][1] = rot[2][1];
    self->m_mtx10[2][2] = rot[2][2];
    self->m_mtx10[2][3] = pos.z;
    self->m_pos60 = pos;
    sub_DllField_000E655C(obj, &self->m_pos6C);
    if (!keep || !self->m_7C) {
        self->m_7C = value;
    }
}
