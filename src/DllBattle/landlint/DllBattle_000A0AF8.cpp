//! DllBattle:0x000A0AF8 sub_DllBattle_000A0AF8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000A0AF8_Arg0_20_0.h"
#include "DllBattle/Unk_sub_DllBattle_000A0AF8_Arg0_20.h"
#include "DllBattle/Unk_sub_DllBattle_000A0AF8_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_000A0AF8_Ret1_1C.h"
#include "DllBattle/Unk_sub_DllBattle_000A0AF8_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllBattle_00000190(...);
extern "C" s32 sub_DllBattle_00001DA8(...);


extern "C" s32 sub_DllBattle_000A0AF8(Unk_sub_DllBattle_000A0AF8_Arg0 *arg0) {
    if (arg0->m_20->m_0->m_3c(arg0->m_20) != 0) {
        return 0;
    }
    return sub_DllBattle_00001DA8(((Unk_sub_DllBattle_000A0AF8_Ret1 *)sub_DllBattle_00000190())->m_1c->m_180);
}
