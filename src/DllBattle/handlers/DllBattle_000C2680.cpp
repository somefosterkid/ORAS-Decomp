//@flags: O2
#include "types.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00051230.h"

//! DllBattle:0x000C2680 sub_DllBattle_000C2680
extern "C" void sub_DllBattle_000C2680(s32 arg0, Unk_DllBattle_BtlSetup *flow, u8 arg2) {
    s16 temp_r6;
    if (sub_DllBattle_00071668(2) == arg2) {
        Unk_DllBattle_BtlSetup *w = flow;
        temp_r6 = sub_DllBattle_00051230(sub_DllBattle_00058C4C(w, arg2), 2);
        Btl_CmdKind6 *rec = (Btl_CmdKind6 *)sub_DllBattle_0006FCC0(w, 6, arg2);
        rec->m_06 = arg2;
        rec->m_04 = temp_r6;
        sub_DllBattle_00051210(&rec->m_0c, 2, 0x38C);
        sub_DllBattle_000511D8(&rec->m_0c, arg2);
        sub_DllBattle_0006D88C(w, rec);
    }
}
