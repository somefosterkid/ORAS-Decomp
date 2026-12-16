//! DllBattle:0x0004BF40 sub_DllBattle_0004BF40
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0004BF40_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0004BF40_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000014E0(...);

extern "C" void sub_DllBattle_0004BF40(Unk_sub_DllBattle_0004BF40_Arg0 *arg0, s8 arg1) {
    if (arg0->m_0->m_98((u8 *)arg0) != 0) {
        sub_DllBattle_000014E0(arg0->m_108, arg1);
    }
    arg0->m_4e = arg1;
}
