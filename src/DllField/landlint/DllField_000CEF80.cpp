//! DllField:0x000CEF80 sub_DllField_000CEF80
#include "types.h"
#include "DllField/Unk_sub_DllField_000CEF80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_0006A44C(...);
extern "C" s32 sub_DllField_0006A4A0(...);
extern "C" s32 sub_DllField_0006B910(...);
extern "C" s32 sub_DllField_0006C7D0(...);
extern "C" s32 sub_DllField_0006CF10(...);





extern "C" s32 sub_DllField_000CEF80(Unk_sub_DllField_000CEF80_Arg0 *arg0) {
    s32 temp_r0;
    s32 var_r0;

    sub_DllField_0006CF10(arg0->m_48, 1);
    temp_r0 = sub_DllField_0006B910(arg0->m_48 + 0xE0);
    switch (temp_r0) {                              /* irregular */
    default:
        var_r0 = 0x19;
        return var_r0;
    case 0x5F:
        sub_DllField_0006A4A0(arg0->m_48 + 0xE0, arg0->m_11e, arg0->m_48);
        var_r0 = 0x1C;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    case 0x5D:
        sub_DllField_0006C7D0(arg0->m_48 + 0xE0, 0);
        return 0xB;
    case 0x5E:
        sub_DllField_0006A44C(arg0);
        return 1;
    }
}
