//! DllStatus:0x0000539C sub_DllStatus_0000539C
#include "types.h"
#include "DllStatus/Unk_DllStatus_BoxList_000052C4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStatus_000005A0(s32 *, s32);
extern "C" s32 sub_DllStatus_000005B0(s32 *);
extern "C" s32 sub_DllStatus_000005D0(s32, u32, s32 *);



extern "C" u32 sub_DllStatus_0000539C(Unk_DllStatus_BoxList_000052C4 *arg0, u32 arg1) {
    s32 sp0[4];
    u32 temp_r6;
    u32 var_r4;
    Unk_DllStatus_BoxList_000052C4 *arg0_l = arg0;
    var_r4 = arg1;
    sub_DllStatus_000005A0(sp0, arg0_l->m_4);
    temp_r6 = var_r4;
    for (;;) {
        var_r4 += 1;
        if (var_r4 >= 6U) {
            var_r4 = temp_r6;
        } else if (sub_DllStatus_000005D0(arg0_l->m_10, var_r4, sp0) == 0) {
            continue;
        }
        sub_DllStatus_000005B0(sp0);
        return var_r4;
    }
}
