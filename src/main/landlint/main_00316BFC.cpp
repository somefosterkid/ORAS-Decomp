//! 0x00316BFC sub_main_00316BFC
#include "types.h"
#include "main/Unk_sub_main_00316BFC_Arg0_0.h"
#include "main/Unk_sub_main_00316BFC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00316C24(f32);

extern "C" void sub_main_00316BFC(Unk_sub_main_00316BFC_Arg0 *arg0, f32 arg_s0) {
    arg0->m_0->m_54(arg0);
    sub_main_00316C24(arg_s0);
}
