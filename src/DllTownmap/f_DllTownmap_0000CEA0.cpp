#include "types.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"
#include "DllTownmap/TownmapViewCalls.h"

static u32 TownmapProbe(void *obj, s32 mode, u32 id)
{
    void *o = obj;  // needed for the match
    u32 v[2];
    u32 ok = 0;
    if (mode != 3) {
        if (sub_DllTownmap_00000260(o, id, v) != 0) {
            if (sub_DllTownmap_000001C0(o, v[0], (s32 *) &v[1]) != 0)
                ok = 1;
        }
    }
    return ok;
}

//! DllTownmap:0x0000CEA0 f_DllTownmap_0000CEA0
int f_DllTownmap_0000CEA0(TownmapMenuPart *part, s32 unused, s32 unused2, s32 unused3, s32 off)
{
    s32 off2 = off;  // needed for the match
    s32 off3 = off2;  // needed for the match
    TownmapMenu *menu = GetTownmapMenu(part);
    TownmapRow *row = &menu->m_rows[menu->m_6f6 + off3];
    if (menu->m_84 == 0) {
        return sub_DllTownmap_00000210(0, 0, 0);
    }
    u32 id2 = row->m_0;
    void *mo = menu->m_80;
    u32 ok = TownmapProbe(mo, menu->m_a4, id2);
    sub_DllTownmap_000002D8(menu->m_84, 0x24, ok);
    row = &menu->m_rows[off3 + menu->m_6f6];
    return menu->m_70c->Select(row->m_a);
}
