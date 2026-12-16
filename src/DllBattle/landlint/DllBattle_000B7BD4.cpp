//! DllBattle:0x000B7BD4 sub_DllBattle_000B7BD4
#include "types.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B7BD4_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


















//! DllBattle:0x000B7BD4 sub_DllBattle_000B7BD4
extern "C" void sub_DllBattle_000B7BD4(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000B7BD4_temp_r0_2 *temp_r0_2;

    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_0004FD94(arg1) == 3)) {
        temp_r0 = sub_DllBattle_00071668(6);
        if (sub_DllBattle_0005BCEC(sub_DllBattle_00058C4C(arg1, temp_r0), 2) != 0) {
            temp_r0_2 = (Unk_sub_DllBattle_000B7BD4_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0x12, arg2);
            temp_r0_2->m_4 = temp_r0;
            sub_DllBattle_00051210(&temp_r0_2->m_8, 2, 0x496);
            sub_DllBattle_000511D8(&temp_r0_2->m_8, temp_r0);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
