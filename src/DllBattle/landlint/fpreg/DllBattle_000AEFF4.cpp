//@flags: fpreg
//! DllBattle:0x000AEFF4 sub_DllBattle_000AEFF4
#include "DllBattle/Btl_CmdKind24.h"
#include "DllBattle/Btl_CmdKind2F.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "proto/sub_DllBattle_000509B4.h"
#include "DllBattle/sub_DllBattle_0006B98C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" void sub_DllBattle_000AEFF4(s32 arg_q0, Unk_DllBattle_BtlSetup *arg1, u8 arg2) {
    u32 temp_r0;
    u32 temp_r0_c;
    u32 var_r4;
    u8 temp_r0_2;
    temp_r0 = sub_DllBattle_00071668(5U);
    temp_r0_c = temp_r0;
    var_r4 = 0;
    for (; var_r4 < temp_r0_c; var_r4 += 1) {
        if (sub_DllBattle_00071668((u8) (var_r4 + 6)) == arg2) {
            temp_r0_2 = (u8) sub_DllBattle_00071668(3U);
            if ((sub_DllBattle_00050AB4(arg1, temp_r0_2) != 0xA) && (sub_DllBattle_00071668(0x4EU) == 0) && (sub_DllBattle_000509B4(arg1, temp_r0_2) != 0) && (sub_DllBattle_0006B98C(arg1) == 0)) {
                Btl_CmdKind24 *rec = reinterpret_cast<Btl_CmdKind24 *>(sub_DllBattle_0006FCC0(arg1, 0x24, arg2));
                sub_DllBattle_00051210(&rec->m_8, 2, 0x1A1);
                sub_DllBattle_000511D8(&rec->m_8, arg2);
                sub_DllBattle_000511D8(&rec->m_8, temp_r0_2);
                sub_DllBattle_0006D88C(arg1, rec);
                Btl_CmdKind2F *item = reinterpret_cast<Btl_CmdKind2F *>(sub_DllBattle_0006FCC0(arg1, 0x2F, arg2));
                item->m_6 = sub_DllBattle_00071668(3U);
                item->m_4 = 0x2A7;
                item->m_7 = (u8) ((item->m_7 & ~0xF0) | 0x10);
                sub_DllBattle_0006D88C(arg1, item);
            }
            break;
        }
    }
}
