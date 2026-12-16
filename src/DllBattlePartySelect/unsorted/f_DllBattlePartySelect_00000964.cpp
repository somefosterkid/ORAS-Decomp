#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattlePartySelect/Unk_Fwd00000964_Obj.h"

#include "DllBattlePartySelect/Unk_Fwd00000964_Step1.h"

#include "DllBattlePartySelect/Unk_Fwd00000964.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllBattlePartySelect:0x00000964 f_DllBattlePartySelect_00000964
void Unk_Fwd00000964::f_DllBattlePartySelect_00000964() {
    Unk_Fwd00000964_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
