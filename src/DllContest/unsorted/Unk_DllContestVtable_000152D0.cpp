//@flags: fpreg
#include "DllContest/Unk_DllContestVtable_000152D0.h"

//! DllContest:0x000119C4 f_DllContest_000119C4
void Unk_DllContestVtable_000152D0::f_DllContest_000119C4() {
    if (m_part2B4) {
        m_part2B4->vf1();
        m_part2B4 = 0;
    }
    if (m_flag28) {
        sub_00372174(m_sceneC->m_inner1C->m_data80, m_count2C8);
        for (u32 i = 0; i < 3; i++) {
            f_DllBattle_000648E8(m_buffers14[2 - i], m_owner4);
            if (m_buffers14[2 - i]) {
                ::operator delete(m_buffers14[2 - i]);
                m_buffers14[2 - i] = 0;
            }
        }
    }
    if (m_part20) {
        m_part20->vf1();
        m_part20 = 0;
    }
    if (m_object24) {
        delete m_object24;
        m_object24 = 0;
    }
    Unk_DllContest_152D0_List* list = m_list10;
    for (u32 i = 0; i < 3; i++) {
        if (list->m_parts8[i]) {
            list->m_parts8[i]->vf1();
            list->m_parts8[i] = 0;
        }
    }
    if (m_list10) {
        ((Unk_DllContest_152D0_Part*)m_list10)->vf1();
        m_list10 = 0;
    }
}
