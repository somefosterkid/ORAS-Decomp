//! DllTownmap:0x00003080 sub_DllTownmap_00003080
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_00000258.h"
#include "DllTownmap/sub_DllTownmap_000002C8.h"

extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000002D0(void *list, s32 spot, u32 index);
extern "C" u32 sub_DllTownmap_00005A20(const Unk_DllTownmap_Table *table, u32 id);
extern "C" void sub_DllTownmap_000056C4(Unk_DllTownmap_Table *table, u32 id, s32 entry);

bool HasRow(const Unk_DllTownmap_Table *table, u32 id)
{
    for (u32 i = 0; i < table->m_590; i++) {
        if (table->m_rows[i].m_id == id)
            return true;
    }
    return false;
}

// 0: no row has the id, 1: there is one, 2: one is shown
static __forceinline u32 FindRow(const Unk_DllTownmap_Table *table, u32 id)
{
    u32 found = 0;
    for (u32 i = 0; i < table->m_590; i++) {
        const Unk_DllTownmap_Row &row = table->m_rows[i];
        if (row.m_id == id) {
            if (row.m_flag == 1)
                return 2;
            found = 1;
        }
    }
    return found;
}

extern "C" s32 sub_DllTownmap_00003080(Unk_DllTownmap_vtable_0000F1A4 *self, s32 spot)
{
    for (u32 i = 0; i < sub_DllTownmap_000002C8(self->m_list94, spot); i++) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000002D0(self->m_list94, spot, i);
        u32 id = sub_DllTownmap_00000258(self->m_list94, e->m_0);
        if (HasRow(self->m_bc, id) && FindRow(self->m_bc, id)) {
            sub_DllTownmap_000056C4(self->m_bc, id, e->m_10);
            return 1;
        }
    }
    Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000002D0(self->m_list94, spot, 0);
    u32 id = sub_DllTownmap_00000258(self->m_list94, e->m_0);
    if (sub_DllTownmap_00005A20(self->m_bc, id)) {
        sub_DllTownmap_000056C4(self->m_bc, id, e->m_10);
        return 1;
    }
    return 0;
}
