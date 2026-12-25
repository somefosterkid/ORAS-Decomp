//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00003460 sub_DllFieldEventSecretBaseMyBasePc_00003460
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_00003460.h"

extern "C" const Vec3 data_DllFieldEventSecretBaseMyBasePc_00000010;
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000198(void *p, s32 n, void *q);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001A0(void *p, void *q);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(s32 size, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000250(void *p, s32 n, void *heap);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000258(void);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000260(void);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002B0(Unk_00003460_Model *p, s32 v);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000360(Unk_00003460_Data *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000003B8(Unk_00003460_Model *p, u32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000003C0(Unk_00003460_Model *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000410(void *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000440(void *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000448(Unk_00003460_Model *p, s32 v);
extern "C" Unk_00003460_Entry *sub_DllFieldEventSecretBaseMyBasePc_000004A0(void *p);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000004A8(Unk_00003460_Data *p);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000004B0(Unk_00003460_Data *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004B8(Unk_00003460_Data *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004C8(void *p, Vec3 *out);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004D8(void *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004E0(void *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004E8(Unk_00003460_Model *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004F0(void *p, s32 v);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000004F8(s32 a, Unk_00003460_Entry *b, s32 c);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000558(Unk_00003460_Data *p, Unk_00003460_Info *out);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000560(Unk_00003460_Data *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_00003460_Owner *p);

static __forceinline Unk_00003460_Target *GetTarget(Unk_00003460_Owner *const &owner) {
    Unk_00003460_Target *target = owner->m_6C->m_1A0;
    if (target == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return target;
}

static __forceinline void SetVec(Vec3 &v, f32 x, f32 y, f32 z) {
    v.z = z;
    v.x = x;
    v.y = y;
}

static __forceinline void Sub(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 x = b.x;
    f32 y = b.y;
    f32 z = b.z;
    SetVec(out, a.x - x, a.y - y, a.z - z);
}

static __forceinline void Scale(Vec3 &out, const Vec3 &a, f32 s) {
    SetVec(out, a.x * s, a.y * s, a.z * s);
}

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003460(Unk_00003460_Self *self) {
    Unk_00003460_Info info;
    Vec3 base;
    Vec3 d;
    void *src = self->m_4->m_48;
    Unk_00003460_Data *data = sub_DllFieldEventSecretBaseMyBasePc_000004A0(src)->m_4;
    sub_DllFieldEventSecretBaseMyBasePc_00000410(GetTarget(self->m_4)->m_30, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000004B8(data, &data_DllFieldEventSecretBaseMyBasePc_00000010);
    {
        Unk_00003460_Owner *owner = self->m_4;
        s32 v = sub_DllFieldEventSecretBaseMyBasePc_000004A8(data);
        if ((u32)(v - 3) < 0x22) {
            owner->m_2C = v;
        } else {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
    }
    {
        Unk_00003460_Owner *owner = self->m_4;
        s32 v = sub_DllFieldEventSecretBaseMyBasePc_000004B0(data);
        if ((u32)(v - 3) < 0x22) {
            owner->m_30 = v;
        } else {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
    }
    sub_DllFieldEventSecretBaseMyBasePc_00003C04(self->m_4);
    sub_DllFieldEventSecretBaseMyBasePc_000004C8(GetTarget(self->m_4)->m_30, &base);
    sub_DllFieldEventSecretBaseMyBasePc_00000558(data, &info);
    Sub(d, info.pos, base);
    Vec3 *dp = &d;
    sub_DllFieldEventSecretBaseMyBasePc_000004D8(GetTarget(self->m_4)->m_30, dp);
    Scale(d, data_DllFieldEventSecretBaseMyBasePc_00000010, -1.0f);
    Vec3 *dq = &d;
    sub_DllFieldEventSecretBaseMyBasePc_000004E0(GetTarget(self->m_4)->m_30, dq);
    sub_DllFieldEventSecretBaseMyBasePc_00000560(data, 1);
    self->m_8 = self->m_4->m_64;
    void *work = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, self->m_4->m_78);
    if (work != 0) {
        work = sub_DllFieldEventSecretBaseMyBasePc_00000250(work, 0x80, self->m_4->m_78);
    }
    self->m_C = work;
    self->m_10 = 0;
    Unk_00003460_Model *model = self->m_4->m_74;
    sub_DllFieldEventSecretBaseMyBasePc_000003C0(model, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000002B0(model, 0);
    sub_DllFieldEventSecretBaseMyBasePc_00000448(model, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000004E8(model, sub_DllFieldEventSecretBaseMyBasePc_00000360(data) != 0);
    sub_DllFieldEventSecretBaseMyBasePc_000003B8(model, data->unk_4);
    void *other = self->m_4->m_74->m_64;
    {
        void *anim = model->m_60->m_7C;
        sub_DllFieldEventSecretBaseMyBasePc_00000258();
        sub_DllFieldEventSecretBaseMyBasePc_00000260();
        sub_DllFieldEventSecretBaseMyBasePc_00000198(anim, 2, self->m_8);
    }
    sub_DllFieldEventSecretBaseMyBasePc_000001A0(other, self->m_8);
    sub_DllFieldEventSecretBaseMyBasePc_000004F0(other, sub_DllFieldEventSecretBaseMyBasePc_00000360(data) != 0);
    self->m_11 = 0;
    self->m_12 = 0;
    s32 id = GetTarget(self->m_4)->m_2C;
    if (!(sub_DllFieldEventSecretBaseMyBasePc_000004F8(id, sub_DllFieldEventSecretBaseMyBasePc_000004A0(src), 0xFF))) {
        sub_DllFieldEventSecretBaseMyBasePc_00000440(GetTarget(self->m_4)->m_30, 1);
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_00000440(GetTarget(self->m_4)->m_30, 2);
    }
}
