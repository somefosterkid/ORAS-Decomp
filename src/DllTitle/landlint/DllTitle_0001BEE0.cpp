//! DllTitle:0x0001BEE0 sub_DllTitle_0001BEE0
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001BEE0_Arg1_0.h"
#include "DllTitle/Unk_sub_DllTitle_0001BEE0_Arg1.h"
#include "DllTitle/Unk_sub_DllTitle_0001BEE0_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllTitle_0001BEE0(s32 arg0, Unk_sub_DllTitle_0001BEE0_Arg1 *arg1, Unk_sub_DllTitle_0001BEE0_Arg2 *arg2) {
  Unk_sub_DllTitle_0001BEE0_Arg1 *arg1_l = arg1;
    Unk_sub_DllTitle_0001BEE0_Arg2 *arg2_c = arg2;
    if (arg1_l->m_4 != arg2_c->m_4) {
        return 0;
    }
    return arg1_l->m_0->m_14(arg1_l, arg2);
}
