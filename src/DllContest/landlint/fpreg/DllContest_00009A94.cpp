//@flags: fpreg
//! DllContest:0x00009A94 sub_DllContest_00009A94
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_00000238.h"
extern "C" u32 sub_DllContest_000002E0(const void *moves, u32 slot);
extern "C" const u16 *sub_DllContest_000003B8(void *str);
extern "C" void sub_DllContest_000003C0(void *pane, const u16 *text, s32 len);
static __forceinline void *ReadMoveName(Unk_DllContest_152D0_List *list, u32 id)
{
    sub_DllContest_00000238(list->m_parts8[2], id, list->m_string18);
    return list->m_string18;
}
//! DllContest:0x00009A94 sub_DllContest_00009A94
extern "C" void sub_DllContest_00009A94(Unk_DllContestVtable_000152D0 *self)
{
    void *str;
    s32 place = self->m_contestant24C - 3;
    Unk_ContestAppealMain *main = self->m_sceneC;
    const Unk_ContestAppealViewer *viewer = main->m_1c;
    const Unk_ContestStepMove *move = main->m_28;
    u32 rec = viewer->GetRecord(place);
    move += rec;
    const void *moves = viewer->m_cf4->m_2c[rec];
    for (u32 i = 0; i < 4; i++) {
        u32 name = sub_DllContest_000002E0(moves, (u8)i);
        str = ReadMoveName(self->m_list10, name);
        if (name != 0) {
            sub_DllContest_000003C0(self->m_panes1CC.m_move[i], sub_DllContest_000003B8(str), -1);
        } else {
            sub_DllContest_000003C0(self->m_panes1CC.m_move[i], (const u16 *)L"", -1);
        }
        if (move->m_choice == i) {
            self->m_panes1CC.m_move[i]->SetTextColor(0xFF803838);
        } else {
            self->m_panes1CC.m_move[i]->SetTextColor(0xFF000000);
        }
    }
}
