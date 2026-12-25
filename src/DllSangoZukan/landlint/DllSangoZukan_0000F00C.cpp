//! DllSangoZukan:0x0000F00C sub_DllSangoZukan_0000F00C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"

extern "C" bool sub_DllSangoZukan_00000300();
extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000338(s32 screens, s32 frames);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000620(Unk_DllSangoZukan_vtable_00030F04_Poly *map, u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000008C8(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" s32 sub_DllSangoZukan_000008D0(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" void sub_DllSangoZukan_00015D00(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" s32 sub_DllSangoZukan_000197CC(Unk_ZukanLinkPage *page, s32 id);
extern "C" s32 sub_DllSangoZukan_000199CC(Unk_ZukanLinkPage *page, s32 id);

extern "C" void sub_DllSangoZukan_0000F00C(Unk_DllSangoZukan_vtable_00030F04 *self) {
    switch (self->m_seq.m_step) {
    case 0:
        sub_DllSangoZukan_000199CC(self->m_18->m_40, 4);
        sub_DllSangoZukan_000197CC(self->m_18->m_40, 3);
        sub_DllSangoZukan_00015D00(self);
        sub_DllSangoZukan_00000620(self->m_12c, 0, 0, 1);
        self->m_138 = 0;
        if (sub_DllSangoZukan_000008C8(self->m_12c) != 0) {
            sub_DllSangoZukan_000008D0(self->m_12c);
        }
        sub_DllSangoZukan_00000328(self->m_2c, 0, 0.0f);
        sub_DllSangoZukan_000003E0(self->m_2c, 0, 0.0f);
        self->m_124 = 0;
        self->m_13c = 0;
        self->m_174 = 0;
        self->m_seq.Next();
        break;
    case 1:
        sub_DllSangoZukan_00000338(2, 8);
        self->m_seq.Next();
        break;
    case 2:
        if (sub_DllSangoZukan_00000300() && (self->m_18->m_c04 & 1) != 0) {
            self->m_seq.Change(3);
        }
        break;
    }
}
