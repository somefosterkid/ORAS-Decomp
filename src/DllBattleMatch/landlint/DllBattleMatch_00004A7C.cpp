//! DllBattleMatch:0x00004A7C sub_DllBattleMatch_00004A7C
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_000003DC.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_temp_r4_C.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_temp_r4.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattleMatch_00000514(...);
extern "C" s32 sub_DllBattleMatch_0000051C(...);
extern "C" s32 sub_DllBattleMatch_00000524(...);
extern "C" s32 sub_DllBattleMatch_0000052C(...);
extern "C" s32 sub_DllBattleMatch_00000FCC(...);






extern "C" s32 sub_DllBattleMatch_00004A7C(Unk_sub_DllBattleMatch_00004A7C_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllBattleMatch_00004A7C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    sub_DllBattleMatch_000003DC();
    if (sub_DllBattleMatch_00000514() != 0) {
        temp_r4->m_c->m_d = 1;
        sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_0000051C();
    } else {
        sub_DllBattleMatch_000003DC();
        if (sub_DllBattleMatch_00000524() != 0) {
            temp_r4->m_c->m_c = 1;
            sub_DllBattleMatch_000003DC();
            sub_DllBattleMatch_0000051C();
        }
    }
    temp_r5 = sub_DllBattleMatch_00000FCC(temp_r4);
    if (temp_r4->m_8 != 0) {
        sub_DllBattleMatch_0000052C();
    }
    if (temp_r5 != 0) {
        return 0;
    }
    return 1;
}
