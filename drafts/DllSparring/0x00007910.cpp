//@flags: fpic
//! DllSparring:0x00007910 sub_DllSparring_00007910
#include "types.h"
#include "DllSparring/Unk_DllSparring_00007910.h"

extern "C" void sub_DllSparring_000004E0(void *, u32, u32, s32, s32, s32);
extern "C" void sub_DllSparring_000004E8(u32, s32, s32, const Unk_DllSparring_00007910_Vec4 *, f32, s32, Unk_DllSparring_00007910_Param);
extern "C" void sub_DllSparring_000004F0(void *, u32, u32);
extern "C" void sub_DllSparring_000004F8(void *, u32, u32, s32);
extern "C" void sub_DllSparring_00000500(void *, u32, u32, s32);
extern "C" void sub_DllSparring_00000508(Unk_main_vtable_005DCC80_Target *, u32, u32);

extern "C" void sub_DllSparring_00007910(Unk_DllSparring_00007910_Self *self) {
    Unk_DllSparring_00007910_Owner *owner = self->m_8;
    const s32 &k_2 = -1;
    const s32 &k_3 = 1;
    const s32 &k_4 = 0;
    sub_DllSparring_000004E0(self->m_8->m_38, self->m_0, self->m_8->m_8, k_2, k_3, k_4);
    {
        Unk_DllSparring_00007910_Vec4 color(0.0f, 0.0f, 0.0f, 0.0f);
        s32 k_5 = 0;
        s32 k_6 = 0;
        f32 k_7 = 1.0f;
        s32 k_8 = 1;
        const s32 &k_9 = 1;
        const s32 &k_10 = 0xFF;
        sub_DllSparring_000004E8(self->m_0, k_5, k_6, &color, k_7, k_8, Unk_DllSparring_00007910_Param(k_9, k_10));
    }
    {
        Unk_DllSparring_00007910_Vec4 color(0.0f, 0.0f, 0.0f, 0.0f);
        const s32 &k = 0;
        u32 arg1_0 = self->m_0;
        sub_DllSparring_000004E8(arg1_0, 2, 0, &color, 1.0f, 1, Unk_DllSparring_00007910_Param(1, 0xFF));
    }
    sub_DllSparring_000004F0(self->m_C, self->m_0, self->m_8->m_8);
    sub_DllSparring_000004F8(self->m_8->m_38, self->m_0, self->m_8->m_8, 0);
    sub_DllSparring_00000500(self->m_8->m_38, self->m_0, self->m_8->m_8, 0);
    sub_DllSparring_00000508(self->m_4, self->m_0, 0);
    sub_DllSparring_00000508(self->m_4, self->m_0, 1);
    sub_DllSparring_00000508(self->m_4, self->m_0, 2);
    sub_DllSparring_00000508(self->m_4, self->m_0, 3);
}
