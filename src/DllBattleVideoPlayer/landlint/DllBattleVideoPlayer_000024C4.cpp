//! DllBattleVideoPlayer:0x000024C4 sub_DllBattleVideoPlayer_000024C4
#include "types.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0_2_0.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0_2.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0_0.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_temp_r4.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000024C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattleVideoPlayer_000003B0(...);
extern "C" s32 sub_DllBattleVideoPlayer_00001CAC(...);



extern "C" s32 sub_DllBattleVideoPlayer_000024C4(Unk_sub_DllBattleVideoPlayer_000024C4_Arg0 *arg0) {
    Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0 *temp_r0;
    Unk_sub_DllBattleVideoPlayer_000024C4_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattleVideoPlayer_000024C4_temp_r4 *temp_r4;
    Unk_sub_DllBattleVideoPlayer_000024C4_temp_r4 *temp_r4_2;

    temp_r4 = arg0->m_4F8;
    temp_r0 = temp_r4->m_C;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        temp_r4->m_C = 0;
    }
    temp_r0_2 = temp_r4->m_8;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        temp_r4->m_8 = 0;
    }
    temp_r4_2 = arg0->m_4F8;
    if (temp_r4_2->m_10 != 0) {
        sub_DllBattleVideoPlayer_000003B0();
        _ZdlPv();
        temp_r4_2->m_10 = 0;
    }
    if (sub_DllBattleVideoPlayer_00001CAC(arg0) != 0) {
        return arg0->m_24;
    }
    return 1;
}
