//! DllBattle:0x0005EE90 sub_DllBattle_0005EE90
#include "types.h"
#include "DllBattle/sub_DllBattle_00000190.h"
#include "DllBattle/sub_DllBattle_000018A8.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Arg0_20_0.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Arg0_20.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Ret1_1C.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllBattle_0005EE90(Unk_sub_DllBattle_0005EE90_Arg0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    if (arg0->m_20->m_0->m_3c(arg0->m_20) == 0) {
        sub_DllBattle_000018A8(((Unk_sub_DllBattle_0005EE90_Ret1 *)sub_DllBattle_00000190())->m_1c->m_180, arg1_c);
    }
}
