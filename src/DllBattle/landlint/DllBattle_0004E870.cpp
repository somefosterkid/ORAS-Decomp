//@flags: fpreg
//! DllBattle:0x0004E870 sub_DllBattle_0004E870
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/Unk_sub_DllBattle_0004E870_Ret1.h"
#include "DllBattle/Unk_sub_DllBattle_0004E870_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00051210(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);





extern "C" void sub_DllBattle_0004E870(s32 arg0, u8 *arg1, s8 arg2, s8 arg3, s32 arg4) {
    Unk_sub_DllBattle_0004E870_temp_r0 *temp_r0;

    if (((Unk_sub_DllBattle_0004E870_Ret1 *)sub_DllBattle_00058C4C(arg1, arg2))->m_153 != arg3) {
        temp_r0 = (Unk_sub_DllBattle_0004E870_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0x3A, arg2);
        temp_r0->m_5 = arg3;
        temp_r0->m_4 = arg2;
        temp_r0->m_0 = (s32) ((temp_r0->m_0 & ~0x800000) | (0x800000 & (arg4 << 0x17)));
        sub_DllBattle_00051210(&temp_r0->m_8, 2, 0xDE);
        sub_DllBattle_000511D8(&temp_r0->m_8, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
