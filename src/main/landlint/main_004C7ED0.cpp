//! 0x004C7ED0 sub_main_004C7ED0
#include "types.h"
#include "main/Unk_sub_main_004C7ED0_var_r0.h"
#include "main/Unk_sub_main_004C7ED0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_004C7ED0(Unk_sub_main_004C7ED0_Arg0 *arg0) {
    Unk_sub_main_004C7ED0_var_r0 *var_r0;

    if (arg0->m_1C == 0) {
        var_r0 = arg0->m_34;
    } else if (arg0->m_1D == 0) {
        var_r0 = arg0->m_44;
    } else {
        var_r0 = arg0->m_30;
    }
    return var_r0->m_4;
}
