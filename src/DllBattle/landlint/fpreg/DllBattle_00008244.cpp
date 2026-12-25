//@flags: fpreg
//! DllBattle:0x00008244 sub_DllBattle_00008244
#include "types.h"
#include "DllBattle/Unk_DllBattle_00008244.h"
extern "C" s32 sub_DllBattle_00008244(Unk_DllBattle_00008244_Obj *obj, s32 *step, Unk_DllBattle_00008244_Arg *arg) {
    switch (*step) {
    case 0: {
        u8 who = arg->m_list;
        u8 a = arg->m_a;
        u8 b = arg->m_b;
        u32 posA = sub_DllBattle_00077F28(obj->m_0, a);
        u32 posB = sub_DllBattle_00077F28(obj->m_0, b);
        u32 idA = Btl_ApplyFiltered(obj->m_0, a);
        u32 idB = Btl_ApplyFiltered(obj->m_0, b);
        obj->m_8->At(who).Swap(posA, posB);
        u32 sent = posB;  // needed for the match
        sub_DllBattle_00077E70(obj->m_c8, who, idA, idB, posA, sent);
        ++*step;
        break;
    }
    case 1:
        if (sub_DllBattle_00077E40(obj->m_c8) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
