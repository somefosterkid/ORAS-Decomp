//@flags: fpreg
//! DllTownmap:0x00008BAC f_DllTownmap_00008BAC
// fuzzy twin of DllTownmap:0x0000CADC f_DllTownmap_0000CADC (tools/g6/fuzzytwin.py, similarity 0.876)
#include "types.h"
#include "DllTownmap/TownmapMenu.h"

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
    void* a_54;
    s32 idx_c;
    TownmapMenuB * menu_t65;
    idx_c = idx;
    s32 h0 = menu->m_32ca;
    TownmapPage *page = &menu->m_pages[h0 + off];
    const TownmapPageText *text = &g_TownmapPageTexts[idx_c];
    TownmapPage * page_t2 = page;
    const TownmapPageText * h3 = text;
    {
        void * *g_5c = &menu->m_5c;
        sub_DllTownmap_000006E0((*g_5c), 1, h3->m_0, page_t2->m_54);
        const TownmapPageText *h3_in1 = h3;
        sub_DllTownmap_000006E0(menu->m_5c, 1, h3_in1->m_4, page->m_6e);
        page_t2 = page;
        sub_DllTownmap_00000570(sub_DllTownmap_00000500(menu->m_5c), 0, page_t2->m_6);
        u32 h6 = h3_in1->m_8;
        u32 h2 = h6;
        sub_DllTownmap_00000498(menu->m_5c, 1, h2, 0x10);
        menu_t65 = menu;
        TownmapPage * h11 = page;
        TownmapPage *h11_s = h11;
        u32 h4 = h11->m_8;
        s32 h9 = h4 != 0;
        const TownmapPageText * h10 = h3_in1;
        sub_DllTownmap_00000278(menu_t65->m_5c, 1, h10->m_c, h9);
        TownmapPage * h8 = h11_s;
        if (h8->m_8 == 1) {
            sub_DllTownmap_00000698(menu->m_5c, 1, idx_c + 0x61, 0);
            sub_DllTownmap_00000358(menu->m_5c, 1, idx_c + 0x5c, 1, 1);
        } else {
            sub_DllTownmap_00000698(menu->m_5c, 1, idx_c + 0x5c, 0);
            sub_DllTownmap_00000358(menu->m_5c, 1, idx_c + 0x61, 1, 1);
        }
        u32 shown;
        for (s32 i = 0; i < 6; i++) {
            shown = 0;
            if (h11_s->m_icons[i].m_0 != 0) {
                TownmapIconSlot *slot = &menu->m_slots[i + idx_c * 6];
                slot->m_icon = h11_s->m_icons[i];
                slot->m_c = 1;
                slot->m_d = 0;
                void *r = sub_DllTownmap_000003F0(menu, 1);
                a_54 = r;
                {
                    const TownmapPageText * h7 = h3_in1;
                    void * rc = sub_DllTownmap_00000858(a_54, h7->m_pairs[i].m_0);
                    r = rc;
                }
                sub_DllTownmap_00000880(menu->m_4b38, r, 0, 0);
                shown = 1;
            }
            void * h5 = menu->m_5c;
            void * h12 = h5;
            const TownmapPageText * h13 = h3_in1;
            sub_DllTownmap_00000278(h12, 1, h13->m_pairs[i].m_0, shown);
            sub_DllTownmap_00000278(menu->m_5c, 1, h3_in1->m_pairs[i].m_4, shown);
        }
        menu->m_32b4[idx_c] = off;
    }
}