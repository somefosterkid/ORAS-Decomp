//@flags: fpreg
//! DllBattle:0x00009D8C sub_DllBattle_00009D8C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_sub_DllBattle_00009D8C.h"
extern "C" void sub_DllBattle_00077650(Unk_main_vtable_005DF560 *poke, u8 a, u16 b);

extern "C" s32 sub_DllBattle_00009D8C(Unk_sub_DllBattle_00009D8C *self, s32 unused, const u32 *args)
{
    u8 a = args[1];
    Unk_main_vtable_005DF560 *poke = self->m_8->Get(args[0]);
    sub_DllBattle_00077650(poke, a, args[2]);
    return 1;
}
