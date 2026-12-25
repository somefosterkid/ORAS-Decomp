//! DllContest:0x000095BC sub_DllContest_000095BC
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_00000238.h"
extern "C" void *sub_DllContest_000003B0(void *lyt, u32 pane);
extern "C" const u16 *sub_DllContest_000003B8(void *str);
extern "C" void sub_DllContest_000003C0(void *pane, const u16 *text, s32 len);
extern "C" void *sub_DllContest_0000A0F4(Unk_DllContest_152D0_List *list, u32 id, const void *name);
//! DllContest:0x000095BC sub_DllContest_000095BC
extern "C" void sub_DllContest_000095BC(Unk_DllContestVtable_000152D0 *self)
{
    Unk_DllContest_152D0_List *list = self->m_list10;
    sub_DllContest_00000238(list->m_parts8[1], 0x8a, list->m_string18);
    void *str = list->m_string18;
    void *pane = sub_DllContest_000003B0(self->m_30, 0x16d);
    sub_DllContest_000003C0(pane, sub_DllContest_000003B8(str), -1);
    const Unk_ContestAppealViewer *viewer = self->m_sceneC->m_1c;
    s32 place = self->m_contestant24C - 3;
    u32 rec = viewer->GetRecord(place);
    const void *text = viewer->m_cf4->m_2c[rec];
    void *name = sub_DllContest_0000A0F4(self->m_list10, 0x8c, text);
    pane = sub_DllContest_000003B0(self->m_30, 0x180);
    sub_DllContest_000003C0(pane, sub_DllContest_000003B8(name), -1);
}
