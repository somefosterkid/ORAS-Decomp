//! DllContestResult:0x00001B90 sub_DllContestResult_00001B90
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000470C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllContestResult_00004238;

extern "C" s32 sub_DllContestResult_00001B90(Unk_DllContestResultVtable_0000470C *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = arg0->m_30;
    var_r0 = 1;
    if (temp_r1 != 2) {
        var_r0 = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_DllContestResult_00004238)[temp_r1])();
        if (var_r0 != 0) {
            arg0->m_30 = 2;
        }
    }
    return var_r0;
}
