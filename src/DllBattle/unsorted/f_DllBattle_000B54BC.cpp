#include "types.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "DllBattle/Btl_CmdKind38.h"
#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "proto/sub_DllBattle_00051230.h"

extern "C" s32 sub_DllBattle_0004FEDC(void* a0, u32 a1);
extern "C" s32 sub_DllBattle_0006B98C(void* a0);
extern "C" s8 sub_DllBattle_00079690(void* a0, u32 a1);

//! DllBattle:0x000B54BC f_DllBattle_000B54BC
extern "C" void f_DllBattle_000B54BC(s32 arg0, void* arg1, s32 arg2) {
    u8 mon = sub_DllBattle_00071668(2);
    if (mon != 0x1F && sub_DllBattle_0004FEDC(arg1, mon) != 0 && sub_DllBattle_0006B98C(arg1) == 0
        && sub_DllBattle_0004FEFC(mon) == arg2) {
        Unk_DllBattle_Ret00058C4C* p = sub_DllBattle_00058C4C(arg1, mon);
        if (sub_DllBattle_00075DB4(p, 9) == 0) {
            Btl_CmdKind38* a = (Btl_CmdKind38*)sub_DllBattle_0006FCC0(arg1, 0x38, mon);
            a->m_06 = sub_DllBattle_00079690(arg1, mon);
            a->m_07 = 0xA;
            a->m_04 = 0x27C;
            sub_DllBattle_0006D88C(arg1, a);
            Btl_CmdKind6* b0 = (Btl_CmdKind6*) sub_DllBattle_0006FCC0(arg1, 6, 0x1F);
            Btl_CmdKind6* b = b0;
            b->m_06 = mon;
            b->m_04 = sub_DllBattle_00051230(p, 8);
            sub_DllBattle_00051210(&b->m_0c, 2, 0x48A);
            sub_DllBattle_000511D8(&b->m_0c, mon);
            sub_DllBattle_0006D88C(arg1, b);
        }
    }
}
