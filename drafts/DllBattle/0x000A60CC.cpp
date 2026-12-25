//@flags: fpreg
//! DllBattle:0x000A60CC sub_DllBattle_000A60CC
#include "types.h"
#include "glob/Unk_data_DllBattle_0000F474.h"
#include "Unk_main_vtable_005DF560.h"
extern "C" Unk_data_DllBattle_0000F474 data_DllBattle_0000F474;
extern "C" void sub_DllBattle_000001A8(...);
extern "C" void sub_DllBattle_00000188(...);
extern "C" void sub_DllBattle_00052790(...);
extern "C" u32 sub_DllBattle_0007A770(Unk_main_vtable_005DF560 *);
static __forceinline s32 GetKind(Unk_main_vtable_005DF560 *mon)
{
    if (data_DllBattle_0000F474.m_7c == 0) {
        u32 side = sub_DllBattle_0007A770(mon) & 1;
        u32 mine = data_DllBattle_0000F474.m_78 & 1;
        if (mine != side) {
            return **(char **)((char *)data_DllBattle_0000F474.m_0 + 0x10) == 0 ? 1 : 2;
        }
    }
    return 0;
}
extern "C" void sub_DllBattle_000A60CC(void *dst, Unk_main_vtable_005DF560 *mon, u32 msg)
{
    u16 base = (u16)(msg * 3);
    Unk_main_vtable_005DF560 * arg1_0 = mon;
    u16 idx = (u16)(GetKind(arg1_0) + base);
    sub_DllBattle_00052790(mon, 0);
    sub_DllBattle_00000188(data_DllBattle_0000F474.m_14[2], idx, data_DllBattle_0000F474.m_c);
    sub_DllBattle_000001A8(data_DllBattle_0000F474.m_8, dst, data_DllBattle_0000F474.m_c);
}
