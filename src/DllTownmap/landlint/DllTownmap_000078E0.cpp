//! DllTownmap:0x000078E0 sub_DllTownmap_000078E0
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

extern "C" u32 sub_DllTownmap_00000458(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000708(void *cursor);

extern "C" u16 sub_DllTownmap_000078E0(Unk_DllTownmap_vtable_0000F1A4 *self) {
    u16 id;
    switch (self->m_cc) {
    case 2:
        id = self->m_c0->m_b4;
        break;
    case 3: {
        Unk_DllTownmap_TableB *list = self->m_b4;
        id = list->m_rows[sub_DllTownmap_00000708(list->m_98) + list->m_32ca].m_id;
        break;
    }
    case 4: {
        Unk_DllTownmap_Table *list = self->m_bc;
        id = list->m_rows[sub_DllTownmap_00000708(list->m_98) + list->m_596].m_id;
        break;
    }
    case 5: {
        Unk_DllTownmap_Part0000B484 *list = self->m_b8;
        id = list->m_rows[sub_DllTownmap_00000708(list->m_98) + list->m_6f6].m_id;
        break;
    }
    default:
        sub_DllTownmap_00000458(0, 0, 0);
        break;
    }
    return id;
}
