//! DllContest:0x0000B96C sub_DllContest_0000B96C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/sub_DllContest_00000200.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "proto/sub_DllContest_000003C8.h"

extern "C" s32 sub_DllContest_0000B96C(Unk_DllContestVtable_000152D0* object) {
    switch (object->m_260) {
    case 0:
        if (sub_DllContest_00000200(object->m_buffers14[2], 2) != 0) {
            sub_DllContest_00000208(object->m_buffers14[2], 2);
            object->m_260++;
        }
        break;
    case 1:
        if (++object->m_28c > (u32)object->m_288) {
            sub_DllContest_00000320(object->m_buffers14[2], 3);
            sub_DllContest_00000328(object->m_buffers14[2], 3);
            object->m_28c = 0;
            object->m_288 = 0;
            object->m_260++;
        }
        break;
    case 2:
        if (sub_DllContest_00000200(object->m_buffers14[2], 3) != 0) {
            sub_DllContest_00000208(object->m_buffers14[2], 3);
            sub_DllContest_000003C8(object->m_buffers14[2], 0x1F4, 0);
            object->m_260 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
