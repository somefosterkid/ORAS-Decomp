//@flags: fpreg
//! DllBattle:0x000A65C8 sub_DllBattle_000A65C8
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE400.h"
#include "DllBattle/Unk_DllBattle_MsgTarget.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"
#include "DllBattle/sub_DllBattle_00000188.h"
#include "DllBattle/sub_DllBattle_000528BC.h"
#include "proto/sub_DllBattle_000001A8.h"

extern "C" void sub_DllBattle_000A65C8(Unk_main_vtable_005DE3BC *dst, s32 value, Unk_DllBattle_MsgTarget *target) {
    s32 value2;
    s32 value3 = (s32)target->m_0;
    s32 value4 = value3; // needed for the match
    Unk_DllBattle_528BC_Work *work = data_DllBattle_0000F474.m_0;
    if (data_DllBattle_0000F474.m_0->m_815 == (u8)value4) {
        value2 = 0x22;
    } else if (work->m_838[(u8)value4].m_0 == 0) {
        value2 = 0x24;
    } else {
        value2 = 0x23;
    }
    sub_DllBattle_00000188(data_DllBattle_0000F474.m_14[0], value2, data_DllBattle_0000F474.m_c);
    sub_DllBattle_000528BC(data_DllBattle_0000F474.m_c, target);
    sub_DllBattle_000001A8(data_DllBattle_0000F474.m_8, dst, data_DllBattle_0000F474.m_c);
}
