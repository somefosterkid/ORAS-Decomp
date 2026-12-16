//! DllBattle:0x00002E90 sub_DllBattle_00002E90
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00002E90_Arg0_24_0.h"
#include "DllBattle/Unk_sub_DllBattle_00002E90_Arg0_24.h"
#include "DllBattle/Unk_sub_DllBattle_00002E90_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_00002E90(Unk_sub_DllBattle_00002E90_Arg0 *arg0) {
    if (arg0->m_24->m_0->m_c(arg0->m_24) != 0) {
        return 0;
    }
    return 1;
}
