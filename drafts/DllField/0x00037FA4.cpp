//@flags: fpreg
//! DllField:0x00037FA4 sub_DllField_00037FA4
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_00037FA4.h"
#include "DllField/FieldHeap.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllField_Obj_00001E68 *sub_DllField_00001E68(Unk_DllField_Obj_00001E68 *obj, Unk_DllField_Desc_00037FA4 *desc);

static __forceinline void Reset(Unk_DllField_Param_00037FA4 &p)
{
    p.m_0 = Vec3Init(0.0f, 0.0f, 0.0f);
    p.m_c = 1.0f;
    p.m_10 = 1.0f;
    p.m_14 = Vec3Init(0.0f, 0.0f, 0.0f);
    p.m_20 = 100;
}

extern "C" void sub_DllField_00037FA4(Unk_DllField_this_00037FA4 *self) {
    f32 kept1 = 0.0f;
    (self->m_8c).m_0 = Vec3Init(0.0f, kept1, kept1);
    (self->m_8c).m_c = 1.0f;
    (self->m_8c).m_10 = 1.0f;
    const f32 &k_4 = kept1;
    const f32 &k_5 = kept1;
    (self->m_8c).m_14 = Vec3Init(k_4, k_5, kept1);
    (self->m_8c).m_20 = 100;
    self->m_38.m_0 = self->m_c;
    self->m_38.m_4 = self->m_0;
    self->m_38.m_8 = self->m_8c;
    const f32 &k = kept1;
    const f32 &k_2 = kept1;
    const f32 &k_3 = kept1;
    self->m_38.m_2c = Vec3Init(k, k_2, k_3);
    self->m_38.m_38 = self->m_18;
    self->m_38.m_3c = self->m_1c;
    self->m_38.m_40 = self->m_24;
    self->m_38.m_48 = true;
    self->m_38.m_4c = self->m_10;
    Unk_DllField_Obj_00001E68 *obj = (Unk_DllField_Obj_00001E68 *)sub_DllField_000001F8(sizeof(Unk_DllField_Obj_00001E68), self->m_18);
    if (obj) {
        obj = sub_DllField_00001E68(obj, &self->m_38);
    }
    self->m_34 = obj;
}
