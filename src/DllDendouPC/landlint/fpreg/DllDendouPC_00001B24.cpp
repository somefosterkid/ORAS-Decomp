//@flags: fpreg
//! DllDendouPC:0x00001B24 sub_DllDendouPC_00001B24
#include "types.h"
#include "DllDendouPC/sub_DllDendouPC_00000198.h"
#include "DllDendouPC/sub_DllDendouPC_00000268.h"
#include "DllDendouPC/sub_DllDendouPC_00000270.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_DllDendouPC_00001B24(Unk_DllDendouPC_struct_0000128C *arg0, s32 arg1, u32 arg2) {
    u32 arg2_c = arg2;
    void *temp_r0;

    temp_r0 = arg0->m_4;
    if (arg2_c > 1U) {
        sub_DllDendouPC_00000198(temp_r0, 1, 0x42, 1);
        sub_DllDendouPC_00000268(arg0->m_4, 0, (arg2_c - arg1) + 1, 2, 0, 1);
        sub_DllDendouPC_00000270(arg0->m_4, 1, 0xF, 0x10, 0);
        sub_DllDendouPC_00000268(arg0->m_4, 0, arg2_c, 2, 0, 1);
        sub_DllDendouPC_00000270(arg0->m_4, 1, 0x13, 0x11, 0);
        return;
    }
    sub_DllDendouPC_00000198(temp_r0, 1, 0x42, 0);
}
