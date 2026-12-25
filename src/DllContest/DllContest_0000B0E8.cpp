//@flags: O2
//! DllContest:0x0000B0E8 sub_DllContest_0000B0E8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContest/sub_DllContest_00000190.h"
extern "C" void sub_DllContest_0000B0E8(Unk_DllContestVtable_000150D0 *object, s32 value, s32 value2) {
    s32 value3;
    s32 value4;
    s32 value5;
    if ((object->m_2e0 != 0) || ((value3 = object->m_2e4, (value3 & 1) != 0) && (value3 != 0))) {
        sub_DllContest_00000190(0, 0, 0);
    }
    object->m_28c = 0;
    object->m_268 = value;
    object->m_288 = value2;
    object->m_278 = value;
    if (value > 0) {
        value5 = data_DllContest_00014000.m_14.b;
        value4 = data_DllContest_00014000.m_14.a;
    } else {
        value4 = data_DllContest_00014000.m_1c.a;
        value5 = data_DllContest_00014000.m_1c.b;
    }
    object->m_2e0 = value4;
    object->m_2e4 = value5;
}
