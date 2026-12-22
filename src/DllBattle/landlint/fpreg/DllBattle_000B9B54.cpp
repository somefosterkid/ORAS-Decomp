//@flags: fpreg
//! DllBattle:0x000B9B54 sub_DllBattle_000B9B54
#include "types.h"
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "proto/sub_DllBattle_000A73C8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_PokeParam;
typedef long long s64;
typedef unsigned long long u64;




















//! DllBattle:0x000B9B54 sub_DllBattle_000B9B54
extern "C" void sub_DllBattle_000B9B54(s32 arg0, void * arg1, s32 arg2) {
    Unk_DllBattle_PokeParam *temp_r0_3;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r0_2_c2;
    u8 temp_r0_2_c;
    Btl_CmdKindB *temp_r0_4;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(5);
        temp_r0_c = temp_r0;
        for (var_r4 = 0; var_r4 < temp_r0_c; var_r4 = var_r4 + 1) {
                temp_r0_2 = (u8) sub_DllBattle_00071668(6);
                temp_r0_2_c2 = temp_r0_2;
                temp_r0_2_c = temp_r0_2_c2;
                temp_r0_3 = sub_DllBattle_00058C4C(arg1, temp_r0_2_c);
                if ((sub_DllBattle_0005BCEC(temp_r0_3, 0x16) == 0) && (sub_DllBattle_00075DB4(temp_r0_3, 7) == 0)) {
                    temp_r0_4 = (Btl_CmdKindB *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
                    temp_r0_4->m_0f = temp_r0_2_c;
                    temp_r0_4->m_04 = 0x16;
                    temp_r0_4->m_08 = sub_DllBattle_000A73C8(arg2);
                    sub_DllBattle_00051210(&temp_r0_4->m_14, 2, 0x36B);
                    sub_DllBattle_000511D8(&temp_r0_4->m_14, temp_r0_2_c);
                    sub_DllBattle_0006D88C(arg1, temp_r0_4);
                }
        }
    }
}
