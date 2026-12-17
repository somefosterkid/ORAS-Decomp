//! DllBattle:0x0000B9E8 sub_DllBattle_0000B9E8
#include "types.h"
#include "DllBattle/sub_DllBattle_0000A374.h"
#include "DllBattle/Unk_sub_DllBattle_0000B9E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllBattle_0000B9E8(Unk_sub_DllBattle_0000B9E8_Arg0 *arg0, u32 arg1) {
    if (arg0->m_c8 == 0) {
        return 1;
    }
    return sub_DllBattle_0000A374(arg0, arg1);
}
