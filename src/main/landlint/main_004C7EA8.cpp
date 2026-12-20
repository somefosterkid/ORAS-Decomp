//! 0x004C7EA8 sub_main_004C7EA8
#include "types.h"
#include "main/Unk_main_struct_0033B928_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_004C7EA8(Unk_main_struct_0033B928_A1 *arg0) {
    f32 *var_r0;

    if (arg0->m_1c == 0) {
        var_r0 = arg0->m_34;
    } else if (arg0->m_1d == 0) {
        var_r0 = arg0->m_44;
    } else {
        var_r0 = arg0->m_30;
    }
    return *var_r0;
}
