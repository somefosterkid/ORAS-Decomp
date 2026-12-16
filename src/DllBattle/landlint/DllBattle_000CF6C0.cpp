//! DllBattle:0x000CF6C0 sub_DllBattle_000CF6C0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CF6C0_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF6C0_Arg0_B8.h"
#include "DllBattle/Unk_sub_DllBattle_000CF6C0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000A98(...);

extern "C" void sub_DllBattle_000CF6C0(Unk_sub_DllBattle_000CF6C0_Arg0 *arg0) {
    if ((arg0->m_0->m_98((u8 *)arg0) != 0) && (arg0->m_B4 != 0)) {
        sub_DllBattle_00000A98(arg0->m_B8->m_1EC, arg0->m_F4);
        arg0->m_B4 = 0U;
    }
}
