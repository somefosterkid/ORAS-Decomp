//! DllFieldEventSecretBaseMyBasePc:0x000027C8 sub_DllFieldEventSecretBaseMyBasePc_000027C8
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_MyBasePc_000027C8.h"

extern "C" const Vec3 data_DllFieldEventSecretBaseMyBasePc_00000010;
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000198(void *p, int n, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001A0(void *p, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(s32 size, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000250(void *p, s32 n, void *heap);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000258(void);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000260(void);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002B0(Unk_MyBasePc_View *p, int n);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000360(Unk_MyBasePc_Df8Data *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000003B8(Unk_MyBasePc_View *p, u32 n);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000003C0(Unk_MyBasePc_View *p, int n);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000003C8(Unk_MyBasePc_View *p, s32 n);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000410(Unk_MyBasePc_Grid *p, int n);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000440(Unk_MyBasePc_Grid *p, int n);
extern "C" Unk_MyBasePc_Df8Result *sub_DllFieldEventSecretBaseMyBasePc_000004A0(void *p);
extern "C" u16 sub_DllFieldEventSecretBaseMyBasePc_000004A8(Unk_MyBasePc_Df8Data *p);
extern "C" u16 sub_DllFieldEventSecretBaseMyBasePc_000004B0(Unk_MyBasePc_Df8Data *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004B8(Unk_MyBasePc_Df8Data *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004C0(void *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004C8(Unk_MyBasePc_Grid *p, Vec3 *out);
extern "C" const Vec3 * sub_DllFieldEventSecretBaseMyBasePc_000004D0(void *p, Unk_MyBasePc_Pose *out);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004D8(Unk_MyBasePc_Grid *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004E0(Unk_MyBasePc_Grid *p, const Vec3 *v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004E8(Unk_MyBasePc_View *p, int flag);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004F0(void *p, int flag);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000004F8(Unk_MyBasePc_Sheet *p, Unk_MyBasePc_Df8Result *r, int n);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_MyBasePc_Parent *p);

static __forceinline Unk_MyBasePc_Manager *GetManager(Unk_MyBasePc_Self *self) {
    Unk_MyBasePc_Manager *p = self->m_4->m_6C->m_1A0;
    if (p == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return p;
}

static __forceinline void Set2C(Unk_MyBasePc_Parent *p, const u32 &v) {
    if (v - 3 < 0x22) {
        p->m_2C = v;
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}

static __forceinline void Set30(Unk_MyBasePc_Parent *p, u32 v) {
    if (v - 3 < 0x22) {
        p->m_30 = v;
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}

static __forceinline void Sub(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 z = a.z - b.z;
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    out.x = x;
    out.y = y;
}

static __forceinline void Scale(Vec3 &out, const Vec3 &a, f32 s) {
    f32 x = a.x * s;
    f32 y = a.y * s;
    f32 z = a.z * s;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline s32 GetCount(const Unk_MyBasePc_Range &r) {
    return r.m_0 - r.m_4 + r.m_8;
}

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000027C8(Unk_MyBasePc_Self *self) {
    void *obj = self->m_4->m_48;
    Unk_MyBasePc_Df8Data *data = sub_DllFieldEventSecretBaseMyBasePc_000004A0(obj)->m_4;
    self->m_A = sub_DllFieldEventSecretBaseMyBasePc_000004A8(data);
    self->m_C = sub_DllFieldEventSecretBaseMyBasePc_000004B0(data);
    self->m_E = data->m_18;
    sub_DllFieldEventSecretBaseMyBasePc_00000410(GetManager(self)->m_30, 1);
    sub_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(self)->m_30, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000004B8(data, &data_DllFieldEventSecretBaseMyBasePc_00000010);
    sub_DllFieldEventSecretBaseMyBasePc_000004C0(obj);
    Set2C(self->m_4, self->m_A);
    Set30(self->m_4, self->m_C);
    sub_DllFieldEventSecretBaseMyBasePc_00003C04(self->m_4);
    Vec3 from;
    sub_DllFieldEventSecretBaseMyBasePc_000004C8(GetManager(self)->m_30, &from);
    Unk_MyBasePc_Pose pose;
    Unk_MyBasePc_Pose *pose_at = &pose;
    const Vec3 * r_ = sub_DllFieldEventSecretBaseMyBasePc_000004D0(obj, pose_at);
    Vec3 diff;
    Sub(diff, pose.pos, from);
    Vec3 *diff_at = &diff;
    sub_DllFieldEventSecretBaseMyBasePc_000004D8(GetManager(self)->m_30, r_);
    Scale(diff, data_DllFieldEventSecretBaseMyBasePc_00000010, -1.0f);
    Vec3 *diff_at_2 = &diff;
    sub_DllFieldEventSecretBaseMyBasePc_000004E0(GetManager(self)->m_30, diff_at_2);
    self->m_10 = self->m_4->m_64;
    void *mem = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, self->m_4->m_78);
    if (mem) {
        mem = sub_DllFieldEventSecretBaseMyBasePc_00000250(mem, 0x80, self->m_4->m_78);
    }
    self->m_14 = mem;
    self->m_18 = 0;
    Unk_MyBasePc_View *view = self->m_4->m_74;
    Unk_MyBasePc_Sheet *sheet = GetManager(self)->m_2C;
    sub_DllFieldEventSecretBaseMyBasePc_000003C8(view, GetCount(sheet->m_8));
    sub_DllFieldEventSecretBaseMyBasePc_000003C0(view, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000004E8(view, sub_DllFieldEventSecretBaseMyBasePc_00000360(data) != 0);
    sub_DllFieldEventSecretBaseMyBasePc_000002B0(view, 0);
    sub_DllFieldEventSecretBaseMyBasePc_000003B8(view, data->m_4);
    void *target = self->m_4->m_74->m_64;
    void * obj_in = obj;
    {
        void *model = view->m_60->m_7C;
        sub_DllFieldEventSecretBaseMyBasePc_00000258();
        sub_DllFieldEventSecretBaseMyBasePc_00000260();
        sub_DllFieldEventSecretBaseMyBasePc_00000198(model, 2, self->m_10);
    }
    sub_DllFieldEventSecretBaseMyBasePc_000001A0(target, self->m_10);
    sub_DllFieldEventSecretBaseMyBasePc_000004F0(target, sub_DllFieldEventSecretBaseMyBasePc_00000360(data) != 0);
    if (!(sub_DllFieldEventSecretBaseMyBasePc_000004F8(sheet, sub_DllFieldEventSecretBaseMyBasePc_000004A0(obj_in), 0xFF))) {
        sub_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(self)->m_30, 1);
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(self)->m_30, 2);
    }
}
