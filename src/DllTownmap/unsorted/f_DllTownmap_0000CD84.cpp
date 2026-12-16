//@flags: fpreg
#include "types.h"
#include "DllTownmap/TownmapMenu.h"

//! DllTownmap:0x0000CD84 f_DllTownmap_0000CD84
void f_DllTownmap_0000CD84(TownmapMenuPart *part, s32 unused, TownmapEntry *entries, s32 idx, s32 off)
{
    TownmapMenu *menu = GetTownmapMenu(part);
    TownmapRow *row = &menu->m_rows[menu->m_6f6 + off];
    sub_DllTownmap_00000978(sub_DllTownmap_00000500(menu->m_5c), 0, row->m_8);
    sub_DllTownmap_00000498(menu->m_5c, 0, entries[idx].m_4, 0x10A);
    sub_DllTownmap_00000570(sub_DllTownmap_00000500(menu->m_5c), 0, row->m_4);
    const TownmapTextPair *pair = &g_TownmapTextPairs[idx];
    sub_DllTownmap_00000498(menu->m_5c, 0, pair->m_0, 0x10);
    sub_DllTownmap_00000278(menu->m_5c, 0, pair->m_4, row->m_c != 0);
    if (row->m_c == 1) {
        sub_DllTownmap_00000698(menu->m_5c, 0, idx + 10, 0);
        sub_DllTownmap_00000358(menu->m_5c, 0, idx + 2, 1, 1);
    } else {
        sub_DllTownmap_00000698(menu->m_5c, 0, idx + 2, 0);
        sub_DllTownmap_00000358(menu->m_5c, 0, idx + 10, 1, 1);
    }
}
