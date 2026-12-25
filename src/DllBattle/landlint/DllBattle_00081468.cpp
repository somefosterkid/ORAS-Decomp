//! DllBattle:0x00081468 sub_DllBattle_00081468
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_Rec8020C.h"
#include "DllBattle/Unk_BattleActCtx.h"

extern "C" u32 sub_DllBattle_00081468(Unk_DllBattle_struct_000367EC *self, const Unk_DllBattle_CheckArg *arg) {
    Unk_BattleActMonRecE8 *obj = &self->m_8->m_e8;
    if (obj == 0) {
        return 0;
    }
    u16 key = (u16) arg->m_0;
    if (obj->m_214.m_88 != 0) {
        Unk_BattleActMonRec214 *sub = &obj->m_214;  // needed for the match
        if (sub->m_a0 == key) {
            return 1;
        }
    }
    return 0;
}
