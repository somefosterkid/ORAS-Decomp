//! DllBattle:0x000D2EB8 sub_DllBattle_000D2EB8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D2EB8_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000D2EB8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000D1E08(...);

extern "C" void sub_DllBattle_000D2EB8(Unk_sub_DllBattle_000D2EB8_Arg0 *arg0) {
    sub_DllBattle_000D1E08(arg0->m_C, arg0->m_0->m_80((u8 *)arg0));
}
