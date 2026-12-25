//! DllContest:0x000102E4 sub_DllContest_000102E4
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_00000360.h"

extern "C" u32 sub_DllContest_000102E4(Unk_DllContestVtable_000152D0* self) {
    if ((u32)self->m_28c > (u32)self->m_288) {
        self->m_28c = 0;
        if ((0 <= self->m_278[0]) || (self->m_230 == 0)) {
            return 1;
        }
        sub_DllContest_000003C8(self->m_buffers14[2], self->m_234[self->m_230 - 1], 0);
        self->m_230 = self->m_230 + -1;
        self->m_278[0] = self->m_278[0] + 1;
        sub_DllContest_00000360(0x100121, 0, 0xffffffff, 0);
    } else {
        self->m_28c = self->m_28c + 1;
    }
    return 0;
}
