//@flags: noai
#include "types.h"

// Struct, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00072018_Entry.h"

#include "DllBattle/Unk_DllBattle_00072018.h"
#include "DllBattle/Unk_BattleActCtx.h"

// finds first active entry matching id, or returns 10
//! DllBattle:0x00072018 f_DllBattle_00072018
u8 Unk_DllBattle_00072018::f_DllBattle_00072018(u8 id) {
    for (u32 i = 0; i < 10; ++i) {
        if (m_entries[i].m_active != 0 && m_entries[i].m_id == id) {
            return i;
        }
    }
    return 10;
}

// in the same file as its callee: armcc saves only lr because it has seen the body
//! DllBattle:0x0004FEDC sub_DllBattle_0004FEDC
extern "C" bool sub_DllBattle_0004FEDC(Unk_BattleActCtx *ctx, u8 id) {
    return ctx->m_120C.f_DllBattle_00072018(id) != 0xA;
}
