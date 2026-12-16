//! DllField:0x000A61E0 sub_DllField_000A61E0
#include "types.h"
#include "DllField/Unk_sub_DllField_000A61E0_Arg0_8.h"
#include "DllField/Unk_sub_DllField_000A61E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000330(...);
extern "C" s32 sub_DllField_00090648(...);


extern "C" void sub_DllField_000A61E0(Unk_sub_DllField_000A61E0_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_24;
    switch (temp_r0) {                              /* irregular */
    case 4:
    case 13:
        /* fallthrough */
    case 14:
    case 15:
        if (((arg0->m_2C - 0xFF00) - 0xFF) == 0) {
            arg0->m_2C = sub_DllField_00090648(arg0->m_8->m_36C0, 8, arg0->m_C);
            return;
        }
    default:
        sub_DllField_00000330(0, 0, 0);
        return;
    }
}
