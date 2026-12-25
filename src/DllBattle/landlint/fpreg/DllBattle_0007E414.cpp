//@flags: fpreg
//! DllBattle:0x0007E414 sub_DllBattle_0007E414
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_CondQuery.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_00062210.h"

extern "C" s32 sub_DllBattle_0007E414(Unk_DllBattle_struct_000367EC *self, Unk_DllBattle_CondQuery *query) {
    Unk_DllBattle_struct_000367EC *mine = self;  // needed for the match
    Unk_DllBattle_PokeParam *poke = sub_DllBattle_00076BF0(mine->m_8, sub_DllBattle_00062210(mine, query->m_0));
    u8 *flags = poke->m_169;
    u32 bit = query->m_4 & 0xff;
    u32 idx = bit >> 3;
    u32 sh = bit & 7;
    u32 idx_copy = idx;  // needed for the match
    u32 byte = flags[idx_copy];
    u32 mask = (u32) (1 << sh) & 0xff;
    u32 mask_copy = mask;  // needed for the match
    u32 v = mask_copy & byte;
    if (v != 0) {
        v = 1;
    }
    return v ^ 1;
}
