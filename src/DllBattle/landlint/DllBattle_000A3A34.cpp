//! DllBattle:0x000A3A34 sub_DllBattle_000A3A34
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/Unk_sub_DllBattle_000A3A34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(...);
extern "C" s32 sub_DllBattle_000A2D60(...);



extern "C" void sub_DllBattle_000A3A34(Unk_sub_DllBattle_000A3A34_Arg0 *arg0) {
    sub_DllBattle_00001B90(arg0->m_120);
    sub_DllBattle_000A2D60(arg0);
    if (arg0->m_12c == 9) {
        if (arg0->m_114 == 6) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        arg0->m_24 = 1;
    }
}
