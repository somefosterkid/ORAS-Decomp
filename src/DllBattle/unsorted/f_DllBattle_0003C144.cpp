#include "types.h"

// The classes, their fields and their names are guesses: only the offsets and the
// data's address are the game's.

#include "DllBattle/Unk_DllBattle_0003C144_Single.h"

extern Unk_DllBattle_0003C144_Single data_DllBattle_00109364;

#include "DllBattle/Unk_DllBattle_0003C144_Owned.h"

#include "DllBattle/Unk_DllBattle_0003C144_Sub.h"

#include "DllBattle/Unk_DllBattle_0003C144.h"

// sets the battle-wide word at +0x64 to 0x155C, then deletes the object at +0x244 of the sub-object
//! DllBattle:0x0003C144 f_DllBattle_0003C144
void Unk_DllBattle_0003C144::f_DllBattle_0003C144() {
    data_DllBattle_00109364.Set64(0x155C);
    Unk_DllBattle_0003C144_Sub* sub = m_sub;
    if (sub->m_244 != 0) {
        delete sub->m_244;
        sub->m_244 = 0;
    }
}
