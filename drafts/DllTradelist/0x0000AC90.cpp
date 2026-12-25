//! DllTradelist:0x0000AC90 f_DllTradelist_0000AC90
// fuzzy twin of DllSangoZukan:0x0001C910 f_DllSangoZukan_0001C910 (tools/g6/fuzzytwin.py, similarity 0.178)
#include "DllSangoZukan/ZukanPane.h"
#include "DllSangoZukan/Unk_ZkMisc.h"
#include "DllBattle/BtlLeafMisc.h"
#include "DllContest/Unk_DllContestUi.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_small_00353EDC.h"

u32 sub_00370A04();
void f_DllSangoZukan_000196E4(Unk_DllSangoZukan_vtable_00030EB8* p);
void f_DllSangoZukan_000197A0(Unk_ZkFlagPair* p, u32 v);
void f_DllSangoZukan_000199CC(Unk_DllSangoZukan_vtable_00030EB8* p, u32 v);
void f_DllSangoZukan_000197CC(Unk_DllSangoZukan_vtable_00030EB8* p, u32 v);

static void f_DllTradelist_0000AC90_body(ZukanPaneScreen* self, s32 k0) {
    u8 zero = k0;
    switch (self->m_30C) {
    case 0:
        if (self->m_2F2 == 0) {
            Unk_DllSangoZukan_vtable_00030EB8* f = self->m_info->m_fade;
            f_DllSangoZukan_000196E4(f);
            f32 fv = sub_004C8E40(f->m_34, k0);
            sub_00111AF4(static_cast<Unk_DllBattle_Obj8*>(f->m_3c), k0, fv);
            sub_0011DA9C(f->m_3c, 1, k0);
            sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(f->m_3c), 1, 1);
            sub_0011DA9C(f->m_38, k0, k0);
            sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(f->m_38), k0, 1);
            f->m_64 = zero;
            f_DllSangoZukan_000199CC(self->m_info->m_fade, zero);
            f_DllSangoZukan_000197CC(self->m_info->m_fade, zero);
        } else {
            f_DllSangoZukan_000197A0((Unk_ZkFlagPair*)self->m_info->m_fade, k0);
            f_DllSangoZukan_000199CC(self->m_info->m_fade, 1);
            f_DllSangoZukan_000197CC(self->m_info->m_fade, 1);
        }
        sub_0011DA9C(self->m_handle, 1, k0);
        sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(self->m_handle), 1, 1);
        self->m_30C++;
        break;
    case 1:
        sub_00371518(2, 4);
        self->m_30C++;
        break;
    case 2:
        if (sub_0012FAD8(self->m_handle, 1) != 0 && sub_00370A04() != 0) {
            Unk_ContestPane* t = static_cast<Unk_ContestPane*>(sub_004C9138(self->m_handle, 0xBA));
            t->m_b7 &= 0xFE;
            self->m_308 = 3;
            self->m_30C = zero;
            self->m_310 = zero;
        }
        break;
    }
}

void f_DllTradelist_0000AC90(ZukanPaneScreen* self) {
    f_DllTradelist_0000AC90_body(self, 0);
}