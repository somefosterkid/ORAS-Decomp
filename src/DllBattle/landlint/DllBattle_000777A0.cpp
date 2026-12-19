//! DllBattle:0x000777A0 sub_DllBattle_000777A0
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllBattle_000777A0(Unk_DllBattle_struct_00005E64_A1 *arg0) {
    f64 temp_d1;
    f64 var_d0;

    if ((temp_d1 = (f64) (arg0->m_10 * 0x64) / (f64) arg0->m_e) > 0.0) {
        var_d0 = 0.5 + (temp_d1 * 4096.0);
    } else {
        var_d0 = (temp_d1 * 4096.0) - 0.5;
    }
    return (s32) var_d0;
}
