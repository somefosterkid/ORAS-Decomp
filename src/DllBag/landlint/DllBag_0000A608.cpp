//! DllBag:0x0000A608 sub_DllBag_0000A608
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000548.h"
#include "DllBag/Unk_sub_DllBag_0000A608_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllBag_0000A608(Unk_sub_DllBag_0000A608_Arg0 *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = arg0->m_8;
    if (arg2 != 0) {
        sub_DllBag_000001E8(temp_r0, 2, 0xD, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0xF, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x11, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x17, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x44, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x46, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x47, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x49, 1);
        sub_DllBag_00000548(arg0->m_8, 2, 0x11, 0x9E, arg1, 3, 0, 0, 1);
        return;
    }
    sub_DllBag_000001E8(temp_r0, 2, 0xD, 0);
}
