//@flags: O2
//! DllField:0x000D010C sub_DllField_000D010C
#include "types.h"
#include "DllField/sub_DllField_00003AF8.h"
#include "DllField/Unk_sub_DllField_000D010C_Arg0_1C_60_1C.h"
#include "DllField/Unk_sub_DllField_000D010C_Arg0_1C_60.h"
#include "DllField/Unk_sub_DllField_000D010C_Arg0_1C.h"
#include "DllField/Unk_sub_DllField_000D010C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_0006C308(...);
extern "C" s32 sub_DllField_0006C9AC(...);
extern "C" s32 sub_DllField_000B2F48(...);




extern "C" u8 sub_DllField_000D010C(Unk_sub_DllField_000D010C_Arg0 *arg0) {
    s32 temp_r0;
    u8 var_r0;

    if (sub_DllField_0006C9AC() != 0) {
        temp_r0 = arg0->m_48;
        if (temp_r0 != 0) {
            sub_DllField_000B2F48(temp_r0 + 0xE0);
        }
        arg0->m_b0 = 0;
        arg0->m_b4 = 0;
        arg0->m_b8 = 0;
        var_r0 = arg0->m_cc;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    if (!(arg0->m_b4 & 0x08000000)) {
        var_r0 = 4;
        return var_r0;
    }
    arg0->m_b0 = 0;
    arg0->m_b4 = 0;
    arg0->m_b8 = 0;
    arg0->m_a0 = 0;
    sub_DllField_0006C308(arg0);
    if (sub_DllField_00003AF8(arg0->m_1c->m_60->m_1c->m_0 + 0x14C00 + 0x368) != 0) {
        return 1U;
    }
    return 0x11U;
}
