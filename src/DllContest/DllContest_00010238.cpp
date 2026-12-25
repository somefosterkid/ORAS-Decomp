//! DllContest:0x00010238 sub_DllContest_00010238
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_0000B15C.h"

extern "C" s32 sub_DllContest_00010238(Unk_DllContestVtable_000152D0 *self)
{
    u32 frame = self->m_28c;
    u32 limit = self->m_288;
    if (frame > limit) {
        self->m_28c = 0;
        if (self->m_278[0] > 0) {
            u32 next = self->m_230;
            if (next < 5) {
                sub_DllContest_000003C8(self->m_buffers14[2], self->m_234[next], 1);
                self->m_230++;
                self->m_278[0]--;
                if (self->m_248 == 0) {
                    self->m_248 = 1;
                }
                return 0;
            }
        }
    } else {
        self->m_28c = frame + 1;
        return 0;
    }
    if (self->m_248 != 0) {
        sub_DllContest_0000B15C(self, 2);
    }
    return 1;
}
