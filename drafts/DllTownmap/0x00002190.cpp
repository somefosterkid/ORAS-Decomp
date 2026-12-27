//@flags: fpreg
//! DllTownmap:0x00002190 sub_DllTownmap_00002190
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_00000258.h"
#include "DllTownmap/sub_DllTownmap_000002C8.h"

extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000002D0(void *list, s32 spot, u32 index);
extern "C" void sub_DllTownmap_00005AE8(Unk_DllTownmap_Part0000B484 *table, u32 id, s32 entry);

bool HasRow(const Unk_DllTownmap_Part0000B484 *table, u32 id)
{
    for (u32 i = 0; i < table->m_6f0; i++) {
        if (table->m_rows[i].m_id == id)
            return true;
    }
    return false;
}

// 0: no row has the id, 1: there is one, 2: one is shown
static __forceinline u32 FindRow(const Unk_DllTownmap_Part0000B484 *table, u32 id)
{
    u32 found = 0;
    for (u32 i = 0; i < table->m_6f0; i++) {
        if (table->m_rows[i].m_id == id) {
            if (table->m_rows[i].m_c == 1)
                return 2;
            found = 1;
        }
    }
    return found;
}

extern "C" s32 sub_DllTownmap_00002190(Unk_DllTownmap_vtable_0000F1A4 *self, s32 spot)
{
    for (u32 i = 0; i < sub_DllTownmap_000002C8(self->m_list94, spot); i++) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000002D0(self->m_list94, spot, i);
        u32 id = sub_DllTownmap_00000258(self->m_list94, e->m_0);
        if (HasRow(self->m_b8, id) && FindRow(self->m_b8, id)) {
            sub_DllTownmap_00005AE8(self->m_b8, id, e->m_10);
            return 1;
        }
    }
    Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000002D0(self->m_list94, spot, 0);
    u32 id = sub_DllTownmap_00000258(self->m_list94, e->m_0);
    if (FindRow(self->m_b8, id)) {
        sub_DllTownmap_00005AE8(self->m_b8, id, e->m_10);
        return 1;
    }
    return 0;
}
