//! DllBattle:0x000B7CD0 sub_DllBattle_000B7CD0
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007F738.h"
#include "DllBattle/Unk_sub_DllBattle_000B7CD0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern "C" void sub_DllBattle_000B7CD0(s32 arg0, void * arg1, u8 arg2) {
    u8 temp_r6;
    Unk_sub_DllBattle_000B7CD0_temp_r0 *temp_r0;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r6 = sub_DllBattle_00071668(6);
        temp_r0 = (Unk_sub_DllBattle_000B7CD0_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
        temp_r0->m_f = arg2;
        temp_r0->m_4 = 0x1D;
        temp_r0->m_8 = sub_DllBattle_0007F738(temp_r6, 2);
        sub_DllBattle_00051210(&temp_r0->m_14, 2, 0x28B);
        sub_DllBattle_000511D8(&temp_r0->m_14, arg2);
        sub_DllBattle_000511D8(&temp_r0->m_14, temp_r6);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
