//! DllBattleMatch:0x00001818 sub_DllBattleMatch_00001818
#include "types.h"
#include "proto/sub_DllBattleMatch_0000027C.h"
#include "proto/sub_DllBattleMatch_00000284.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00001818_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattleMatch_0000023C(...);
extern "C" s32 sub_DllBattleMatch_00000274(...);
extern "C" s32 sub_DllBattleMatch_0000028C(...);





extern "C" void sub_DllBattleMatch_00001818(Unk_sub_DllBattleMatch_00001818_Arg0 *arg0) {
    if ((arg0->m_cc != 0) && (sub_DllBattleMatch_00000274(arg0->m_cc) == 0)) {
        if (arg0->m_d0 == 1) {
            sub_DllBattleMatch_0000027C(arg0->m_cc);
        }
    }
    sub_DllBattleMatch_00000284(arg0);
    s32 afret0 = sub_DllBattleMatch_0000023C(arg0);
    sub_DllBattleMatch_0000028C(afret0);
}
