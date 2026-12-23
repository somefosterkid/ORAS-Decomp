//! 0x0054600C sub_main_0054600C
#include "types.h"
#include "main/Unk_main_ret_00549924.h"
#include "main/sub_main_00549924.h"
#include "main/Unk_main_struct_00311AD4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;




extern "C" f32 sub_main_0054600C(Unk_main_struct_00311AD4 *arg0, s32 arg1) {
    Unk_main_ret_00549924 *temp_r0;

    temp_r0 = (Unk_main_ret_00549924 *)sub_main_00549924(arg0);
    f32 a = arg0->m_10;
    f32 b = arg0->m_14;
    return b + (f32) (temp_r0->m_1 + (temp_r0->m_2 << 8)) * a;
}
