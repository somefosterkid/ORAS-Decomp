//! DllTownmap:0x00003458 sub_DllTownmap_00003458
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"

extern "C" void sub_DllTownmap_00003458(Unk_DllTownmap_vtable_0000F1A4 *self, int cmd)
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
