//! DllField:0x0002E3C8 sub_DllField_0002E3C8
#include "types.h"
#include "DllField/Unk_sub_DllField_0002E3C8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" s32 sub_DllField_00000280(...);
extern "C" s32 sub_DllField_00001B08(...);




extern "C" void sub_DllField_0002E3C8(Unk_sub_DllField_0002E3C8_Arg0 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    arg0->m_2c = sub_DllField_00000278(8);
    arg0->m_30 = sub_DllField_00000278(9);
    var_r0 = sub_DllField_000001F8(0xC, arg0->m_2c);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000280(var_r0, arg0->m_2c);
    }
    arg0->m_34 = var_r0;
    var_r0_2 = sub_DllField_000001F8(0xC, arg0->m_2c);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000280(var_r0_2, arg0->m_30);
    }
    arg0->m_38 = var_r0_2;
    var_r0_3 = sub_DllField_000001F8(0x40, arg0->m_2c);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllField_00001B08(var_r0_3, arg0->m_2c, arg0->m_30, 5, arg0->m_24, 8);
    }
    arg0->m_18 = var_r0_3;
}
