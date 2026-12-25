//@flags: fpreg
//! DllTownmap:0x00005D98 sub_DllTownmap_00005D98
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F5CC.h"
#include "DllTownmap/Unk_Spot5EE4.h"
#include "DllTownmap/TownmapListeners.h"
#include "DllTownmap/TownmapButtonCalls.h"
#include "main/Unk_IdList_004C6D04.h"
#include "proto/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_00000610.h"
#include "DllTownmap/sub_DllTownmap_00000740.h"
#include "DllTownmap/sub_DllTownmap_00000748.h"
#include "DllTownmap/sub_DllTownmap_00000750.h"
#include "DllTownmap/sub_DllTownmap_00000758.h"
#include "DllTownmap/sub_DllTownmap_00000760.h"
#include "DllTownmap/sub_DllTownmap_00000768.h"
#include "DllTownmap/sub_DllTownmap_00000770.h"
#include "DllTownmap/sub_DllTownmap_00000778.h"
#include "DllTownmap/sub_DllTownmap_00000780.h"
#include "DllTownmap/sub_DllTownmap_00000788.h"
#include "DllTownmap/sub_DllTownmap_00005EE4.h"

extern "C" void sub_DllTownmap_00005D98(Unk_DllTownmap_vtable_0000F5CC *self, s32 id) {
    s32 count;
    Unk_Spot5EE4 *spot = sub_DllTownmap_00005EE4(self, id);
    sub_DllTownmap_00000740(self->m_a4, spot->m_cells, spot->m_140, spot->m_154, spot->m_156, spot->m_158);
    sub_DllTownmap_00000748(self->m_a4);
    sub_DllTownmap_00000750(self->m_a4);
    sub_DllTownmap_00000758(self->m_a4, spot->m_148);
    sub_DllTownmap_00000760(self->m_a4);
    self->m_cc = sub_DllTownmap_00000768(self->m_a4, spot->m_150, spot->m_152, spot->m_151);
    Unk_DllTownmap_Record0035E938 *records = sub_DllTownmap_00000770(self->m_a4, &count);
    u32 i = 0;
    do {
        if (spot->m_cells[i].m_c == 2) {
            sub_DllTownmap_00000778(self, records[i].m_id, 1, 0);
        } else {
            sub_DllTownmap_00000778(self, records[i].m_id, 0, 0);
        }
        i += 1;
    } while (i < 0x14U);
    sub_DllTownmap_00000278(self->m_5c, 0, 0xC3, 0);
    sub_DllTownmap_00000788(sub_DllTownmap_00000780(self), 1);
    u16 place = spot->m_148;
    self->m_b4 = place;
    Unk_IdEntry_004C6D04 *entry = sub_DllTownmap_00000610(self->m_a8, place);
    if (entry == 0) {
        sub_DllTownmap_00000210(0, 0, 0);
        self->m_b6 = 0;
        return;
    }
    self->m_b6 = entry->m_10;
}
