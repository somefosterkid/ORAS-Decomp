//! DllPssCharaMenu:0x000019D8 sub_DllPssCharaMenu_000019D8
#include "types.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000019D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssCharaMenu_00000370(...);

extern "C" s32 sub_DllPssCharaMenu_000019D8(Unk_sub_DllPssCharaMenu_000019D8_Arg0 *arg0, s32 arg1, s8 arg2) {
    if (arg0->m_be != 0) {
        return 0;
    }
    arg0->m_b5 = arg2;
    return sub_DllPssCharaMenu_00000370(arg0->m_ec, arg1, arg2);
}
