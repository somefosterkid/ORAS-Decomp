//! DllField:0x000E0AC8 sub_DllField_000E0AC8
#include "types.h"
#include "DllField/Unk_sub_DllField_000E0AC8_Arg1_0.h"
#include "DllField/Unk_sub_DllField_000E0AC8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00005AD0(s32, u8 *);

extern "C" void sub_DllField_000E0AC8(s32 arg0, Unk_sub_DllField_000E0AC8_Arg1 *arg1) {
    arg1->m_c = 0;
    { s32 *at_1 = &arg1->m_10; *at_1 = 0; }
    sub_DllField_00005AD0(arg1->m_0->m_8b4, (u8 *)(arg1->m_0));
}
