//! DllPorocCase:0x0000E278 sub_DllPorocCase_0000E278
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_000006F4.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_0000E278_temp_r4.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_0000E278_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllPorocCase_0000E278(Unk_sub_DllPorocCase_0000E278_Arg0 *arg0) {
    Unk_sub_DllPorocCase_0000E278_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllPorocCase_0000E278_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllPorocCase_0000E278_temp_r4, m_74));
    sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
    temp_r4->m_dd = 2;
    temp_r4->m_fd = 0;
}
