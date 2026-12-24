//@flags: fpreg
#include "types.h"
#include "DllBattle/Btl_CmdKind1C.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_0004F7EC.h"
#include "proto/sub_DllBattle_0004FD78.h"

//! DllBattle:0x000BA8D4 sub_DllBattle_000BA8D4
static void sub_DllBattle_000BA8D4_body(Unk_DllBattle_BtlSetup *flow, s32 arg2, u8 k0, u8 k1) {
    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_0004F7EC(flow) != 3)) {
        Btl_CmdKind1C *rec = (Btl_CmdKind1C *)sub_DllBattle_0006FCC0(flow, 0x1C, arg2);
        rec->m_5 = k0;
        rec->m_4 = 0xA;
        rec->m_8 = sub_DllBattle_0004FD78(5);
        sub_DllBattle_00051210(&rec->m_c, 1, k1);
        sub_DllBattle_0006D88C(flow, rec);
    }
}
extern "C" void sub_DllBattle_000BA8D4(s32 arg0, Unk_DllBattle_BtlSetup *flow, s32 arg2) {
    sub_DllBattle_000BA8D4_body(flow, arg2, 3, 0xD1);
}
