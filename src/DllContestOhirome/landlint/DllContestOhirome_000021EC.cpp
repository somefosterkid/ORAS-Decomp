//! DllContestOhirome:0x000021EC sub_DllContestOhirome_000021EC
#include "types.h"
#include "DllContestOhirome/Unk_sub_DllContestOhirome_000021EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllContestOhirome_00005658;

extern "C" s32 sub_DllContestOhirome_000021EC(Unk_sub_DllContestOhirome_000021EC_Arg0 *arg0) {

    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllContestOhirome_00005658)[arg0->m_c])();
    return 1;
}
