//! DllBattle:0x0007399C sub_DllBattle_0007399C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *arg0) {
    s32 var_r0;

    if (arg0->m_1c[1] & 7) {
        return 1;
    }
    if (arg0->m_1c[2] & 7) {
        return 2;
    }
    if (arg0->m_1c[3] & 7) {
        return 3;
    }
    if (arg0->m_1c[4] & 7) {
        return 4;
    }
    var_r0 = arg0->m_1c[5] & 7;
    if (var_r0 != 0) {
        var_r0 = 5;
    }
    return var_r0;
}
