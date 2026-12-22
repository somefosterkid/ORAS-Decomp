//@flags: fpreg
//! DllField:0x0000D7F8 sub_DllField_0000D7F8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CB4.h"
#include "DllField/Unk_DllField_vtable_00106CA4.h"
#include "DllField/Unk_DllField_vtable_00106CA4_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_000930BC(s32, s32);
extern "C" s32 sub_DllField_00093204(s32, s32, u8, s32);


extern "C" void sub_DllField_0000D7F8(Unk_DllField_vtable_00106CB4 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    u8 var_r2;
    Unk_DllField_vtable_00106CA4 *temp_r0;
    Unk_DllField_vtable_00106CA4_4 *temp_r0_2;

    temp_r0 = arg0->m_24;
    if (temp_r0 == 0) return;
    int k = arg2;
    temp_r0_2 = temp_r0->m_4;
    if (arg1 >= 3U) return;
    var_r2 = temp_r0_2->m_78;
    if (var_r2 != 0) {
        var_r2 = temp_r0_2->m_79;
        if (var_r2 != arg1) return;
    }
    temp_r4 = temp_r0_2->m_84[arg1];
    if (temp_r4 != 0) {
        sub_DllField_00093204(temp_r4, k, var_r2, arg3);
        sub_DllField_000930BC(temp_r4, k);
    }
}
