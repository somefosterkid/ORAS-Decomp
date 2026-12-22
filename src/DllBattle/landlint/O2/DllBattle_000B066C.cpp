//@flags: O2
//! DllBattle:0x000B066C sub_DllBattle_000B066C
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" void sub_DllBattle_000B066C(Btl_Rec38 *arg0, void * arg1, s8 arg2)
{
    if (sub_DllBattle_00071668(2) == arg2) {
        Btl_CmdNotice *t = (Btl_CmdNotice *)(sub_DllBattle_0006FCC0(arg1, 0xB, arg2));
        t->m_04 = 5;
        t->m_08 = 0x79;
        t->m_0f = arg2;
        { u8 *g_c = &t->m_0c; (*g_c) = 0;
        sub_DllBattle_00051210(t->m_14, 2, 0xF0);
        sub_DllBattle_000511D8(t->m_14, arg2);
        sub_DllBattle_000511D8(t->m_14, arg0->GetM38());
        sub_DllBattle_0006D88C(arg1, t); }
}
}
