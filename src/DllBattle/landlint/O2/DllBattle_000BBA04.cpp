//@flags: O2
//! DllBattle:0x000BBA04 sub_DllBattle_000BBA04
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_struct_000BBA04.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;












extern s32 sub_DllBattle_000002F8;

extern "C" void sub_DllBattle_000BBA04(s32 arg0, void * arg1, s32 arg2, Unk_DllBattle_struct_000BBA04 *arg3) {
    u8 *temp_r0;

    if ((sub_DllBattle_00071668(3) == arg2) && (arg3->m_18 == 0)) {
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0 + 4, 2, 0x2f9);
        sub_DllBattle_000511D8(temp_r0 + 4, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0);
        arg3->m_18 = 1;
    }
}
