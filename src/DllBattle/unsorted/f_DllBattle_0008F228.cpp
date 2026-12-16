#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0008F228_Item.h"

#include "DllBattle/Unk_DllBattle_0008F228_Arg1.h"

#include "DllBattle/Unk_DllBattle_0008F228_Arg2.h"

#include "DllBattle/Unk_DllBattle_0008F228.h"

//! DllBattle:0x0008F228 f_DllBattle_0008F228
void Unk_DllBattle_0008F228::f_DllBattle_0008F228(Unk_DllBattle_0008F228_Arg1* a1, Unk_DllBattle_0008F228_Arg2* a2) {
    u32 idx = a2->m_index;
    s32 count = a1->m_counts[idx];
    for (s32 i = 0; i < count; ++i) {
        Unk_DllBattle_0008F228_Item* item = a1->m_lists[idx][i];
        if (idx < 10 && item != 0) {
            item->v16(1, 1.0f);
        }
    }
}
