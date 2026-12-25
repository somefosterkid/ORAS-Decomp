//@flags: fpreg
//! DllBattle:0x00087D24 sub_DllBattle_00087D24
#include "types.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_000A96C0.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"

extern "C" s32 sub_DllBattle_00087D24(Unk_DllBattle_struct_000367EC *self, s32 *args) {
    Unk_DllBattle_struct_000367EC *p = self;  // needed for the match
    sub_DllBattle_00076BF0(p->m_8, sub_DllBattle_00062210(p, args[0]));
    u8 expected = (u8)args[1];
    if (sub_DllBattle_000A96C0(self, args[0]) == expected) {
        return 1;
    }
    return 0;
}
