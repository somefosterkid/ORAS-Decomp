//! DllTradelist:0x00002740 sub_DllTradelist_00002740
#include "types.h"
#include "proto/sub_DllTradelist_00000378.h"
#include "proto/sub_DllTradelist_00000368.h"
#include "proto/sub_DllTradelist_00000370.h"
#include "DllTradelist/Unk_sub_DllTradelist_00002740_temp_r0.h"
#include "DllTradelist/Unk_sub_DllTradelist_00002740_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllTradelist_00000360(...);





extern "C" s32 sub_DllTradelist_00002740(Unk_sub_DllTradelist_00002740_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    Unk_sub_DllTradelist_00002740_temp_r0 *temp_r0;

    temp_r0 = arg0->m_2734;
    if (sub_DllTradelist_00000360(temp_r0->m_11d0, af_p1, af_p2) == 0) {
        return 0xD;
    }
    if (temp_r0->m_11d0 != 0) {
        sub_DllTradelist_00000368();
        _ZdlPv();
    }
    sub_DllTradelist_00000378(sub_DllTradelist_00000370(), 0);
    return 0xE;
}
