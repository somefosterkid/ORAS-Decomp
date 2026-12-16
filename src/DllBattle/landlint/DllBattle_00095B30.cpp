//! DllBattle:0x00095B30 sub_DllBattle_00095B30
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/Unk_sub_DllBattle_00095B30_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(...);
extern "C" s32 sub_DllBattle_00001DA0(...);
extern "C" s32 sub_DllBattle_000952C8(...);




extern "C" void sub_DllBattle_00095B30(Unk_sub_DllBattle_00095B30_Arg0 *arg0) {
    sub_DllBattle_00001DA0(arg0->m_118, arg0->m_f9);
    sub_DllBattle_00001B90(arg0->m_118);
    sub_DllBattle_000952C8(arg0);
    if (arg0->m_120 == 2) {
        if (arg0->m_fc == 7) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        arg0->m_24 = 1;
    }
}
