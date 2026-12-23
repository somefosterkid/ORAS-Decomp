#include "types.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00000438.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000C77B8 sub_DllBattle_000C77B8
extern "C" void sub_DllBattle_000C77B8(s32 arg0, Unk_DllBattle_BtlSetup *flow, s32 arg2) {
    u8 temp_r0;
    if (sub_DllBattle_00071668(4) == arg2) {
        temp_r0 = sub_DllBattle_00071668(3);
        if ((sub_DllBattle_000504E4(arg2, temp_r0) != 0) && (arg2 != temp_r0) && (sub_DllBattle_00000438((u16) sub_DllBattle_00071668(0x12)) != 0) && (sub_DllBattle_0006B618(0x41, 1) != 0)) {
            Btl_Cmd03 *rec = (Btl_Cmd03 *)sub_DllBattle_0006FCC0(flow, 3, arg2);
            rec->m_flags = rec->m_flags | 0x800000;
            sub_DllBattle_00051210(&rec->m_04, 2, 0x1D5);
            sub_DllBattle_000511D8(&rec->m_04, arg2);
            sub_DllBattle_0006D88C(flow, rec);
        }
    }
}
