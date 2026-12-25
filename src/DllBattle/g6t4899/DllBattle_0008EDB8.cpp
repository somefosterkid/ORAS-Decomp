//@flags: O2
//! DllBattle:0x0008EDB8 sub_DllBattle_0008EDB8
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_000003C0.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"
extern "C" s32 sub_DllBattle_0008EDB8(Unk_DllBattle_struct_000367EC *self, s32 *which) {
    s32 id = sub_DllBattle_00062210(self, *which);
    Unk_DllBattle_PokeParam *poke = sub_DllBattle_00076BF0(self->m_8, id);
    if (poke->m_1c[19] & 7) {
        return 0;
    }
    return sub_DllBattle_000003C0(data_DllBattle_001092B0.m_5c, poke->m_12, 6);
}
