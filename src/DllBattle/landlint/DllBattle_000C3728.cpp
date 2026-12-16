//! DllBattle:0x000C3728 sub_DllBattle_000C3728
#include "types.h"
#include "DllBattle/sub_DllBattle_0004FA98.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C3728_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










//! DllBattle:0x000C3728 sub_DllBattle_000C3728
extern "C" void sub_DllBattle_000C3728(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(4);
        if ((((Unk_sub_DllBattle_000C3728_Ret1 *)sub_DllBattle_00058C4C(arg1, temp_r0))->m_12 != 0) && (sub_DllBattle_0004FA98(arg1, arg2, temp_r0) == 0)) {
            sub_DllBattle_00050DC0(0x32, 0x1800);
        }
    }
}
