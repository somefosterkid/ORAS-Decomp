//@flags: fpregO2
//! DllSangoZukan:0x0000BA50 sub_DllSangoZukan_0000BA50
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_ZkView_0000BA50.h"
#include "gdata/main.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoZukan_00000768(void *obj);
extern "C" void sub_DllSangoZukan_00000770(void *obj, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern "C" Unk_ZkObjB0_0000BA50 *sub_DllSangoZukan_00000778(Unk_ZkObjB0_0000BA50 *obj);
extern "C" void sub_DllSangoZukan_00000780(void *obj, f32 scale);
extern "C" void sub_DllSangoZukan_00000788(void *a, Unk_ZkObjB0_0000BA50 *obj, s32 flag);
extern "C" void sub_DllSangoZukan_000161F8(Unk_ZkSelf_0000BA50 *self);
extern "C" void sub_DllSangoZukan_00029B34(Unk_ZkSub1C_0000BA50 *sub, Unk_ZkObjB0_0000BA50 *obj);
extern "C" void sub_DllSangoZukan_00000790(void *obj, f32 a, f32 b, f32 c);

static __forceinline Unk_ZkObjB0_0000BA50 *CreateModel(Unk_main_Heap *heap)
{
    Unk_ZkObjB0_0000BA50 *obj = static_cast<Unk_ZkObjB0_0000BA50 *>( sub_DllSangoZukan_00000210(sizeof(Unk_ZkObjB0_0000BA50), heap));
    if (obj != 0) {
        obj = sub_DllSangoZukan_00000778(obj);
    }
    return obj;
}

static __forceinline Unk_ZkObjB0_0000BA50 * Step1(Unk_main_Heap *heap, void *arg, Unk_ZkViewDesc_0000BA50 &desc) {
    Unk_ZkObjB0_0000BA50 *obj = CreateModel(heap);
        obj->vf5C(arg, &desc, data_005A570C, 50.0f, 0.25f);
        sub_DllSangoZukan_00000780(obj->m_a0, 10.0f);
        Vec3 eye;
        Vec3 at;
        eye.Set(0.0f, 148.0f, 890.0f);
        at.Set(0.0f, 148.0f, 0.0f);
        Unk_ZkObjB0_0000BA50 *target = obj;
        if (obj->m_94 != 0) {
            target = obj->m_94;
        }
        target->vf3C(&eye, &at);
    return obj;
}
static __forceinline void Step2(Unk_ZkSelf_0000BA50 *self, Unk_ZkObj94_0000BA50 *first, s32 kept) {
    sub_DllSangoZukan_00000770(first, kept, kept, kept, 1, 1, kept);
    sub_DllSangoZukan_000161F8(self);
}
extern "C" void sub_DllSangoZukan_0000BA50(Unk_ZkSelf_0000BA50 *self)
{
    Unk_ZkSelf_0000BA50 * self_self = self;
    Unk_ZkObj94_0000BA50 *first = static_cast<Unk_ZkObj94_0000BA50 *>( sub_DllSangoZukan_00000210(sizeof(Unk_ZkObj94_0000BA50), self_self->m_8));
    if (first == 0) {
    } else {
        first = static_cast<Unk_ZkObj94_0000BA50 *>(sub_DllSangoZukan_00000768(first));
    }
    self_self->m_38 = first;
    s32 kept = 0;
    Step2(self, first, kept);
    s32 lit1 = 1;
    self_self->m_38->m_2 = lit1;
    {
        Unk_main_Heap *heap = self_self->m_8;
        void *arg = self_self->m_14;
        Unk_ZkViewDesc_0000BA50 desc;
        desc.m_0 = lit1;
        {
            float k0 = 0.0f;
            desc.m_4.Set(k0, 0.0f, 100.0f);
        }
        {
            float k1 = 0.0f;
            desc.m_10.Set(k1, 0.0f, 0.0f);
        }
        {
            float k2 = 0.0f;
            desc.m_1c.Set(k2, 1.0f, 0.0f);
        }
        desc.m_28 = 0.0f;
        {
            float k3 = 0.0f;
            desc.m_2c.Set(k3, 0.0f, 0.0f);
        }
        desc.m_38 = 0.0f;
        desc.m_3c = 0;
        {
            f32 h0 = 1.6666666f;
            desc.m_40.Set(0.6597344f, h0, 240.0f);
        }
        desc.m_50 = 0.0f;
        desc.m_4c = 0.0f;
        desc.m_54 = 1.0f;
        desc.m_58 = 10000.0f;
        desc.m_5c = 0;
        desc.m_60 = 0;
        desc.m_64 = 0;
        desc.m_68 = 0;
        desc.m_6c = 0;
        desc.m_70 = 0;
        desc.m_74 = 0;
        Unk_ZkObjB0_0000BA50 *obj = Step1(heap, arg, desc);
        self_self->m_3c = obj;
        sub_DllSangoZukan_00000788(self_self->m_1c->m_38, obj, 0);
    }
    sub_DllSangoZukan_00029B34(self_self->m_1c, self_self->m_3c);
    self_self->m_1c->Set44(0);
    {
        f32 h3 = 50.0f;
        f32 k5 = 0.25f;
        sub_DllSangoZukan_00000790(self_self->m_38, k5, h3, 10.0f);
    }
}
