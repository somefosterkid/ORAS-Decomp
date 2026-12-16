//@flags: fpreg
#include "types.h"
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_00050034.h"

extern "C" u32 sub_003B5E28(u16 v, u32 k);
extern "C" u32 sub_DllBattle_00050028(void* setup, u32 k);
extern "C" s32 sub_DllBattle_000657BC(u32 k);

//! DllBattle:0x000C6DA8 sub_DllBattle_000C6DA8
extern "C" void sub_DllBattle_000C6DA8(u32 a, void* setup, u32 id) {
    if (sub_DllBattle_00071668(3) == id && sub_DllBattle_00071668(0x47) == 0 &&
        sub_DllBattle_00071668(0x48) == 0 &&
        sub_003B5E28((u16)sub_DllBattle_00071668(0x12), 0) &&
        (sub_DllBattle_00050034(0x1e) || sub_DllBattle_00050028(setup, 1))) {
        Btl_CmdKindB* c = (Btl_CmdKindB*)sub_DllBattle_0006FCC0(setup, 0xb, id);
        c->m_00 |= 0x800000;
        c->m_0f = sub_DllBattle_00071668(4);
        c->m_04 = 5;
        c->m_08 = sub_DllBattle_000657BC(5);
        c->m_14.f_DllBattle_00051210(2, 0x1d8);
        c->m_14.f_DllBattle_000511D8(c->m_0f);
        sub_DllBattle_0006D88C(setup, c);
    }
}
