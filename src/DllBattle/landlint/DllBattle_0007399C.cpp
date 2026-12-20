//! DllBattle:0x0007399C sub_DllBattle_0007399C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_struct_00005E64_A1 *arg0) {
    s32 var_r0;

    if (arg0->m_20 & 7) {
        return 1;
    }
    if (arg0->m_24 & 7) {
        return 2;
    }
    if (arg0->m_28 & 7) {
        return 3;
    }
    if (arg0->m_2c & 7) {
        return 4;
    }
    var_r0 = arg0->m_30 & 7;
    if (var_r0 != 0) {
        var_r0 = 5;
    }
    return var_r0;
}
