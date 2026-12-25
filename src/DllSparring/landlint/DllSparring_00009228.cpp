//! DllSparring:0x00009228 sub_DllSparring_00009228
#include "types.h"
#include "DllSparring/SparringSlotBoard.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"


//! DllSparring:0x00009228 sub_DllSparring_00009228
extern "C" void sub_DllSparring_00009228(SparringSlotBoard *self, s32 group, s32 index, s32 flag, s32 value) {
    s32 flag_l = flag;
    s32 index_l = index;
    s32 group_l = group;
    SparringSlotBoard * self_l = self;
    s32 a_72 = group_l;
    s32 found = sub_DllSparring_0000AEC4(self_l->m_list, 1, a_72);
    if (found != 0 && self_l->m_groups[group_l].m_slots[index_l].m_state == 1) {
        SparringSlotPanel *panel = self_l->m_panel;
        sub_DllSparring_00000228(panel->m_4, 0, index_l + 0x78, 0);
        sub_DllSparring_00000230(panel->m_4, 0, (flag_l != 0 ? 0xB0 : 0x90) + index_l, 1, 1);
    }
    self_l->m_groups[group_l].m_slots[index_l].m_24 = 1;
    self_l->m_groups[group_l].m_slots[index_l].m_25 = (s8)value;
    self_l->m_groups[group_l].m_slots[index_l].m_4 = 2;
}
