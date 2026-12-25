//! DllTownmap:0x0000B258 f_DllTownmap_0000B258
// fuzzy twin of DllTownmap:0x0000CEA0 f_DllTownmap_0000CEA0 (tools/g6/fuzzytwin.py, similarity 0.647)
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
extern "C" int sub_DllTownmap_00000260(void *a0, u32 a1, u32 *a2);
extern "C" int sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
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

//! DllTownmap:0x0000B258 f_DllTownmap_0000B258
int f_DllTownmap_0000B258(TownmapMenuPart *part, s32 unused, s32 unused2, s32 unused3, s32 off)
{
    TownmapMenuPart * part_l = part;
    TownmapMenu *menu = (TownmapMenu *)part_l;
    TownmapRow *row = &menu->m_rows[menu->m_6f6 + off];
    if (menu->m_84 == 0) {
        return sub_DllTownmap_00000210(0, 0, 0);
    }
    TownmapMenu * arg1_1 = menu;
    TownmapMenu * arg2_0 = menu;
    TownmapRow * row_in = row;
    u32 v_0 = row_in->m_0;
    u32 ok = TownmapProbe(arg2_0->m_80, arg1_1->m_a4, v_0);
    sub_DllTownmap_000002D8(menu->m_84, 0x24, ok);
    row = &menu->m_rows[off + menu->m_6f6];
    return menu->m_70c->Select(row->m_a);
}
