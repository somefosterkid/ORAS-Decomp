//! DllTownmap:0x00005A80 sub_DllTownmap_00005A80
#include "types.h"
#include "DllTownmap/TownmapMenu.h"
extern "C" u32 sub_DllTownmap_00005A80(TownmapMenuB *menu, s32 id) {
    u32 found = 0;
    for (u32 i = 0; i < menu->m_32b0; i++) {
        if (menu->m_pages[i].m_4 == id) {
            if (menu->m_pages[i].m_8 == 1) {
                return 2;
            }
            found = 1;
        }
    }
    return found;
}
