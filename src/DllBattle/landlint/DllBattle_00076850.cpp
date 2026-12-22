//! DllBattle:0x00076850 sub_DllBattle_00076850
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_B8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_00076850(Unk_DllBattle_struct_00005E64 *arg0, s32 *arg1) {
    s32 var_r0;
    void *var_r0_2;
    void *var_r0_3;
    Unk_DllBattle_struct_00005E64_B8 *temp_r0;
    Unk_DllBattle_struct_00005E64_B8 *temp_r0_2;

    temp_r0 = arg0->m_b8;
    if ((u32) temp_r0->m_18 > 1U) {
        var_r0_2 = temp_r0->m_4;
    } else {
        var_r0_2 = 0;
    }
    if (sub_DllBattle_0007A934(var_r0_2, 0xD) != 0) {
        *arg1 = 0x16;


        return 4;
    }
    temp_r0_2 = arg0->m_b8;
    if ((u32) temp_r0_2->m_18 > 2U) {
        var_r0_3 = temp_r0_2->m_8;
    } else {
        var_r0_3 = 0;
    }
    var_r0 = sub_DllBattle_0007A934(var_r0_3, 0xD);
    if (var_r0 != 0) {
        *arg1 = 0x26;
        return 4;
    }
    return var_r0;
}
