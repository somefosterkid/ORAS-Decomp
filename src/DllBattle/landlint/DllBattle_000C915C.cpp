//! DllBattle:0x000C915C sub_DllBattle_000C915C
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "proto/sub_DllBattle_0004F314.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C915C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00050884(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_0007399C(...);








extern "C" void sub_DllBattle_000C915C(s32 arg0, u8 *arg1, s8 arg2) {
    Unk_sub_DllBattle_000C915C_temp_r0 *temp_r0;

    if (sub_DllBattle_00071668(2) == arg2) {
        s32 afret0 = sub_DllBattle_0004FD94(arg1);
        if (sub_DllBattle_0004F314(afret0) != 0) {
            sub_DllBattle_00058C4C(arg1, arg2);
            if (sub_DllBattle_0007399C() != 0) {
                sub_DllBattle_00050884(arg1, 1, arg2);
                temp_r0 = (Unk_sub_DllBattle_000C915C_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
                temp_r0->m_4 = 0x26;
                temp_r0->m_5 = arg2;
                temp_r0->m_11 = 1;
                temp_r0->m_0 = (s32) (temp_r0->m_0 | 0x02000000);
                sub_DllBattle_0006D88C(arg1, temp_r0);
                sub_DllBattle_00050884(arg1, 2, arg2);
            }
        }
    }
}
