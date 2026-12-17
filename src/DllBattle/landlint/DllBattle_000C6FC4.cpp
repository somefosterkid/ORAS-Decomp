//! DllBattle:0x000C6FC4 sub_DllBattle_000C6FC4
#include "types.h"
#include "proto/sub_DllBattle_0004F314.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "proto/sub_DllBattle_00051230.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C6FC4_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




















extern "C" void sub_DllBattle_000C6FC4(s32 arg0, void * arg1, s8 arg2) {
    u8 *temp_r7;
    u8 var_r4;
    Unk_sub_DllBattle_000C6FC4_temp_r0 *temp_r0;

    var_r4 = sub_DllBattle_00071668(0x3A);
    s32 afret0 = sub_DllBattle_0004FD94(arg1);
    if (sub_DllBattle_0004F9EC(afret0) != 0) {
        var_r4 = 1;
    }
    s32 afret1 = sub_DllBattle_0004FD94(arg1);
    if ((sub_DllBattle_0004F314(afret1) == 0) && (var_r4 == 3)) {
        if (sub_DllBattle_00071668(2) == arg2) {
            temp_r7 = (u8 *)(sub_DllBattle_00058C4C(arg1, arg2));
            temp_r0 = (Unk_sub_DllBattle_000C6FC4_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 4, arg2);
            temp_r0->m_6 = arg2;
            temp_r0->m_0 = (s32) (temp_r0->m_0 | 0x800000);
            temp_r0->m_4 = sub_DllBattle_00051230(temp_r7, 0x10);
            sub_DllBattle_0006D88C(arg1, temp_r0);
            sub_DllBattle_0006B618(0x42, 1);
        }
    }
}
