//! DllBattle:0x000B3EE0 sub_DllBattle_000B3EE0
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B3EE0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_DllBattle_000B3EE0(s32 arg0, void * arg1, s8 arg2) {
    Unk_sub_DllBattle_000B3EE0_temp_r0 *temp_r0;

    if (sub_DllBattle_00071668(2) == arg2) {
        temp_r0 = (Unk_sub_DllBattle_000B3EE0_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0x2C, arg2);
        temp_r0->m_4 = arg2;
        temp_r0->m_5 = 0x64;
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
