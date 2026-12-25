//@flags: fpreg
//! DllContest:0x0000A408 sub_DllContest_0000A408
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "InlineCopy.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_00000498.h"
#include "DllContest/sub_DllContest_00000360.h"

extern "C" void sub_DllContest_0000A408(Unk_DllContestVtable_000152D0* object, s32 value, s32 value2) {
        s32 value3[4];
    s32 id;
    u32 index;

    index = 0;
    CopyBlockTo<s32, 4>(value3, data_DllContest_00014AD4);
    for (; index < 4U; index++) {
        if (data_DllContest_00014000.m_slot[index] & value) {
            id = object->m_gauges3C[index].m_id50;
            if (value2 == 0) {
                sub_DllContest_000003C8(object->m_buffers14[1], id, 0);
            } else {
                sub_DllContest_000003C8(object->m_buffers14[1], id, 1);
                sub_DllContest_00000498(object->m_buffers14[1], value3[index], data_DllContest_00014648[value2 - 1]);
            }
        }
    }
    if (!(value2 == 0)) {
        sub_DllContest_00000360(0x10011F, 0, -1, 0);
    }
}
