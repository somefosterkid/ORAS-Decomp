//@flags: fpreg
//! 0x00440CA0 sub_main_00440CA0
#include "types.h"
#include "main/Unk_main_00440CA0.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

static __forceinline void CopyQuad(Unk_main_00440CA0_Quad &d, const Unk_main_00440CA0_Quad &s) {
    f32 a = s.m_0;
    f32 b = s.m_4;
    f32 c = s.m_8;
    f32 e = s.m_c;
    d.m_0 = a;
    d.m_4 = b;
    d.m_8 = c;
    d.m_c = e;
}

static __forceinline void CopyElem(Unk_main_00440CA0_Elem &d, const Unk_main_00440CA0_Elem &s) {
    u32 a = s.m_0;
    Unk_main_00440CA0_Pair p = s.m_4;
    u32 c = s.m_c;
    d.m_c = c;
    d.m_0 = a;
    d.m_4 = p;
}

extern "C" void sub_main_00440CA0(Unk_main_00440CA0 *self, const Unk_main_00440CA0_Quad *quad, s32 a2, u8 a3, u8 a4, u8 a5, u8 a6, u8 a7, u8 a8, u16 a9, u32 count, const Unk_main_00440CA0_Elem *src, u32 flags) {
    u32 flags_c = flags;
    const Unk_main_00440CA0_Elem *src_c = src;
    u8 a4_l = a4;
    s32 a2_l = a2;
    const Unk_main_00440CA0_Quad *quad_c = quad;
    CopyQuad(self->m_8, *quad_c);
    self->m_48 = a2_l;
    self->m_52 = a3;
    self->m_51 = a4_l;
    self->m_50 = a5;
    self->m_56 = a6;
    self->m_57 = a7;
    self->m_58 = a8;
    self->m_5a = a9;
    self->m_4c = count;
    if (count > 3) {
        sub_00126174(0, 0, 0);
        count = 3;
    }
    for (u32 i = 0; i < count; i++) {
        {
            Unk_main_00440CA0_Elem &d = self->m_18[i];
            const Unk_main_00440CA0_Elem &s = src_c[i];
            u32 a = s.m_0;
            const Unk_main_00440CA0_Pair *pp = &s.m_4;
            Unk_main_00440CA0_Pair p = *pp;
            u32 c = s.m_c;
            u32 a_in = a;
            d.m_c = c;
            d.m_0 = a_in;
            d.m_4 = p;
        }
    }
    {
        u8 *g_54 = &self->m_54;
        {
            s32 val = 2;
            (*g_54) = (flags_c & val) >> 1;
        }
        Unk_main_00440CA0 * self_in = self;
        self_in->m_53 = flags_c & 1;
        self_in->m_55 = (flags_c & 4) >> 2;
        self_in->m_5c = 0;
    }
}
