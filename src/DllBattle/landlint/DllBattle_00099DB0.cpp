//! DllBattle:0x00099DB0 sub_DllBattle_00099DB0
#include "types.h"
#include "proto/sub_DllBattle_0009912C.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/Unk_sub_DllBattle_00099DB0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(...);
extern "C" s32 sub_DllBattle_00001DA0(...);
extern "C" s32 sub_DllBattle_0009938C(...);





extern "C" void sub_DllBattle_00099DB0(Unk_sub_DllBattle_00099DB0_Arg0 *arg0) {
    sub_DllBattle_0009938C(arg0);
    sub_DllBattle_00001DA0(arg0->m_fc, arg0->m_e2);
    sub_DllBattle_00001B90(arg0->m_fc);
    sub_DllBattle_0009912C(arg0);
    if (arg0->m_104 == 2) {
        if (arg0->m_e3 == 8) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        arg0->m_24 = 1;
    }
}
