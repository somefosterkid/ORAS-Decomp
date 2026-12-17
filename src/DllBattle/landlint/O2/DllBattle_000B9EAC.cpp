//@flags: O2
//! DllBattle:0x000B9EAC sub_DllBattle_000B9EAC
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000ADA60.h"
#include "DllBattle/Unk_sub_DllBattle_000B9EAC_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


















//! DllBattle:0x000B9EAC sub_DllBattle_000B9EAC
extern "C" void sub_DllBattle_000B9EAC(s32 arg0, void * arg1, u8 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000B9EAC_temp_r0_3 *temp_r0_3;
    u8 temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        temp_r0_2 = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(arg1, temp_r0), 0x10);
        if (sub_DllBattle_000ADA60(temp_r0_2) == 0) {
            temp_r0_3 = (Unk_sub_DllBattle_000B9EAC_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 0x20, arg2);
            temp_r0_3->m_6 = arg2;
            temp_r0_3->m_4 = (u16) temp_r0_2;
            sub_DllBattle_00051210(&temp_r0_3->m_c, 2, 0x26B);
            sub_DllBattle_000511D8(&temp_r0_3->m_c, arg2);
            sub_DllBattle_000511D8(&temp_r0_3->m_c, temp_r0);
            sub_DllBattle_000511D8(&temp_r0_3->m_c,  temp_r0_3->m_4);
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
        }
    }
}
