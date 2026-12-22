#include "types.h"
#include "DllBattle/Btl_RecEvent0D.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000C6734 sub_DllBattle_000C6734
extern "C" void sub_DllBattle_000C6734(s32 arg0, Unk_DllBattle_BtlSetup *flow, u8 arg2) {
    if ((sub_DllBattle_00071668(2) == arg2) && (sub_DllBattle_000504E4(arg2, (u8)sub_DllBattle_00071668(3)) == 0) && ((s32) sub_DllBattle_00071668(0x21) < 0)) {
        Btl_RecEvent0D *rec = (Btl_RecEvent0D *)sub_DllBattle_0006FCC0(flow, 0xD, arg2);
        rec->m_4 = 3;
        rec->m_17 = 2;
        rec->m_0 = (s32) (rec->m_0 | 0x800000);
        rec->m_18 = (u8) (rec->m_18 | 2);
        rec->m_16 = 1;
        rec->m_c = arg2;
        sub_DllBattle_0006D88C(flow, rec);
    }
}
