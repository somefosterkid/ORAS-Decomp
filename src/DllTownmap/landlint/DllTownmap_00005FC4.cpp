//! DllTownmap:0x00005FC4 sub_DllTownmap_00005FC4
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapButtonCalls.h"

extern "C" void **sub_DllTownmap_00000790(void *list, s32 spot, s32 a);

extern "C" void sub_DllTownmap_00005FC4(Unk_DllTownmap_vtable_0000F1A4 *self, s32 spot, s32 index) {
    switch (self->m_cc) {
    case 0:
        sub_DllTownmap_00000210(0, 0, 0);
        break;
    case 2: {
        Unk_DllTownmap_Part0000BFC0 *part = self->m_c0;
        part->SetSelected(false);
        break;
    }
    case 3:
        self->m_b4->SetSelected(false);
        break;
    case 4: {
        Unk_DllTownmap_Table *part = self->m_bc;
        part->SetSelected(false);
        break;
    }
    case 5: {
        Unk_DllTownmap_Part0000B484 *part = self->m_b8;
        part->SetSelected(false);
        break;
    }
    }
    void *text = *sub_DllTownmap_00000790(self->m_list94, spot, 0);
    self->m_d8 = index;
    Unk_DllTownmap_vtable_0000F284 *view = self->m_c4;
    switch (self->m_d4) {
    case 0:
        view->m_94 = text;
        view->m_8c = 1;
        break;
    case 2:
        view->m_8c = 2;
        view->m_90 = 8;
        break;
    case 3:
        sub_DllTownmap_00000210(0, 0, 0);
    case 1:
        view->m_8c = 2;
        view->m_90 = 9;
        break;
    }
    view->m_8e = 0;
}
