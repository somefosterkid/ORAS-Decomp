//! DllTradeDemo:0x00001874 sub_DllTradeDemo_00001874
#include "types.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_00001874_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTradeDemo_000002D0(...);
extern "C" s32 sub_DllTradeDemo_00000748(...);


extern "C" s32 sub_DllTradeDemo_00001874(Unk_sub_DllTradeDemo_00001874_Arg0 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_DllTradeDemo_00000748(arg0->m_24);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        sub_DllTradeDemo_000002D0(0, 0, 0);
        return 1;
    }
    return temp_r0;
}
