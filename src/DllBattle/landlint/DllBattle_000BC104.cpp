//! DllBattle:0x000BC104 sub_DllBattle_000BC104
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000BC104_temp_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"





extern "C" void sub_DllBattle_000BC104(s32 arg0, void * arg1, s32 arg2) {
    Unk_sub_DllBattle_000BC104_temp_r4 *temp_r4;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r4 = (Unk_sub_DllBattle_000BC104_temp_r4 *)sub_DllBattle_0006FCC0(arg1, 0x32, arg2);
        temp_r4->m_4 = sub_DllBattle_00071668(6);
        sub_DllBattle_00051210(&temp_r4->m_8, 2, 0x471);
        sub_DllBattle_000511D8(&temp_r4->m_8, temp_r4->m_4);
        sub_DllBattle_0006D88C(arg1, (u8 *)temp_r4);
    }
}
