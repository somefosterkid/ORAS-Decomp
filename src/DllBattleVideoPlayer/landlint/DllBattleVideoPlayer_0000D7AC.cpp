//! DllBattleVideoPlayer:0x0000D7AC sub_DllBattleVideoPlayer_0000D7AC
#include "types.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r4_18_0.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r4_18.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r4.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r5.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r0.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_0000D7AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattleVideoPlayer_00000A48(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000A50(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000A58(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000A60(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000A68(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000A70(...);






extern "C" void sub_DllBattleVideoPlayer_0000D7AC(Unk_sub_DllBattleVideoPlayer_0000D7AC_Arg0 *arg0) {
    s32 temp_r0_2;
    Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r0 *temp_r0;
    Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r4 *temp_r4;
    Unk_sub_DllBattleVideoPlayer_0000D7AC_temp_r5 *temp_r5;

    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r5 = temp_r0->m_4f8;
        if (temp_r5 != 0) {
            temp_r4 = temp_r5->m_0;
            if (temp_r4->m_c != 1) {
                sub_DllBattleVideoPlayer_00000A48(temp_r4->m_8, temp_r4->m_4, 1);
                temp_r4->m_18->m_0->m_24(temp_r4->m_18);
                sub_DllBattleVideoPlayer_00000A48(temp_r4->m_8, temp_r4->m_4, 0);
                sub_DllBattleVideoPlayer_00000A50(temp_r4->m_8, 1);
                sub_DllBattleVideoPlayer_00000A58(temp_r4->m_10, temp_r4->m_4, 1);
                temp_r0_2 = temp_r4->m_154;
                if (temp_r0_2 != 0) {
                    if (temp_r4->m_158 == 1) {
                        sub_DllBattleVideoPlayer_00000A60(temp_r0_2, 1);
                    }
                }
            }
            if (temp_r5->m_c != 0) {
                sub_DllBattleVideoPlayer_00000A68();
            }
            if (temp_r5->m_10 != 0) {
                sub_DllBattleVideoPlayer_00000A70();
            }
        }
    }
}
