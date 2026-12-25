//! DllTownmap:0x000088DC sub_DllTownmap_000088DC
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllTownmap/sub_DllTownmap_00000850.h"
#include "DllTownmap/sub_DllTownmap_00000860.h"
#include "DllTownmap/data_DllTownmap_0000E090.h"

extern "C" void sub_DllTownmap_000088DC(TownmapMenuB *menu) {
    void *pane;
    void *uInit;
    uInit = sub_DllTownmap_000003F0(menu, 1);
    u32 slot;
    for (slot = 0; slot < 0x1E; slot++) {
        TownmapIconSlot *icon = &menu->m_slots[slot];
        if ((char)icon->m_c == 1) {
            if (menu->m_4b38->IsReady(slot) != 0) {
                menu->m_4b38->Set(slot, icon, 0);
                icon->m_c = 0;
                icon->m_d = 1;
            } else {
                sub_DllTownmap_00000850(menu->m_4b38, slot);
                continue;
            }
        }
        if (((char)icon->m_d == 1) && (menu->m_4b38->IsReady(slot) != 0)) {
            pane = sub_DllTownmap_00000858(uInit, data_DllTownmap_0000E090[(int)slot / 6].m_pairs[(int)slot % 6].m_0);
            sub_DllTownmap_00000860(menu->m_4b38, slot, pane, 0, 0);
            icon->m_d = 0;
        }
    }
}
