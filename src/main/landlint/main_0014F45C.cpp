//! 0x0014F45C sub_main_0014F45C
#include "types.h"
#include "main/Unk_sub_main_0014F45C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0014F488.h"
#include "proto/sub_main_0015328C.h"


extern "C" void sub_main_0014F45C(Unk_sub_main_0014F45C_Arg0 *arg0, u32 arg1) {
    u32 temp_r0;
    u32 var_r4;

    var_r4 = arg1;
    if ((temp_r0 = sub_main_0015328C(arg0->m_c)) < var_r4) {
        var_r4 = temp_r0;
    }
    sub_main_0014F488(arg0->m_c, (u16) var_r4);
}
