//! DllContest:0x00010C88 sub_DllContest_00010C88
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
extern "C" void sub_DllContest_000004A0(Unk_DllContest_152D0_Part *buttons, u32 id, u32 anim);
extern "C" void sub_DllContest_00000630(Unk_DllContest_152D0_Part *buttons, void *heap, u32 id, void *layout, u32 pane,
                                        u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, void *callback);
extern "C" void sub_DllContest_00000638(Unk_DllContest_152D0_Part *buttons, u32 id);
extern "C" void sub_DllContest_00000640(Unk_DllContest_152D0_Part *buttons, u32 id, u32 on);
//! DllContest:0x00010C88 sub_DllContest_00010C88
extern "C" void sub_DllContest_00010C88(Unk_DllContestVtable_000152D0 *self)
{
    const Unk_DllContest_152D0_Button *table = data_DllContest_000142F0;
    for (u32 i = 0; i < 19; i++) {
        const Unk_DllContest_152D0_Button &button = table[i];
        Unk_ContestAppealViewer *viewer = self->m_owner4;
        sub_DllContest_00000630(self->m_part20, viewer->m_1c, i, self->m_30, button.m_panes[1], button.m_panes[2],
                                button.m_panes[3], button.m_panes[4], button.m_panes[5], button.m_panes[6], button.m_panes[7], 0);
        sub_DllContest_000004A0(self->m_part20, i, button.m_idleAnim);
        sub_DllContest_00000638(self->m_part20, i);
    }
    sub_DllContest_00000640(self->m_part20, 17, 0);
    sub_DllContest_00000640(self->m_part20, 18, 0);
}
