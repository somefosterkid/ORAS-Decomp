//! 0x0045D20C sub_main_0045D20C
#include "types.h"
#include "main/Unk_sub_main_0045D20C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" u16 sub_main_0045D20C(Unk_sub_main_0045D20C_Arg0 *arg0, u32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 != 0) {
        var_r2 = 1;
    }
    switch (arg1) {
    case 0:
        return arg0->m_1c8[var_r2];
    case 1:
        return arg0->m_1d0[var_r2];
    case 2:
        return arg0->m_1d8[var_r2];
    case 3:
        return arg0->m_1e0[var_r2];
    case 4:
        return arg0->m_1e8[var_r2];
    default:
        sub_00126174(0, 0, 0);
        return 0U;
    }
}
