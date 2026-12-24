//! 0x0054600C sub_main_0054600C
#include "types.h"
#include "main/Unk_main_ret_00549924.h"
#include "main/sub_main_00549924.h"
#include "main/Unk_main_struct_00311AD4.h"

extern "C" f32 sub_main_0054600C(Unk_main_struct_00311AD4 *arg0, s32 arg1) {
    Unk_main_ret_00549924 *temp_r0;

    temp_r0 = (Unk_main_ret_00549924 *)sub_main_00549924(arg0);
    f32 a = arg0->m_10;
    f32 b = arg0->m_14;
    return b + (f32) (temp_r0->m_1 + (temp_r0->m_2 << 8)) * a;
}
