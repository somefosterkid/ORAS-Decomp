//@flags: fpreg
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_00063DCC.h"

extern "C" u32 sub_003B5E28(u16 v, u32 k);

//! DllBattle:0x000C7584 sub_DllBattle_000C7584
extern "C" void sub_DllBattle_000C7584(u32 a, void* setup, u32 id) {
    if (sub_DllBattle_00071668(4) == id && sub_DllBattle_00063DCC(sub_DllBattle_00058C4C(setup, id)) &&
        sub_003B5E28((u16)sub_DllBattle_00071668(0x12), 0)) {
        u8 v = sub_DllBattle_00071668(3);
        Unk_DllBattle_Ret00058C4C* mon = sub_DllBattle_00058C4C(setup, v);
        Btl_CmdKind6* c = (Btl_CmdKind6*)sub_DllBattle_0006FCC0(setup, 6, id);
        c->m_06 = v;
        c->m_00 |= 0x800000;
        c->m_04 = mon->f_DllBattle_00051230(4);
        c->m_07 |= 1;
        c->m_0c.f_DllBattle_00051210(2, 0x192);
        c->m_0c.f_DllBattle_000511D8(v);
        sub_DllBattle_0006D88C(setup, c);
    }
}
