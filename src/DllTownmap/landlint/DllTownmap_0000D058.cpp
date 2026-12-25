//! DllTownmap:0x0000D058 _ZThn128_N30Unk_DllTownmap_vtable_0000F1A45l80_0Ei
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"

static __forceinline void Command(Unk_DllTownmap_vtable_0000F1A4 *self, s32 cmd)
{
    switch (cmd) {
    case 0:
        self->m_sink9c->vf5(self->m_d8);
        break;
    case 1:
        self->m_c4->SetSelected(false);
        sub_DllTownmap_000001F8(self->m_a0, 1);
        sub_DllTownmap_000060E4(self, 1);
        switch (self->m_cc) {
        case 2:
            self->m_c0->SetSelected(true);
            break;
        case 3:
            self->m_b4->SetSelected(true);
            break;
        case 4:
            self->m_bc->SetSelected(true);
            break;
        case 5:
            self->m_b8->SetSelected(true);
            break;
        }
        break;
    }
}

void Unk_DllTownmap_vtable_0000F1A4::l80_0(s32 cmd)
{
    Command(this, cmd);
}
