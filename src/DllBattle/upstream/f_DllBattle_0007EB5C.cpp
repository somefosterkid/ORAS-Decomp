// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007EB5C.cpp
#include "DllBattle/upstream/f_DllBattle_0007EB5C.h"

extern "C" {
u8 f_DllBattle_00062210(Unk_DllBattle_Thinker_f_DllBattle_0007EB5C*, u32);
Unk_DllBattle_Mon_f_DllBattle_0007EB5C* f_DllBattle_00076BF0(void*, u32);

}

static Unk_DllBattle_Mon_f_DllBattle_0007EB5C* Who(Unk_DllBattle_Thinker_f_DllBattle_0007EB5C* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}
//! DllBattle:0x0007EB5C f_DllBattle_0007EB5C
extern "C" u32 f_DllBattle_0007EB5C(Unk_DllBattle_Thinker_f_DllBattle_0007EB5C* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_DllBattle_Mon_f_DllBattle_0007EB5C* who = Who(me, id);
    s32 want = args[1];
    return who->unk_12 == want;
}
