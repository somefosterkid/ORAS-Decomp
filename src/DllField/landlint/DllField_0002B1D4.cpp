//! DllField:0x0002B1D4 sub_DllField_0002B1D4
#include "types.h"
#include "DllField/Unk_sub_DllField_0002B1D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_DllField_00088D24(s32);
extern "C" f32 sub_DllField_00088D3C(s32);
extern "C" f32 sub_DllField_00088D54(s32);
extern "C" f32 sub_DllField_00088D6C();




extern "C" s32 sub_DllField_0002B1D4(Unk_sub_DllField_0002B1D4_Arg0 *arg0) {
    f32 var_s0;
    f32 var_s16;

    if (arg0->m_20 != 0) {
        var_s16 = sub_DllField_00088D6C();
        var_s0 = sub_DllField_00088D54(arg0->m_20);
    } else {
        var_s16 = sub_DllField_00088D3C(arg0->m_24);
        var_s0 = sub_DllField_00088D24(arg0->m_24);
    }
    if (var_s16 >= var_s0) {
        return 1;
    }
    return 0;
}
