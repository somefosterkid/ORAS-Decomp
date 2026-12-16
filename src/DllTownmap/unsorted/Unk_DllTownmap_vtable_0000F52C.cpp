//@flags: fpreg
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F52C.h"


//! DllTownmap:0x0000B13C _ZN30Unk_DllTownmap_vtable_0000F52C4vf14EiP12TownmapEntryii
void Unk_DllTownmap_vtable_0000F52C::vf14(s32 unused, TownmapEntry *entries, s32 idx, s32 off)
{
    TownmapRow *row = &m_rows[m_6f6 + off];
    sub_DllTownmap_00000978(sub_DllTownmap_00000500(m_5c), 0, row->m_8);
    sub_DllTownmap_00000498(m_5c, 0, entries[idx].m_4, 0x10A);
    sub_DllTownmap_00000570(sub_DllTownmap_00000500(m_5c), 0, row->m_4);
    const TownmapTextPair *pair = &g_TownmapTextPairs[idx];
    sub_DllTownmap_00000498(m_5c, 0, pair->m_0, 0x10);
    sub_DllTownmap_00000278(m_5c, 0, pair->m_4, row->m_c != 0);
    if (row->m_c == 1) {
        sub_DllTownmap_00000698(m_5c, 0, idx + 10, 0);
        sub_DllTownmap_00000358(m_5c, 0, idx + 2, 1, 1);
    } else {
        sub_DllTownmap_00000698(m_5c, 0, idx + 2, 0);
        sub_DllTownmap_00000358(m_5c, 0, idx + 10, 1, 1);
    }
}
