#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0008C024_Sub.h"

#include "DllBattle/Unk_DllBattle_0008C024_VObj.h"

#include "DllBattle/Unk_DllBattle_0008C024_Item.h"

#include "DllBattle/Unk_DllBattle_0008C024_Arg1.h"

#include "DllBattle/Unk_DllBattle_0008C024_Arg2.h"

#include "DllBattle/Unk_DllBattle_0008C024.h"

//! DllBattle:0x0008C024 f_DllBattle_0008C024
void Unk_DllBattle_0008C024::f_DllBattle_0008C024(Unk_DllBattle_0008C024_Arg1* a1, Unk_DllBattle_0008C024_Arg2* a2) {
    f32 val;
    u32 idx = a2->m_index;
    f_DllBattle_00001C68(&val, 1);
    s32 count = a1->m_counts[idx];
    for (s32 i = 0; i < count; ++i) {
        Unk_DllBattle_0008C024_Item* item = a1->m_lists[idx][i];
        item->m_120 = val;
        if (item->m_12c != 0) {
            item->m_12c->f_DllBattle_00001D08();
        }
        for (s32 j = 0; j < 3; ++j) {
            if (item->m_e8[j] != 0) {
                item->m_f4->v53(j, item->m_120);
            }
        }
    }
}
