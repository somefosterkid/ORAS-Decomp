//@flags: fpreg
//! DllContest:0x000108BC sub_DllContest_000108BC
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/sub_DllContest_000004A8.h"
extern "C" void sub_DllContest_000004A0(Unk_DllContest_152D0_Part *buttons, u32 id, u32 anim);
extern "C" void *sub_DllContest_00000610(void *devices, u32 kind);
extern "C" bool sub_DllContest_00000618(void *pad, u32 button, u32 mode);
extern "C" void sub_DllContest_00000620(Unk_DllContest_152D0_Part *buttons, u32 id);
//! DllContest:0x000108BC sub_DllContest_000108BC
extern "C" u32 sub_DllContest_000108BC(Unk_DllContestVtable_000152D0 *self, u32 id)
{
    void *pad = sub_DllContest_00000610(self->m_owner4->m_2b8, 0);
    if (sub_DllContest_00000618(pad, 0x20, 0)) {
        u32 button;
        if (id <= 3 && (button = (u8)self->m_contestant24C, true)) {
            sub_DllContest_000004A8(self->m_part20, button, 0);
            for (u32 i = 0; i < 4; i++) {
                sub_DllContest_000004A0(self->m_part20, i, data_DllContest_000142F0[i].m_idleAnim);
            }
            self->m_259 = 1;
            sub_DllContest_000004A0(self->m_part20, self->m_contestant24C, 0x6000E);
            sub_DllContest_00000620(self->m_part20, self->m_contestant24C);
            return self->GetContestantButton();
        }
    } else if (sub_DllContest_00000618(pad, 0x10, 0)) {
        if (id - 4 <= 3) {
            self->m_contestant24C = id;
            sub_DllContest_00000620(self->m_part20, id);
            self->m_258 = 1;
            for (u32 i = 0; i < 4; i++) {
                sub_DllContest_000004A0(self->m_part20, i, data_DllContest_000142F0[i].m_idleAnim);
            }
            return self->GetMoveButton();
        }
    }
    return id;
}
