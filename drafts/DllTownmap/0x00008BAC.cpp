//! DllTownmap:0x00008BAC f_DllTownmap_00008BAC
// fuzzy twin of DllTownmap:0x0000CADC f_DllTownmap_0000CADC (tools/g6/fuzzytwin.py, similarity 0.876)
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
extern "C" void *sub_DllTownmap_00000500(void *a0);
extern "C" int sub_DllTownmap_00000498(void *a0, s32 a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_00000570(void *a0, s32 a1, u32 a2);
extern "C" int sub_DllTownmap_00000698(void *a0, s32 a1, u32 a2, u32 a3);
extern "C" void *sub_DllTownmap_00000858(void *a0, u32 a1);
extern "C" void sub_DllTownmap_00000880(void *a0, void *a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_000006E0(void *a0, s32 a1, u32 a2, void *a3);
extern "C" int sub_DllTownmap_00000358(void *a0, s32 a1, u32 a2, u32 a3, u32 a4);
extern "C" int sub_DllTownmap_00000278(void *a0, s32 a1, s32 a2, s32 a3);

//! DllTownmap:0x00008BAC f_DllTownmap_00008BAC
void f_DllTownmap_00008BAC(TownmapMenuB *menu, s32 unused, s32 unused2, s32 idx, s32 off)
{
    s32 idx_c;
    idx_c = idx;
    TownmapPage *page = &menu->m_pages[menu->m_32ca + off];
    const TownmapPageText *text = &g_TownmapPageTexts[idx_c];
    TownmapPage * page_t2 = page;
    sub_DllTownmap_000006E0(menu->m_5c, 1, text->m_0, page_t2->m_54);
    sub_DllTownmap_000006E0(menu->m_5c, 1, text->m_4, page->m_6e);
    sub_DllTownmap_00000570(sub_DllTownmap_00000500(menu->m_5c), 0, page->m_6);
    sub_DllTownmap_00000498(menu->m_5c, 1, text->m_8, 0x10);
    TownmapMenuB * menu_t65 = menu;
    sub_DllTownmap_00000278(menu_t65->m_5c, 1, text->m_c, page->m_8 != 0);
    if (page->m_8 == 1) {
        s32 tmp = idx_c;
        sub_DllTownmap_00000698(menu->m_5c, 1, tmp + 0x61, 0);
        sub_DllTownmap_00000358(menu->m_5c, 1, idx_c + 0x5c, 1, 1);
    } else {
        sub_DllTownmap_00000698(menu->m_5c, 1, idx_c + 0x5c, 0);
        sub_DllTownmap_00000358(menu->m_5c, 1, idx_c + 0x61, 1, 1);
    }
    u32 shown;
    for (s32 i = 0; i < 6; i++) {
        shown = 0;
        if (page->m_icons[i].m_0 != 0) {
            TownmapIconSlot *slot = &menu->m_slots[i + idx_c * 6];
            slot->m_icon = page->m_icons[i];
            slot->m_c = 1;
            slot->m_d = 0;
            void *r = sub_DllTownmap_000003F0(menu, i);
            void* a_54 = r;
            {
                void * rc = sub_DllTownmap_00000858(a_54, text->m_pairs[i].m_0);
                r = rc;
            }
            sub_DllTownmap_00000880(menu->m_4b38, r, 0, 0);
            shown = 1;
        }
        sub_DllTownmap_00000278(menu->m_5c, 1, text->m_pairs[i].m_0, shown);
        sub_DllTownmap_00000278(menu->m_5c, 1, text->m_pairs[i].m_4, shown);
    }
    menu->m_32b4[idx_c] = off;
}