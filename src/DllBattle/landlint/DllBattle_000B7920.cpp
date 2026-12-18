//! DllBattle:0x000B7920 sub_DllBattle_000B7920
#include "types.h"
#include "proto/sub_DllBattle_0004FDE8.h"
#include "proto/sub_DllBattle_000501B4.h"
#include "proto/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FBFC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_000AD980.h"
#include "DllBattle/Unk_sub_DllBattle_000B7920_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


























//! DllBattle:0x000B7920 sub_DllBattle_000B7920
extern "C" void sub_DllBattle_000B7920(s32 arg0, void * arg1, s32 arg2) {
    s32 var_r6;
    s32 temp_r8;
    u8 *temp_sb;
    u8 temp_r0;
    Unk_sub_DllBattle_000B7920_temp_r0_2 *temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        temp_sb = (u8 *)(sub_DllBattle_00058C4C(arg1, temp_r0));
        temp_r8 = sub_DllBattle_000501B4(temp_sb);
        if ((sub_DllBattle_0005BCEC(temp_sb, 0x17) == 0) && (sub_DllBattle_000AD980(temp_r8) == 0) && (sub_DllBattle_0006FBFC(temp_sb, temp_r8) != 0)) {
            var_r6 = 3;
            if (sub_DllBattle_00050754(temp_sb, 1) != 0) {
                var_r6 = 4;
            }
            temp_r0_2 = (Unk_sub_DllBattle_000B7920_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
            temp_r0_2->m_4 = 0x17;
            temp_r0_2->m_8 = sub_DllBattle_0004FDE8(var_r6, temp_r8);
            temp_r0_2->m_f = temp_r0;
            temp_r0_2->m_c = 0;
            sub_DllBattle_00051210(&temp_r0_2->m_14, 2, 0x22F);
            sub_DllBattle_000511D8(&temp_r0_2->m_14, temp_r0);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
