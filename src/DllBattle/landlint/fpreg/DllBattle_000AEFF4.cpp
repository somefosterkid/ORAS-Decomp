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

extern "C" void sub_DllBattle_000AEFF4(s32 arg_q0, Unk_DllBattle_BtlSetup *flow, u8 value) {
    u32 count;
    u32 count2;
    u8 value2;
    count = sub_DllBattle_00071668(5U);
    count2 = 0;
    for (; count2 < count; count2 += 1) {
        if (sub_DllBattle_00071668((u8) (count2 + 6)) == value) {
            value2 = (u8) sub_DllBattle_00071668(3U);
            if ((sub_DllBattle_00050AB4(flow, value2) != 0xA) && (sub_DllBattle_00071668(0x4EU) == 0) && (sub_DllBattle_000509B4(flow, value2) != 0) && (sub_DllBattle_0006B98C(flow) == 0)) {
                Btl_CmdKind24 *rec = reinterpret_cast<Btl_CmdKind24 *>(sub_DllBattle_0006FCC0(flow, 0x24, value));
                sub_DllBattle_00051210(&rec->m_8, 2, 0x1A1);
                sub_DllBattle_000511D8(&rec->m_8, value);
                sub_DllBattle_000511D8(&rec->m_8, value2);
                sub_DllBattle_0006D88C(flow, rec);
                Btl_CmdKind2F *item = reinterpret_cast<Btl_CmdKind2F *>(sub_DllBattle_0006FCC0(flow, 0x2F, value));
                item->m_6 = sub_DllBattle_00071668(3U);
                item->m_4 = 0x2A7;
                item->m_7 = (u8) ((item->m_7 & ~0xF0) | 0x10);
                sub_DllBattle_0006D88C(flow, item);
            }
            break;
        }
    }
}
