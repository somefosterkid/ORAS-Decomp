//! DllContest:0x000054C8 sub_DllContest_000054C8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllContest_00019F24;

extern "C" s32 sub_DllContest_000054C8(Unk_DllContestVtable_00015090 *arg0) {

    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllContest_00019F24)[arg0->m_c])();
    return 1;
}
