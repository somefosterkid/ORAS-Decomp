//! DllTradeDemo:0x0000064C sub_DllTradeDemo_0000064C
#include "types.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_0000064C_Arg0_18_0.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_0000064C_Arg0_18.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_0000064C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllTradeDemo_0000064C(Unk_sub_DllTradeDemo_0000064C_Arg0 *arg0) {
    if (arg0->m_18->m_0->m_44 == 1) {
        arg0->m_10 = 5;
        return 2;
    }
    return 4;
}
