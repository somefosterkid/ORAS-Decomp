//! DllContest:0x0000B96C sub_DllContest_0000B96C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/sub_DllContest_00000200.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "proto/sub_DllContest_000003C8.h"

extern "C" s32 sub_DllContest_0000B96C(Unk_DllContestVtable_000152D0* arg0) {
    switch (arg0->m_260) {
    case 0:
        if (sub_DllContest_00000200(arg0->m_buffers14[2], 2) != 0) {
            sub_DllContest_00000208(arg0->m_buffers14[2], 2);
            arg0->m_260++;
        }
        break;
    case 1:
        if (++arg0->m_28c > (u32)arg0->m_288) {
            sub_DllContest_00000320(arg0->m_buffers14[2], 3);
            sub_DllContest_00000328(arg0->m_buffers14[2], 3);
            arg0->m_28c = 0;
            arg0->m_288 = 0;
            arg0->m_260++;
        }
        break;
    case 2:
        if (sub_DllContest_00000200(arg0->m_buffers14[2], 3) != 0) {
            sub_DllContest_00000208(arg0->m_buffers14[2], 3);
            sub_DllContest_000003C8(arg0->m_buffers14[2], 0x1F4, 0);
            arg0->m_260 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
