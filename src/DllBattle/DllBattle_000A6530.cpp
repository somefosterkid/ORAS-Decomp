//@flags: fpregO2
//! DllBattle:0x000A6530 sub_DllBattle_000A6530
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"
#include "DllBattle/Unk_DllBattle_MsgTarget.h"
#include "DllBattle/sub_DllBattle_000528BC.h"
#include "DllBattle/sub_DllBattle_00000188.h"
#include "proto/sub_DllBattle_000001A8.h"
#include "proto/sub_DllBattle_0007A770.h"

static __forceinline bool IsOther(u8 id)
{
    u32 side = sub_DllBattle_0007A770(id) & 1;
    u32 mine = data_DllBattle_0000F474.m_78 & 1;
    return mine != side;
}
extern "C" void sub_DllBattle_000A6530(Unk_main_vtable_005DE3BC *dst, s32 value, Unk_DllBattle_MsgTarget *target)
{
    s32 value2 = value;  // needed for the match
    u8 id2 = target->m_0;
    s32 value3;

    if ((data_DllBattle_0000F474.m_7c == 0) && IsOther(id2)) {
        if (*data_DllBattle_0000F474.m_0->m_10 == 0) {
            value3 = 1;
        } else {
            value3 = 2;
        }
    } else {
        value3 = 0;
    }
    sub_DllBattle_00000188(data_DllBattle_0000F474.m_14[1], (u16)(value3 + value2), data_DllBattle_0000F474.m_c);
    sub_DllBattle_000528BC(data_DllBattle_0000F474.m_c, target);
    sub_DllBattle_000001A8(data_DllBattle_0000F474.m_8, dst, data_DllBattle_0000F474.m_c);
}
