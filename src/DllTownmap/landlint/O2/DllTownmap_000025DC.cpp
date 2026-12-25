//@flags: O2
//! DllTownmap:0x000025DC sub_DllTownmap_000025DC
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/TownmapViewCalls.h"

extern "C" void sub_DllTownmap_0000781C(Unk_DllTownmap_vtable_0000F4B4 *object, s32 value, s32 value2, s32 value3);
static __forceinline void SetCursor(Unk_DllTownmap_vtable_0000F2E0 *menu, bool on) {
    menu->m_7c = on ? 1 : 0;
    menu->m_7d = on ? 1 : 0;
}

extern "C" void sub_DllTownmap_000025DC(Unk_DllTownmap_vtable_0000F1A4 *self, bool on, u32 kind) {
    self->m_e8 = on;
    if (!on) {
        self->m_c0->SetSelected(false);
        self->m_b4->SetSelected(false);
        self->m_bc->SetSelected(false);
        self->m_b8->SetSelected(false);
        sub_DllTownmap_0000781C(self->m_resa4, 0, 1, 1);
        sub_DllTownmap_000001F8(self->m_a0, 0);
        SetCursor(self->m_c8, false);
        return;
    }
        switch (kind) {
        case 0:
            sub_DllTownmap_000001F8(self->m_a0, 1);
            SetCursor(self->m_c8, true);
            break;
        case 2:
        case 3:
        case 5:
            sub_DllTownmap_000001F8(self->m_a0, 1);
            sub_DllTownmap_0000781C(self->m_resa4, 1, 1, 1);
            SetCursor(self->m_c8, false);
            break;
        case 4:
            sub_DllTownmap_000001F8(self->m_a0, 1);
            sub_DllTownmap_0000781C(self->m_resa4, 1, 1, 1);
            u8 hidden = 0; Unk_DllTownmap_vtable_0000F2E0 *m = self->m_c8; m->m_7c = hidden; m->m_7d = hidden;
            break;
        }
}
