//! DllBattle:0x000A286C sub_DllBattle_000A286C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000A286C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001708(...);
extern "C" s32 sub_DllBattle_000584D4(...);
extern "C" s32 sub_DllBattle_0005BB9C(...);



extern "C" void sub_DllBattle_000A286C(Unk_sub_DllBattle_000A286C_Arg0 *arg0) {
    arg0->m_24 = 0;
    arg0->m_D8 = 2;
    arg0->m_EC = 0;
    arg0->m_ED = 0;
    arg0->m_EE = 0x1F;
    sub_DllBattle_00001708(arg0->m_E8, 0);
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(arg0->m_DC, 0x6D);
}
