//! DllContest:0x0000B15C sub_DllContest_0000B15C
#include "types.h"
#include "DllContest/sub_DllContest_00000498.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_0000B15C.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);

extern "C" void sub_DllContest_0000B15C(Unk_DllContestVtable_000152D0 *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    default:
        sub_DllContest_00000190(0, 0, 0);
        return;
    case 0:
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27C, 0);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27E, 0);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27A, 0);
        sub_DllContest_00000208(arg0->m_buffers14[2], 6);
        sub_DllContest_00000208(arg0->m_buffers14[2], 7);
        sub_DllContest_00000208(arg0->m_buffers14[2], 8);
        sub_DllContest_00000208(arg0->m_buffers14[2], 9);
        return;
    case 1:
        sub_DllContest_00000208(arg0->m_buffers14[2], 6);
        sub_DllContest_00000320(arg0->m_buffers14[2], 6);
        sub_DllContest_00000328(arg0->m_buffers14[2], 6);
        sub_DllContest_00000498(arg0->m_buffers14[2], 6, 0.0f);
        return;
    case 2:
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27C, 1);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27E, 1);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x27A, 1);
        sub_DllContest_00000208(arg0->m_buffers14[2], 7);
        sub_DllContest_00000320(arg0->m_buffers14[2], 7);
        sub_DllContest_00000328(arg0->m_buffers14[2], 7);
        sub_DllContest_00000498(arg0->m_buffers14[2], 7, 0.0f);
        sub_DllContest_00000208(arg0->m_buffers14[2], 9);
        sub_DllContest_00000320(arg0->m_buffers14[2], 9);
        sub_DllContest_00000328(arg0->m_buffers14[2], 9);
        sub_DllContest_00000498(arg0->m_buffers14[2], 9, 0.0f);
        return;
    case 3:
        sub_DllContest_00000208(arg0->m_buffers14[2], 8);
        sub_DllContest_00000320(arg0->m_buffers14[2], 8);
        sub_DllContest_00000328(arg0->m_buffers14[2], 8);
        sub_DllContest_00000498(arg0->m_buffers14[2], 8, 0.0f);
        return;
    }
}
