//! DllField:0x00016AB0 sub_DllField_00016AB0
#include "types.h"
#include "DllField/Unk_sub_DllField_00016AB0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00016AB0(Unk_sub_DllField_00016AB0_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_DllField_00016AB0_Arg0 *arg0_c = arg0;
    arg0_c->m_10 = (f32) (arg0_c->m_10 + (f32) arg1);
    arg0_c->m_18 = (f32) (arg0_c->m_18 + (f32) arg2);
    return 1;
}
