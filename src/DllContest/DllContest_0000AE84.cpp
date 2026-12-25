//! DllContest:0x0000AE84 sub_DllContest_0000AE84
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_00000208.h"
#include "proto/sub_DllContest_00000320.h"
#include "proto/sub_DllContest_00000328.h"
#include "DllContest/sub_DllContest_00000330.h"

extern "C" void sub_DllContest_0000AE84(Unk_DllContestVtable_000152D0 *self, s32 show)
{
    u32 i;
    if (show != 0) {
        sub_DllContest_00000320(self->m_buffers14[1], 0);
        sub_DllContest_00000328(self->m_buffers14[1], 0);
        sub_DllContest_00000330(self->m_buffers14[1], 0, 0.0f);
        sub_DllContest_00000320(self->m_buffers14[1], 0xD);
        sub_DllContest_00000328(self->m_buffers14[1], 0xD);
        for (i = 0; i < 4; i++) {
            sub_DllContest_00000320(self->m_buffers14[1], i + 0xE0);
            sub_DllContest_00000328(self->m_buffers14[1], i + 0xE0);
            sub_DllContest_00000330(self->m_buffers14[1], i + 0xE0, 0.0f);
            sub_DllContest_00000320(self->m_buffers14[1], i + 0xDC);
            sub_DllContest_00000328(self->m_buffers14[1], i + 0xDC);
            sub_DllContest_00000330(self->m_buffers14[1], i + 0xDC, 0.0f);
        }
        for (i = 0; i < 0xB; i++) {
            sub_DllContest_00000320(self->m_buffers14[1], i + 0xE4);
            sub_DllContest_00000328(self->m_buffers14[1], i + 0xE4);
            sub_DllContest_00000330(self->m_buffers14[1], i + 0xE4, 0.0f);
        }
        return;
    }
    sub_DllContest_00000208(self->m_buffers14[1], 0);
    sub_DllContest_00000208(self->m_buffers14[1], 0xD);
    for (i = 0; i < 4; i++) {
        sub_DllContest_00000208(self->m_buffers14[1], i + 0xE0);
        sub_DllContest_00000208(self->m_buffers14[1], i + 0xDC);
    }
    for (i = 0; i < 0xB; i++) {
        sub_DllContest_00000208(self->m_buffers14[1], i + 0xE4);
    }
}
