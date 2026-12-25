//@flags: fpreg
//! DllSangoZukan:0x000115B0 sub_DllSangoZukan_000115B0
#include "types.h"
#include "DllSangoZukan/ZukanParade.h"

extern "C" s32 sub_DllSangoZukan_000152BC(Unk_DllSangoZukan_ParadeOwner_000115B0 *self, s32 a1);

inline Unk_DllSangoZukan_vtable_00030AF4_000115B0::Unk_DllSangoZukan_vtable_00030AF4_000115B0(Unk_main_Heap *const &heap, const u32 &a2, Unk_DllSangoZukan_ListOwner_000115B0 *const &list, const u32 &a4, const Unk_DllSangoZukan_ParadeTarget_000115B0 &target, const Unk_DllSangoZukan_ParadeParam_000115B0 *param)
    : m_8(heap), m_c(a2), m_10(list), m_14(a4), m_18(target), m_24(0) {
    m_3c = 0;
    m_395c = -1;
    m_3960 = 0.0f;
    m_3964 = 0;
    m_3984 = 0;
    if (param != 0) {
        m_24 = 1;
        m_28 = *param;
    }
}

static __forceinline Unk_DllSangoZukan_vtable_00030AF4_000115B0 *CreateParade(Unk_main_Heap *heap, u32 a2, Unk_DllSangoZukan_ListOwner_000115B0 *list, u32 a4, const Unk_DllSangoZukan_ParadeTarget_000115B0 &target, const Unk_DllSangoZukan_ParadeParam_000115B0 *param) {
    return new (heap) Unk_DllSangoZukan_vtable_00030AF4_000115B0(heap, a2, list, a4, target, param);
}

extern "C" s32 sub_DllSangoZukan_000115B0(Unk_DllSangoZukan_ParadeOwner_000115B0 *self) {
    Unk_DllSangoZukan_ParadeTarget_000115B0 target;
    target.m_0 = 3;
    target.m_4 = &self->m_354;
    target.m_8 = 0;
    self->m_2cc = CreateParade(self->m_274, self->m_278, self->m_284, self->m_2b0, target, &self->m_2d0);
    self->m_2cc->m_4 = 1;
    self->m_2cc->m_3984 = self->m_2e8->m_34;
    self->m_2cc->SetCurrent(self->m_284->Current());
    return sub_DllSangoZukan_000152BC(self, 0);
}
