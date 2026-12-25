//! DllContest:0x00012D5C sub_DllContest_00012D5C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/sub_DllContest_00000748.h"

extern "C" bool sub_DllContest_00012D5C(Unk_DllContestVtable_00015130* object) {
    u8 index;

    index = object->m_ce9[1];
    if (object->m_cf4->m_70[index] == 0) {
        return 0;
    }
    return sub_DllContest_00000748(object->m_cf4->m_2c[index]);
}
