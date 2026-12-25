//@flags: fpreg
#include "types.h"
#include "DllTownmap/TownmapMenu.h"

//! DllTownmap:0x0000CADC f_DllTownmap_0000CADC
static __forceinline void Part1(TownmapPage *obj1, TownmapMenuB *obj2, s32 idx_1, const TownmapPageText *obj3) { u32 shown; for ( s32 i = 0 ; i < 6 ; i ++ ) { shown = 0 ; if ( obj1 -> m_icons [ i ] . m_0 != 0 ) { TownmapIconSlot * slot = & obj2 -> m_slots [ i + idx_1 * 6 ] ; slot -> m_icon = obj1 -> m_icons [ i ] ; slot -> m_c = 1 ; slot -> m_d = 0 ; void * r = sub_DllTownmap_000003F0 ( obj2 , 1 ) ; void * a_54 = r ; r = sub_DllTownmap_00000858 ( a_54 , obj3 -> m_pairs [ i ] . m_0 ) ; sub_DllTownmap_00000880 ( obj2 -> m_4b38 , r , 0 , 0 ) ; shown = 1 ; } sub_DllTownmap_00000278 ( obj2 -> m_5c , 1 , obj3 -> m_pairs [ i ] . m_0 , shown ) ; u32 a_45 = shown ; sub_DllTownmap_00000278 ( obj2 -> m_5c , 1 , obj3 -> m_pairs [ i ] . m_4 , a_45 ) ; } }
void f_DllTownmap_0000CADC(TownmapMenuPart *part, s32 unused, s32 unused2, s32 idx, s32 off)
{
    TownmapMenuB *menu = GetTownmapMenuB(part);
    TownmapPage *page = &menu->m_pages[menu->m_32ca + off];
    const TownmapPageText *text = &g_TownmapPageTexts[idx];
    sub_DllTownmap_000006E0(menu->m_5c, 1, text->m_0, page->m_54);
    sub_DllTownmap_000006E0(menu->m_5c, 1, text->m_4, page->m_6e);
    sub_DllTownmap_00000570(sub_DllTownmap_00000500(menu->m_5c), 0, page->m_6);
    sub_DllTownmap_00000498(menu->m_5c, 1, text->m_8, 0x10);
    sub_DllTownmap_00000278(menu->m_5c, 1, text->m_c, page->m_8 != 0);
    if (page->m_8 == 1) {
        s32 tmp = idx;
        sub_DllTownmap_00000698(menu->m_5c, 1, tmp + 0x61, 0);
        sub_DllTownmap_00000358(menu->m_5c, 1, idx + 0x5c, 1, 1);
    } else {
        sub_DllTownmap_00000698(menu->m_5c, 1, idx + 0x5c, 0);
        sub_DllTownmap_00000358(menu->m_5c, 1, idx + 0x61, 1, 1);
    }
    u32 shown;
    Part1(page, menu, idx, text);
    menu->m_32b4[idx] = off;
}
