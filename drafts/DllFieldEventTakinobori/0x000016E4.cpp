//! DllFieldEventTakinobori:0x000016E4 sub_DllFieldEventTakinobori_000016E4
#include <math.h>
#include "types.h"
#include "DllFieldEventTakinobori/Unk_DllFieldEventTakinobori_000016E4.h"

typedef Unk_Takinobori16E4_Vec3 Vec;
typedef Unk_Takinobori16E4_Mtx Mtx;

extern "C" s32 sub_DllFieldEventTakinobori_00000198(const Mtx *mtx, Vec *out);
extern "C" Unk_Takinobori16E4_Holder *sub_DllFieldEventTakinobori_000001B8(Unk_Takinobori16E4_Field *field);
extern "C" void sub_DllFieldEventTakinobori_000001D8(Mtx *out, s32 a1, Unk_Takinobori16E4_Elem *elem);
extern "C" s32 sub_DllFieldEventTakinobori_00000220(Unk_Takinobori16E4_Model *model);
extern "C" Unk_Takinobori16E4_Actor *sub_DllFieldEventTakinobori_00000288(s32 a0, s32 a1);
extern "C" void sub_DllFieldEventTakinobori_000002A0(s32 a0, s32 a1);
extern "C" s32 sub_DllFieldEventTakinobori_000002D8(s32 a0);
extern "C" Unk_Takinobori16E4_Data *sub_DllFieldEventTakinobori_000002E0(Unk_Takinobori16E4_Field *field);
extern "C" void sub_DllFieldEventTakinobori_000002E8(Mtx *out, s32 a1, Unk_Takinobori16E4_Elem *elem);
extern "C" s32 sub_DllFieldEventTakinobori_000002F0(Unk_Takinobori16E4_Model *model);
extern "C" void sub_DllFieldEventTakinobori_000002F8(Unk_Takinobori16E4_Model *model, s32 a1, const Mtx *mtx, s32 a3);
extern "C" void sub_DllFieldEventTakinobori_00000300(Mtx *a0, Mtx *a1);
extern "C" void sub_DllFieldEventTakinobori_00000308(Unk_Takinobori16E4_Model *model, const Mtx *a1, const Mtx *a2);
extern "C" void sub_DllFieldEventTakinobori_00000310(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllFieldEventTakinobori_00000318(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllFieldEventTakinobori_00000320(Unk_Takinobori16E4_Model *model, const Mtx *mtx);
extern "C" void sub_DllFieldEventTakinobori_00000328(Unk_Takinobori16E4_Holder *holder);

static __forceinline void GetStartMtx(Mtx *out, Unk_Takinobori16E4_Field *field)
{
    Unk_Takinobori16E4_Elem *e = field->m_10c;
    sub_DllFieldEventTakinobori_000002E8(out, e->m_7c, e);
}

static __forceinline void GetEndMtx(Mtx *out, Unk_Takinobori16E4_Field *field)
{
    Unk_Takinobori16E4_Elem *e = field->m_10c;
    sub_DllFieldEventTakinobori_000001D8(out, e->m_7c, e);
}

static __forceinline void SetNormalized(Vec &out, const Vec &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    out.x = v.x * inv;
    out.y = v.y * inv;
    out.z = v.z * inv;
}

static __forceinline void Scale(Vec &v, f32 s)
{
    f32 s_in_2 = s;
    v.x *= s_in_2;
    f32 s_in = s;
    v.y *= s_in;
    v.z *= s_in;
}

extern "C" void sub_DllFieldEventTakinobori_000016E4(Unk_Takinobori16E4_Self *self, Unk_Takinobori16E4_Arg *arg)
{
    s32 h0;
    f32 h1 = self->m_2c.z;
    self->m_7c = sub_DllFieldEventTakinobori_000002D8(8);
    self->m_80 = sub_DllFieldEventTakinobori_000002D8(9);
    self->m_84 = sub_DllFieldEventTakinobori_000002E0(self->m_18)->m_34;
    self->m_54 = sub_DllFieldEventTakinobori_000001B8(self->m_18);
    self->m_50 = self->m_54->m_c;
    Vec base;
    Mtx end2;
    Mtx start;
    Vec target;
    Mtx start2;
    Mtx end;
    GetStartMtx(&start, self->m_18);
    sub_DllFieldEventTakinobori_000002F8(self->m_50, sub_DllFieldEventTakinobori_000002F0(self->m_50), &start, 2);
    GetEndMtx(&end, self->m_18);
    Mtx *start_at = &start;
    sub_DllFieldEventTakinobori_00000300(start_at, &end);
    sub_DllFieldEventTakinobori_00000308(self->m_50, &end, &end);
    sub_DllFieldEventTakinobori_00000198(&end, &self->m_2c);
    sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &base);
    self->m_a8 = self->m_2c.y - base.y;
    f32 h4 = 0.0f;
    if (self->m_a8 == h4) {
        h0 = 0;
        sub_DllFieldEventTakinobori_00000310(0, h0, 0);
    }
    self->m_a4 = (s32)(self->m_a8 * (1.0f / 7.0f));
    if (self->m_a4 < 0) {
        self->m_a4 = -self->m_a4;
    }
    self->m_58 = self->m_a8 / (f32)self->m_a4;
    self->m_88 = sub_DllFieldEventTakinobori_000002E0(self->m_18)->m_aa0;
    self->m_98 = &self->m_88->m_1a4;
    s32 id = sub_DllFieldEventTakinobori_00000220(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_c);
    switch (sub_DllFieldEventTakinobori_00000288(id, 0)->m_1ac) {
    case 1:
        self->m_a2 = 0;
        break;
    case 17:
        self->m_a2 = 1;
        break;
    case 21:
        self->m_a2 = 2;
        break;
    case 23:
        self->m_a2 = 3;
        break;
    default:
        {
            s32 arg1_0 = 0;
            s32 arg1_1 = 0;
            s32 arg1_2 = 0;
            sub_DllFieldEventTakinobori_00000318(arg1_0, arg1_1, arg1_2);
        }
        break;
    }
    if (fabsf(self->m_58) < 0.1f) {
        self->m_58 = self->m_58 > h4 ? 0.1f : -0.1f;
    }
    GetStartMtx(&start2, self->m_18);
    sub_DllFieldEventTakinobori_00000320(self->m_50, &start2);
    GetEndMtx(&end2, self->m_18);
    sub_DllFieldEventTakinobori_00000300(&start2, &end2);
    sub_DllFieldEventTakinobori_00000198(&end2, &target);
    f32 h2 = self->m_2c.x;
    target.y = h4;
    Vec diff;
    f32 h3 = target.x - h2;
    diff.x = h3;
    diff.y = target.y;
    diff.z = target.z - h1;
    SetNormalized(self->m_38, diff);
    if (self->m_58 < h4) {
        Scale(self->m_38, -1.0f);
    }
    self->m_88 = sub_DllFieldEventTakinobori_000002E0(self->m_18)->m_aa0;
    sub_DllFieldEventTakinobori_000002A0(id, 0);
    self->m_9c = arg->m_1c->m_20;
    sub_DllFieldEventTakinobori_00000328(sub_DllFieldEventTakinobori_000001B8(self->m_18));
    self->m_a0 = self->m_a2 != 0;
    self->m_a1 = self->m_58 <= h4;
}
