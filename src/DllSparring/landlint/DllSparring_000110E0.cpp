//! DllSparring:0x000110E0 sub_DllSparring_000110E0
#include "types.h"
#include "DllSparring/sub_DllSparring_00000810.h"
#include "DllSparring/Unk_sub_DllSparring_000110E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllSparring_000110E0(Unk_sub_DllSparring_000110E0_Arg0 *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (arg0->m_10 != -1) {
        var_r2 = sub_DllSparring_00000810(arg0->m_8, arg0->m_10, 1);
    }
    return var_r2;
}
