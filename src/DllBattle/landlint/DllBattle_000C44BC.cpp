//! DllBattle:0x000C44BC sub_DllBattle_000C44BC
// twin of DllBattle:0x000C345C sub_DllBattle_000C345C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C345C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" void sub_DllBattle_000C44BC(s32 arg0, void * arg1, s8 arg2) {
    Unk_sub_DllBattle_000C345C_temp_r0 *temp_r0;
    u8 *temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = (Unk_sub_DllBattle_000C345C_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0x17, arg2);
        temp_r0->m_5 = arg2;
        temp_r0->m_4 = 3;
        sub_DllBattle_0006D88C(arg1, temp_r0);
        temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0_2 + 4, 2, 0x211);
        sub_DllBattle_000511D8(temp_r0_2 + 4, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}