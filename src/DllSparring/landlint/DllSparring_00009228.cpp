//! DllSparring:0x00009228 sub_DllSparring_00009228
#include "types.h"
#include "DllSparring/SparringSlotBoard.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"

//! DllSparring:0x00009228 sub_DllSparring_00009228
extern "C" void sub_DllSparring_00009228(SparringSlotBoard *self, s32 group, s32 index, s32 flag, s32 value) {
    s32 flag2 = flag;  // needed for the match
    s32 index2 = index;  // needed for the match
    s32 group2 = group;  // needed for the match
    SparringSlotBoard * self2 = self;  // needed for the match
    s32 index3 = group2;  // needed for the match
    s32 found = sub_DllSparring_0000AEC4(self2->m_list, 1, index3);
    if (found != 0 && self2->m_groups[group2].m_slots[index2].m_state == 1) {
        SparringSlotPanel *panel = self2->m_panel;
        sub_DllSparring_00000228(panel->m_4, 0, index2 + 0x78, 0);
        sub_DllSparring_00000230(panel->m_4, 0, (flag2 != 0 ? 0xB0 : 0x90) + index2, 1, 1);
    }
    self2->m_groups[group2].m_slots[index2].m_24 = 1;
    self2->m_groups[group2].m_slots[index2].m_25 = (s8)value;
    self2->m_groups[group2].m_slots[index2].m_4 = 2;
}
