//! DllBattle:0x00003A04 sub_DllBattle_00003A04
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00003A04_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000188(...);

extern "C" void sub_DllBattle_00003A04(Unk_sub_DllBattle_00003A04_Arg0 *arg0, s32 arg1, s32 arg2) {
    sub_DllBattle_00000188(arg0->m_F00, arg2, arg1);
}
