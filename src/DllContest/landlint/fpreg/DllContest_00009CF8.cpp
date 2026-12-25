//@flags: fpreg
//! DllContest:0x00009CF8 sub_DllContest_00009CF8
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"

extern "C" Unk_ContestPane* sub_DllContest_000004B8(void* parts, u32 part);

extern "C" void sub_DllContest_00009CF8(Unk_DllContestUi* ui, s32 button) {
    Unk_ContestPane* target = sub_DllContest_000004B8(ui->m_30, data_DllContest_000142F0[button].m_panes[0]);
    Unk_ContestV3 offset = target->m_28;
    Unk_ContestV3 pos = target->m_c->m_28;
    pos.x += offset.x;
    pos.y += offset.y;
    pos.z += offset.z;
    Unk_ContestPane* pane = ui->m_38;
    pane->m_28.x = pos.x;
    pane->m_28.y = pos.y;
    pane->m_28.z = pos.z;
    pane->m_b7 &= 0xcf;
}
