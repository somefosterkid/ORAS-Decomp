//! DllBackGround:0x00001B68 sub_DllBackGround_00001B68
#include "types.h"
#include "DllBackGround/Unk_sub_DllBackGround_00001B68_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBackGround_000002A8(...);

extern "C" void sub_DllBackGround_00001B68(Unk_sub_DllBackGround_00001B68_Arg0 *arg0, s32 arg1, s32 arg2) {
    if ((arg0->m_251 != 0) && (arg0->m_da != 0)) {
        sub_DllBackGround_000002A8(arg0->m_ec, arg0->m_10, arg0->m_18, arg1, arg2, 0);
    }
}
