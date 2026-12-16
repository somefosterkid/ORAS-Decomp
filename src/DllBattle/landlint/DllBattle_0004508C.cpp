//! DllBattle:0x0004508C sub_DllBattle_0004508C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0004508C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000001E8(...);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00001230(...);
extern "C" s32 sub_DllBattle_00001238(...);




extern "C" void sub_DllBattle_0004508C(Unk_sub_DllBattle_0004508C_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    if (arg0->m_84C != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    var_r0 = sub_DllBattle_000001E8(0x14, arg0->m_1C);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001230(var_r0, arg0->m_1C, arg0->m_2B8);
    }
    arg0->m_84C = var_r0;
    if (arg1 != 0) {
        sub_DllBattle_00001238(var_r0, 2, 1);
        return;
    }
    sub_DllBattle_00001238(var_r0, 2, 0);
}
