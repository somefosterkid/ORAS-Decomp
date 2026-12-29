// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009848C.cpp
// file: src/main/unsorted/f_DllBattle_0009848C.cpp
// btl::app::WazaWasureList, its sixth virtual: show the moves to forget (the layout and names are guesses).
#include "DllBattle/upstream/BattleTypes.h"
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/f_DllBattle_0009848C.h"
extern "C" {
extern const Unk_DllBattle_WwSlot data_DllBattle_000DAF5C[];
u32 f_DllBattle_000003D8(void* data, u32 slot);
void f_DllBattle_00056B08(Unk_DllBattle_WwList* me, u32 i);
void f_DllBattle_00056C8C(Unk_DllBattle_WwList* me);
void f_DllBattle_00056E98(Unk_DllBattle_WwList* me);
}
static void SwitchOff(Unk_DllBattle_WwList* me, u32 i) {
    f_DllBattle_000015F0(me->buttons_E8, i, 1);
}

//! DllBattle:0x0009848C f_DllBattle_0009848C
extern "C" void f_DllBattle_0009848C(Unk_DllBattle_WwList* me, const Unk_DllBattle_WwPair* asked) {
    me->asked_D4 = *asked;
    f_DllBattle_00056E98(me);
    f_DllBattle_00056C8C(me);
    f_DllBattle_00056E98(me);
    for (u8 i = 0; i < 5; i++) {
        void* data = me->pokemon_F4->GetCore();
        u32 move;
        if (i == 4) {
            move = me->last_F8;
        } else {
            move = f_DllBattle_000003D8(data, data_DllBattle_000DAF5C[i].slot);
        }
        if (move == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        } else {
            SwitchOff(me, i);
            f_DllBattle_00056B08(me, i);
        }
    }
}
