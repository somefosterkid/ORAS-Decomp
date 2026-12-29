//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002C810.cpp
#include "DllBattle/upstream/f_DllBattle_0002C810.h"

//! DllBattle:0x0002C810 f_DllBattle_0002C810
extern "C" {
void* f_DllBattle_00063F7C(void* a0);
void* f_DllBattle_00000AA8(void* a0, void* a1, Unk_TwoWords a2, Unk_ModelSetup* a3);
u32 f_DllBattle_00000740(void* a0);
u32 f_DllBattle_000009B8(void* a0);
}

extern "C" void f_DllBattle_0002C810(Unk_PokeModel* me, void* member) {
    void* pokemon = f_DllBattle_00063F7C(member);
    Unk_ModelSetup setup;
    if (me->unk_B8->vf168() == 6) {
        setup.unk_11 = true;
    } else {
        setup.unk_11 = false;
    }
    setup.unk_10 = true;
    setup.unk_18 = me->unk_B8->unk_28->vf34();
    setup.unk_1C = me->unk_B8->unk_28->vf34();
    setup.unk_30 = me->unk_1A0;
    if (me->unk_B8->vf0BC() || me->unk_B8->vf0F4()
        || (me->unk_B8->vf124() != 0 && me->unk_B8->vf124()->unk_7 == 0x28)) {
        setup.unk_C = false;
    } else {
        setup.unk_C = true;
    }
    if (me->unk_B8->vf064() == 0 && me->unk_B8->vf168() == 0) {
        setup.unk_34 = 2;
    }
    setup.unk_28 = me->unk_1A4;
    setup.unk_2C = true;
    setup.unk_4 = true;
    setup.unk_8 = me->unk_1A4 * 4 + 0x1D;
    Unk_BattleScene* scene = me->unk_B8;
    me->unk_164 = f_DllBattle_00000AA8(scene->unk_8C, pokemon, me->unk_168, &setup);
    me->unk_170 = f_DllBattle_00000740(pokemon);
    me->unk_172 = f_DllBattle_000009B8(pokemon);
    me->unk_195 = 0;
}
