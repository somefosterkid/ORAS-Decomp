//@flags: O2
#include "types.h"
#include "DllBattle/Btl_RecEvent0D.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000AFBE0 sub_DllBattle_000AFBE0
extern "C" void sub_DllBattle_000AFBE0(s32 arg0, Unk_DllBattle_BtlSetup *flow, s8 arg2) {
    s8 arg2_c = arg2;
    u8 k = 5;
    if (sub_DllBattle_00071668(2) == arg2_c) {
        Btl_RecEvent0D *rec = (Btl_RecEvent0D *)sub_DllBattle_0006FCC0(flow, 0xD, arg2_c);
        rec->m_4 = k;
        rec->m_17 = 1;
        rec->m_c = arg2_c;
        rec->m_16 = 1;
        sub_DllBattle_0006D88C(flow, rec);
    }
}
