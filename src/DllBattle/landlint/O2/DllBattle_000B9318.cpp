//@flags: O2
//! DllBattle:0x000B9318 sub_DllBattle_000B9318
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" void sub_DllBattle_000B9318(s32 value, Unk_DllBattle_BtlSetup *btlSetup, s8 value2) {
    if ((sub_DllBattle_00071668(3) == value2) && (sub_DllBattle_0005BCEC(sub_DllBattle_00058C4C(btlSetup, value2), 0x23) == 0)) {
        Btl_CmdKindB *rec = reinterpret_cast<Btl_CmdKindB *>(sub_DllBattle_0006FCC0(btlSetup, 0xB, value2));
        rec->m_04 = 0x23;
        rec->m_08 = 1;
        rec->m_0f = value2;
        s32 kind = 2;
        Unk_00051210 *text = &rec->m_14;  // needed for the match
        sub_DllBattle_00051210(text, kind, 0x259);
        sub_DllBattle_000511D8(&rec->m_14, value2);
        sub_DllBattle_0006D88C(btlSetup, rec);
    }
}
