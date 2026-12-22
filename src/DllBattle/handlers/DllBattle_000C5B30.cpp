//@flags: fpreg
#include "types.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Btl_CmdKind18.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00050988.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000C5B30 sub_DllBattle_000C5B30
static void sub_DllBattle_000C59D8_body(s32 unused, Unk_DllBattle_BtlSetup *flow, u8 k0) {
    s32 msg = 0x4C9;
    u8 temp_r0;
    temp_r0 = sub_DllBattle_00071668(4);
    if (sub_DllBattle_00050988(sub_DllBattle_00058C4C(flow, temp_r0), k0) != 0) {
        Btl_CmdKind18 *rec = (Btl_CmdKind18 *)sub_DllBattle_0006FCC0(flow, 0x18, temp_r0);
        rec->m_4 = k0;
        rec->m_5 = temp_r0;
        sub_DllBattle_0006D88C(flow, rec);
        Btl_Cmd03 *rec1 = (Btl_Cmd03 *)sub_DllBattle_0006FCC0(flow, 3, temp_r0);
        sub_DllBattle_00051210(&rec1->m_04, 2, msg);
        sub_DllBattle_000511D8(&rec1->m_04, temp_r0);
        sub_DllBattle_0006D88C(flow, rec);
    }
}
extern "C" void sub_DllBattle_000C5B30(s32 unused, Unk_DllBattle_BtlSetup *flow) {
    sub_DllBattle_000C59D8_body(unused, flow, 17);
}
