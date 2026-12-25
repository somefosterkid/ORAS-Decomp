//@flags: fpreg
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
extern "C" int sub_DllTownmap_000002D8(...);
extern "C" int sub_DllTownmap_000001C0(...);

static u32 TownmapProbe(void *obj, s32 mode, u32 id)
{
    u32 v[2];
    u32 ok = 0;
    if (mode != 3) {
        if (sub_DllTownmap_00000260(obj, id, v) != 0) {
            if (sub_DllTownmap_000001C0(obj, v[0], &v[1]) != 0)
                ok = 1;
        }
    }
    return ok;
}

//! DllTownmap:0x0000CEA0 f_DllTownmap_0000CEA0
int f_DllTownmap_0000CEA0(TownmapMenuPart *part, s32 unused, s32 unused2, s32 unused3, s32 off)
{
    s32 off_t92 = off;
    s32 off_c = off_t92;
    TownmapMenu *menu = GetTownmapMenu(part);
    TownmapRow *row = &menu->m_rows[menu->m_6f6 + off_c];
    if (menu->m_84 == 0) {
        return sub_DllTownmap_00000210(0, 0, 0);
    }
    u32 a_19 = row->m_0;
    u32 ok = TownmapProbe(menu->m_80, menu->m_a4, a_19);
    sub_DllTownmap_000002D8(menu->m_84, 0x24, ok);
    row = &menu->m_rows[off_c + menu->m_6f6];
    return menu->m_70c->Select(row->m_a);
}
