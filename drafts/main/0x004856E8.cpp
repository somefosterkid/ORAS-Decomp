//@flags: fpreg
//! 0x004856E8 sub_main_004856E8
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_Rec12_003F04DC.h"
#include "main/Unk_sub_main_00484954.h"
#include "main/Unk_main_flow_004852EC_A0.h"
#include "main/Unk_main_Model_004856E8.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003F0848(Unk_Rec12_003F04DC *out, f32 a, f32 b);
extern "C" void sub_main_00471EF0(Unk_main_Model_004856E8 *model, Unk_Rec12_003F04DC *rec);
extern "C" void sub_main_00471F28(Unk_main_Model_004856E8 *model, f32 value);
extern "C" s32 sub_main_00472314(Unk_main_Model_004856E8 *model);
extern "C" void sub_main_004759A4(Unk_main_Model_004856E8 *model, Mtx34 *mtx);

static __forceinline void RotAxisTrans(Mtx34 *m, const Vec3 axis, f32 fidx, const Vec3 &trans)
{
    f32 s, c;
    sub_main_00164584(&s, &c, fidx);
    f32 x = axis.x;
    f32 y = axis.y;
    f32 z = axis.z;
    f32 t = 1.0f - c;
    f32 xx = x * x;
    f32 yy = y * y;
    f32 sz = s * z;
    f32 sy = s * y;
    f32 zz = z * z;
    f32 sx = s * x;
    f32 txy = t * x * y;
    
    f32 t_in = t;
f32 tyz = t_in * y * z;
    
f32 txz = t * x * z;
f32 txy_in = txy;
    m->m[0][0] = c + t_in * xx;
    m->m[0][1] = txy_in - sz;
    m->m[0][2] = txz + sy;
    m->m[0][3] = trans.x;
    m->m[1][0] = txy_in + sz;
    m->m[1][1] = c + t_in * yy;
    m->m[1][2] = tyz - sx;
    m->m[1][3] = trans.y;
    m->m[2][0] = txz - sy;
    m->m[2][1] = tyz + sx;
    m->m[2][2] = c + t_in * zz;
    m->m[2][3] = trans.z;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" void sub_main_004856E8(Unk_main_flow_004852EC_A0 *self, const Vec3 *pos, f32 value)
{
    bool h3 = self->m_1c != 0;
    Unk_Rec12_003F04DC rec;
    void * h2 = self->m_1c;
    if (!(h3 && sub_main_00472314(static_cast<Unk_main_Model_004856E8 *>(h2)) != 0)) {
        return;
    }
    sub_main_00471F28(static_cast<Unk_main_Model_004856E8 *>(self->m_1c), value);
    f32 angle = 2.8972466f;
    Unk_main_flow_004852EC_A0 * h8 = self;
    if (h8->m_1 == 1) {
        f32 h5 = -2.8972466f;
        angle = h5;
    }
    sub_main_003F0848(&rec, angle, 0.29670596f);
    sub_main_00471EF0(static_cast<Unk_main_Model_004856E8 *>(self->m_1c), &rec);
    Mtx33f dir;
    Mtx33f *dir_at = &dir;
    f32 h1 = 0.0f;
    {
        s32 h4;
        s32 arg1_1 = 0;
        s32 arg1_3 = 1;
        arg1_3 = arg1_3;
        s32 arg2_1 = arg1_1;
        h4 = arg1_3;
        sub_main_003F0AA4(dir_at, arg2_1, &Vec3Init(angle, h1, 0.0f), h4, &data_00672DEC);
    }
    Vec3 axis;
    axis.x = dir.m[0][0];
    axis.y = dir.m[1][0];
    axis.z = dir.m[2][0];
    Mtx34 mtx;
    RotAxisTrans(&mtx, axis, -1.4222221f, data_00672DA0);
    Vec3 up;
    up.x = mtx.m[0][1];
    Vec3 h6 = up;
    Vec3 up_in1 = h6;
    up_in1.y = mtx.m[1][1];
    up_in1.z = mtx.m[2][1];
    void * h0 = self->m_1c;
    sub_main_004759A4(static_cast<Unk_main_Model_004856E8 *>(h0), &mtx);
    value = value;
    f32 d = -Dot(up_in1, Vec3Init(0.0f, value, 0.0f));
    static_cast<Unk_main_Model_004856E8 *>(self->m_1c)->m_1dc->SetVisible(Dot(up_in1, *pos) - d > 0.0f);
}
