//! DllTownmap:0x000088DC sub_DllTownmap_000088DC
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllTownmap/sub_DllTownmap_00000850.h"
#include "DllTownmap/sub_DllTownmap_00000860.h"
#include "DllTownmap/data_DllTownmap_0000E090.h"

extern "C" void sub_DllTownmap_000088DC(TownmapMenuB *menu) {
    TownmapMenuB *menu_c = menu;
    void *uVar5;
    void *uInit;
    uInit = sub_DllTownmap_000003F0(menu_c, 1);
    u32 uVar6;
    for (uVar6 = 0; uVar6 < 0x1E; uVar6++) {
        TownmapIconSlot *sb0 = &menu_c->m_slots[uVar6];
        if ((char)sb0->m_c == 1) {
            if (menu_c->m_4b38->IsReady(uVar6) != 0) {
                menu_c->m_4b38->Set(uVar6, sb0, 0);
                sb0->m_c = 0;
                sb0->m_d = 1;
            } else {
                sub_DllTownmap_00000850(menu_c->m_4b38, uVar6);
                continue;
            }
        }
        if (((char)sb0->m_d == 1) && (menu_c->m_4b38->IsReady(uVar6) != 0)) {
            uVar5 = sub_DllTownmap_00000858(uInit, data_DllTownmap_0000E090[(int)uVar6 / 6].m_pairs[(int)uVar6 % 6].m_0);
            sub_DllTownmap_00000860(menu_c->m_4b38, uVar6, uVar5, 0, 0);
            sb0->m_d = 0;
        }
    }
}
