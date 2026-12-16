//! DllBattle:0x000C2D44 sub_DllBattle_000C2D44
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C2D44_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;












//! DllBattle:0x000C2D44 sub_DllBattle_000C2D44
extern "C" void sub_DllBattle_000C2D44(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000C2D44_temp_r0_2 *temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        if ((temp_r0 != 0x1F) && (sub_DllBattle_0005BCEC(sub_DllBattle_00058C4C(arg1, temp_r0), 1) != 0)) {
            temp_r0_2 = (Unk_sub_DllBattle_000C2D44_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
            temp_r0_2->m_5 = temp_r0;
            temp_r0_2->m_11 = 1;
            temp_r0_2->m_4 = 1;
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
