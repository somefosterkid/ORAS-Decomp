//@flags: O2
//! DllSangoZukan:0x0000B1A4 sub_DllSangoZukan_0000B1A4
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000210.h"
#include "DllSangoZukan/sub_DllSangoZukan_000006F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000700.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B1A4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_DllSangoZukan_0000B1A4(Unk_sub_DllSangoZukan_0000B1A4_Arg0 *arg0) {
    s32 temp_r0;
    s32 var_r0;

    var_r0 = sub_DllSangoZukan_00000210(0x18, arg0->m_8);
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_000006F8(var_r0, arg0->m_1c);
    }
    arg0->m_20 = var_r0;
    sub_DllSangoZukan_00000700(var_r0, arg0->m_8, arg0->m_c, 0x10);
    arg0->m_24 = 0;
    temp_r0 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0 % 12U));
    return 0;
}
