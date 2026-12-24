//! DllField:0x000A320C sub_DllField_000A320C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000A320C.h"

extern "C" void sub_DllField_00004E00(Unk_DllField_000A320C_Snd *a0, s32 a1, u32 a2);
extern "C" Unk_DllField_HitInfo *sub_DllField_00000B50(Unk_DllField_HitObj *a0);
#include "proto/sub_DllField_00000D98.h"
#include "DllField/sub_DllField_00000D10.h"
extern "C" void sub_DllField_000046D8(Unk_DllField_000A320C_Target *a0);

static __forceinline void CopyBounds(Unk_DllField_HitBounds8 &dst, const Unk_DllField_HitBounds8 &src)
{
    f32 v0 = src.m_v[0];
    f32 v1 = src.m_v[1];
    f32 v2 = src.m_v[2];
    f32 v3 = src.m_v[3];
    f32 v4 = src.m_v[4];
    f32 v5 = src.m_v[5];
    f32 v6 = src.m_v[6];
    f32 v7 = src.m_v[7];
    dst.m_v[0] = v0;
    dst.m_v[1] = v1;
    dst.m_v[2] = v2;
    dst.m_v[3] = v3;
    dst.m_v[4] = v4;
    dst.m_v[5] = v5;
    dst.m_v[6] = v6;
    dst.m_v[7] = v7;
}

extern "C" void sub_DllField_000A320C(Unk_DllField_000A320C_Obj *self)
{
    self->m_f4 = 9;
    self->m_f5 = 9;
    sub_DllField_00004E00(&(*self->m_34->m_60->m_1c)->m_1c8d4, 0xa6, self->m_8c);
    self->m_88 = 0;
    self->m_8c = 0;
    self->m_90 = 0;
    self->m_96 = 9;
    self->m_97 = 9;
    self->m_98 = 9;
    self->m_9a = 0;
    self->m_9c = 0;
    self->m_9d = 0;
    self->m_9e = 0;
    self->m_ac_hi = 0;
    self->m_a0 = Vec3Init(0.0f, 0.0f, 0.0f);
    Unk_DllField_HitInfo *info = sub_DllField_00000B50(self->m_0c);
    CopyBounds(self->m_b0, info->m_bounds);
    self->m_d0 = info->m_center;
    sub_DllField_00000D98(self->m_0c, (float *)(&self->m_dc));
    sub_DllField_00000D10(self->m_0c, &self->m_e8);
    sub_DllField_000046D8(self->m_34->m_60->m_4c);
}
