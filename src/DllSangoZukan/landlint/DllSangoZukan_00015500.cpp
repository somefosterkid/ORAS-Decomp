//! DllSangoZukan:0x00015500 sub_DllSangoZukan_00015500
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00015500_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_00000490(...);
extern "C" s32 sub_DllSangoZukan_00000B20(...);


extern "C" void sub_DllSangoZukan_00015500(Unk_sub_DllSangoZukan_00015500_Arg0 *arg0) {
    u8 var_r0;

    if (arg0->m_F0 != 0) {
        sub_DllSangoZukan_00000490(arg0, 0xF, 0);
        sub_DllSangoZukan_00000B20(arg0, 0xF, 0);
        sub_DllSangoZukan_00000490(arg0, 0xE, 1);
        sub_DllSangoZukan_00000B20(arg0, 0xE, 1);
    } else {
        sub_DllSangoZukan_00000490(arg0, 0xF, 1);
        sub_DllSangoZukan_00000B20(arg0, 0xF, 1);
        sub_DllSangoZukan_00000490(arg0, 0xE, 0);
        sub_DllSangoZukan_00000B20(arg0, 0xE, 0);
    }
    if (arg0->m_F0 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    arg0->m_F0 = var_r0;
}
