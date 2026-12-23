//! 0x004C7F50 sub_main_004C7F50
#include "types.h"
#include "main/Unk_main_struct_004C7F50.h"
#include "main/Unk_main_struct_004C7F50_30.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004C7F50(Unk_main_struct_004C7F50 *arg0, s32 arg1) {
    s32 var_r0;
    Unk_main_struct_004C7F50_30 *var_r0_2;

    if (arg0->m_1c == 0) {
        var_r0_2 = (Unk_main_struct_004C7F50_30 *)(arg0->m_34);
    } else if (arg0->m_1d == 0) {
        var_r0_2 = (Unk_main_struct_004C7F50_30 *)(arg0->m_44);
    } else {
        var_r0_2 = arg0->m_30;
    }
    var_r0 = (var_r0_2->m_c | var_r0_2->m_14) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
