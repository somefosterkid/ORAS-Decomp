//! DllField:0x0009F960 sub_DllField_0009F960
#include "types.h"
#include "DllField/Unk_sub_DllField_0009F960_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllField_0009F960 (initial). */

extern "C" s32 sub_DllField_0009F968(s32);
extern "C" s32 sub_DllField_0009F960(Unk_sub_DllField_0009F960_Arg0 *arg0) {
    return sub_DllField_0009F968(arg0->m_1c);
}
