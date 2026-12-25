//! DllContest:0x00012D5C sub_DllContest_00012D5C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/sub_DllContest_00000748.h"

extern "C" bool sub_DllContest_00012D5C(Unk_DllContestVtable_00015130* arg0) {
    u8 temp_r1;

    temp_r1 = arg0->m_ce9[1];
    if (arg0->m_cf4->m_70[temp_r1] == 0) {
        return 0;
    }
    return sub_DllContest_00000748(arg0->m_cf4->m_2c[temp_r1]);
}
