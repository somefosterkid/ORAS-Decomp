//@flags: fpreg
//! DllBattle:0x000C88D4 sub_DllBattle_000C88D4
#include "types.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;















extern "C" void sub_DllBattle_000C88D4(s32 arg0, void * arg1, s32 arg2) {
    u16 temp_r0_2;
    u16 temp_r5;
    Btl_CmdKind6 *temp_r0;

    if (sub_DllBattle_00071668(4) == arg2) {
        temp_r5 = sub_DllBattle_00071668(0x21);
        sub_DllBattle_0006B618(0x21, 0);
        if (temp_r5 != 0) {
            temp_r0 = (Btl_CmdKind6 *)sub_DllBattle_0006FCC0(arg1, 6, arg2);
            temp_r0->m_00 = (s32) (temp_r0->m_00 | 0x800000);
            temp_r0_2 = sub_DllBattle_00071668(3);
            temp_r0->m_04 = temp_r5;
            temp_r0->m_06 = (u8) temp_r0_2;
            sub_DllBattle_00051210(&temp_r0->m_0c, 2, 0x1C9);
            sub_DllBattle_000511D8(&temp_r0->m_0c, temp_r0->m_06);
            sub_DllBattle_0006D88C(arg1, temp_r0);
        }
    }
}
