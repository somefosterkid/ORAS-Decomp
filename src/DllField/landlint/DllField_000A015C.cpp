//! DllField:0x000A015C sub_DllField_000A015C
#include "types.h"
#include "DllField/Unk_sub_DllField_000A015C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00004D60(s32);

extern "C" void sub_DllField_000A015C(Unk_sub_DllField_000A015C_Arg0 *arg0) {
    sub_DllField_00004D60(arg0->m_bc0);
}
